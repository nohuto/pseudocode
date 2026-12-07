/*
 * XREFs of NtFilterToken
 * Callers:
 *     <none>
 * Callees:
 *     ExRaiseDatatypeMisalignment
 *     ObfDereferenceObject
 *     ObInsertObjectEx
 *     ObReferenceObjectByHandle
 *     SeCaptureLuidAndAttributesArray
 *     SeCaptureSidAndAttributesArray
 *     SepFilterToken
 *     SepFinalizeTokenAcls
 *     SeReleaseLuidAndAttributesArray
 */

NTSTATUS __stdcall NtFilterToken(
        HANDLE ExistingTokenHandle,
        ULONG Flags,
        PTOKEN_GROUPS SidsToDisable,
        PTOKEN_PRIVILEGES PrivilegesToDelete,
        PTOKEN_GROUPS RestrictedSids,
        PHANDLE NewTokenHandle)
{
  char PreviousMode; // si
  __int64 v8; // rcx
  ULONG v9; // ecx
  NTSTATUS inserted; // edi
  ULONG i; // edx
  int Object; // [rsp+20h] [rbp-C8h]
  int HandleInformation; // [rsp+28h] [rbp-C0h]
  int v15; // [rsp+30h] [rbp-B8h]
  ULONG GroupCount; // [rsp+68h] [rbp-80h]
  ULONG v17; // [rsp+6Ch] [rbp-7Ch]
  __int64 v18; // [rsp+70h] [rbp-78h] BYREF
  PVOID v19; // [rsp+78h] [rbp-70h] BYREF
  __int64 v20; // [rsp+80h] [rbp-68h] BYREF
  ULONG v21; // [rsp+88h] [rbp-60h]
  __int64 v22; // [rsp+8Ch] [rbp-5Ch] BYREF
  PVOID v23; // [rsp+98h] [rbp-50h] BYREF
  __int64 v24; // [rsp+A0h] [rbp-48h] BYREF
  __int64 v25; // [rsp+A8h] [rbp-40h] BYREF
  struct _OBJECT_HANDLE_INFORMATION v26; // [rsp+B0h] [rbp-38h] BYREF
  __int64 v27; // [rsp+B8h] [rbp-30h] BYREF
  char v29; // [rsp+F8h] [rbp+10h]

  v29 = Flags;
  v19 = 0LL;
  v17 = 0;
  v20 = 0LL;
  v18 = 0LL;
  GroupCount = 0;
  v24 = 0LL;
  v22 = 0LL;
  v25 = 0LL;
  v27 = 0LL;
  v26 = 0LL;
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  v8 = 0x7FFFFFFF0000LL;
  if ( (unsigned __int64)NewTokenHandle < 0x7FFFFFFF0000LL )
  {
    v8 = (__int64)NewTokenHandle;
  }
  *(_QWORD *)v8 = *(_QWORD *)v8;
  if ( SidsToDisable )
  {
    if ( ((unsigned __int8)SidsToDisable & 3) != 0 )
    {
      goto LABEL_18;
    }
    GroupCount = SidsToDisable->GroupCount;
    v9 = 0;
    v21 = 0;
    while ( v9 < GroupCount )
    {
      *(&SidsToDisable->GroupCount + 4 * ++v9) = 0;
      v21 = v9;
    }
    inserted = SeCaptureSidAndAttributesArray(
                 (char *)SidsToDisable->Groups,
                 GroupCount,
                 PreviousMode,
                 0LL,
                 0,
                 HandleInformation,
                 v15,
                 (PVOID *)&v24,
                 (unsigned int *)&v22);
  }
  else
  {
    inserted = 0;
  }
  if ( inserted < 0 )
  {
    goto LABEL_19;
  }
  if ( PrivilegesToDelete )
  {
    if ( ((unsigned __int8)PrivilegesToDelete & 3) != 0 )
    {
      goto LABEL_18;
    }
    HIDWORD(v18) = PrivilegesToDelete->PrivilegeCount;
    inserted = SeCaptureLuidAndAttributesArray(
                 (char *)PrivilegesToDelete->Privileges,
                 HIDWORD(v18),
                 PreviousMode,
                 (__int64)PrivilegesToDelete,
                 Object,
                 HandleInformation,
                 v15,
                 &v25,
                 (_DWORD *)&v22 + 1);
  }
  if ( inserted >= 0 && RestrictedSids )
  {
    if ( ((unsigned __int8)RestrictedSids & 3) == 0 )
    {
      v17 = RestrictedSids->GroupCount;
      inserted = SeCaptureSidAndAttributesArray(
                   (char *)RestrictedSids->Groups,
                   RestrictedSids->GroupCount,
                   PreviousMode,
                   0LL,
                   0,
                   HandleInformation,
                   v15,
                   (PVOID *)&v20,
                   (unsigned int *)&v18);
      goto LABEL_19;
    }
LABEL_18:
    ExRaiseDatatypeMisalignment();
  }
LABEL_19:
  if ( inserted >= 0 )
  {
    for ( i = 0; i < v17; ++i )
    {
      if ( *(_DWORD *)(v20 + 16LL * i + 8) )
      {
        inserted = STATUS_INVALID_PARAMETER;
        goto LABEL_30;
      }
    }
    v23 = 0LL;
    inserted = ObReferenceObjectByHandle(
                 ExistingTokenHandle,
                 2u,
                 (POBJECT_TYPE)SeTokenObjectType,
                 PreviousMode,
                 &v23,
                 &v26);
    if ( inserted >= 0 )
    {
      v19 = 0LL;
      inserted = SepFilterToken(
                   (__int64)v23,
                   PreviousMode,
                   v29,
                   GroupCount,
                   (unsigned __int8 **)v24,
                   HIDWORD(v18),
                   (_DWORD *)v25,
                   v17,
                   (PSID *)v20,
                   v18,
                   &v19);
      if ( inserted >= 0 )
      {
        inserted = ObInsertObjectEx((char *)v19, 0LL, v26.GrantedAccess, 1, 0, 0LL, &v27);
        if ( inserted >= 0 )
        {
          SepFinalizeTokenAcls(v19);
          ObfDereferenceObject(v19);
        }
      }
      ObfDereferenceObject(v23);
      if ( inserted >= 0 )
      {
        *NewTokenHandle = (HANDLE)v27;
      }
    }
  }
LABEL_30:
  if ( v24 )
  {
    SeReleaseLuidAndAttributesArray((void *)v24, PreviousMode);
  }
  if ( v25 )
  {
    SeReleaseLuidAndAttributesArray((void *)v25, PreviousMode);
  }
  if ( v20 )
  {
    SeReleaseLuidAndAttributesArray((void *)v20, PreviousMode);
  }
  return inserted;
}
