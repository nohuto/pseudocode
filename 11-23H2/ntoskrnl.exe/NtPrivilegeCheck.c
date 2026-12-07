/*
 * XREFs of NtPrivilegeCheck
 * Callers:
 *     <none>
 * Callees:
 *     ExRaiseDatatypeMisalignment
 *     memmove
 *     ObfDereferenceObject
 *     ObReferenceObjectByHandle
 *     ProbeForWrite
 *     SeCaptureLuidAndAttributesArray
 *     SepPrivilegeCheck
 *     SeReleaseLuidAndAttributesArray
 */

NTSTATUS __stdcall NtPrivilegeCheck(HANDLE ClientToken, PPRIVILEGE_SET RequiredPrivileges, PBOOLEAN Result)
{
  char PreviousMode; // r14
  NTSTATUS result; // eax
  PVOID v7; // rcx
  __int64 v8; // rbx
  __int64 v9; // rcx
  __int64 v10; // r9
  ULONG Control; // r12d
  NTSTATUS v12; // ebx
  void *v13; // rbx
  BOOLEAN v14; // di
  int Object; // [rsp+20h] [rbp-88h]
  int HandleInformation; // [rsp+28h] [rbp-80h]
  int v17; // [rsp+30h] [rbp-78h]
  ULONG PrivilegeCount; // [rsp+50h] [rbp-58h]
  NTSTATUS v19; // [rsp+54h] [rbp-54h]
  unsigned int Size; // [rsp+5Ch] [rbp-4Ch] BYREF
  ULONG Size_4; // [rsp+60h] [rbp-48h]
  PVOID v22; // [rsp+68h] [rbp-40h] BYREF
  void *Src; // [rsp+70h] [rbp-38h] BYREF

  Src = 0LL;
  Size = 0;
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  v22 = 0LL;
  result = ObReferenceObjectByHandle(ClientToken, 8u, (POBJECT_TYPE)SeTokenObjectType, PreviousMode, &v22, 0LL);
  v19 = result;
  if ( result >= 0 )
  {
    v7 = v22;
    if ( *((_DWORD *)v22 + 48) == 2 && *((int *)v22 + 49) < 1 )
    {
      v12 = STATUS_BAD_IMPERSONATION_LEVEL;
    }
    else
    {
      if ( ((unsigned __int8)RequiredPrivileges & 3) != 0 )
      {
        ExRaiseDatatypeMisalignment();
      }
      v8 = 0x7FFFFFFF0000LL;
      v9 = 0x7FFFFFFF0000LL;
      if ( (unsigned __int64)RequiredPrivileges < 0x7FFFFFFF0000LL )
      {
        v9 = (__int64)RequiredPrivileges;
      }
      *(_BYTE *)v9 = *(_BYTE *)v9;
      *(_BYTE *)(v9 + 19) = *(_BYTE *)(v9 + 19);
      PrivilegeCount = RequiredPrivileges->PrivilegeCount;
      Size_4 = 12 * (RequiredPrivileges->PrivilegeCount - 1) + 20;
      ProbeForWrite(RequiredPrivileges, Size_4, 4u);
      if ( (unsigned __int64)Result < 0x7FFFFFFF0000LL )
      {
        v8 = (__int64)Result;
      }
      *(_BYTE *)v8 = *(_BYTE *)v8;
      Control = RequiredPrivileges->Control;
      v12 = v19;
      if ( v19 >= 0 )
      {
        v12 = SeCaptureLuidAndAttributesArray(
                (char *)RequiredPrivileges->Privilege,
                PrivilegeCount,
                1,
                v10,
                Object,
                HandleInformation,
                v17,
                &Src,
                &Size);
        if ( v12 >= 0 )
        {
          v13 = Src;
          v14 = SepPrivilegeCheck((__int64)v22, (__int64)Src, PrivilegeCount, Control, PreviousMode);
          ObfDereferenceObject(v22);
          memmove(RequiredPrivileges->Privilege, v13, Size);
          *Result = v14;
          SeReleaseLuidAndAttributesArray(v13, PreviousMode);
          return 0;
        }
      }
      v7 = v22;
    }
    ObfDereferenceObject(v7);
    return v12;
  }
  return result;
}
