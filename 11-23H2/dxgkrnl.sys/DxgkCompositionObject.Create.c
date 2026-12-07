/*
 * XREFs of ?Create@DxgkCompositionObject@@KAJDPEAU_OBJECT_ATTRIBUTES@@KDW4DxgkCompositionObjectType@@KP6AJPEAV1@PEAXPEAPEAVIDxgkCompositionObject@@@Z3PEAPEAX@Z
 * Callers:
 *     ?Create@CompositionSurfaceObject@@SAJDPEAU_OBJECT_ATTRIBUTES@@KDPEAPEAX@Z
 *     ?Create@DXGVAILOBJECT@@SAJPEAPEAV1@@Z
 *     NtCreateCompositionSurfaceHandle
 *     NtFlipObjectCreate
 *     NtTokenManagerCreateFlipObjectReturnTokenHandle
 *     NtTokenManagerCreateFlipObjectTokenHandle
 * Callees:
 *     _guard_dispatch_icall_nop
 */

__int64 __fastcall DxgkCompositionObject::Create(
        __int64 a1,
        __int64 a2,
        ACCESS_MASK a3,
        __int64 a4,
        int a5,
        int a6,
        __int64 (__fastcall *a7)(PVOID, __int64, char *),
        __int64 a8,
        HANDLE *a9)
{
  __int64 v10; // rdx
  __int64 v11; // rcx
  int v12; // ebx
  __int64 CurrentProcess; // rax
  int ProcessSessionId; // eax
  NTSTATUS LocallyUniqueId; // eax
  PVOID v16; // rcx
  int v17; // eax
  PHANDLE Handle; // [rsp+28h] [rbp-40h]
  __int64 v20; // [rsp+30h] [rbp-38h]
  __int64 v21; // [rsp+38h] [rbp-30h]
  PVOID Object[3]; // [rsp+50h] [rbp-18h] BYREF

  Object[0] = 0LL;
  if ( (unsigned int)(a5 - 1) > 4 )
  {
    return (unsigned int)-1073741811;
  }
  else
  {
    LOBYTE(a4) = 1;
    LODWORD(v21) = 0;
    LODWORD(v20) = 0;
    LODWORD(Handle) = a6;
    v12 = ObCreateObject(
            a1,
            (__int64)g_pDxgkCompositionObjectType,
            a2,
            a4,
            0LL,
            (__int64)Handle,
            v20,
            v21,
            (__int64)Object);
    if ( v12 >= 0 )
    {
      CurrentProcess = PsGetCurrentProcess(v11, v10);
      ProcessSessionId = PsGetProcessSessionId(CurrentProcess);
      *((_DWORD *)Object[0] + 2) = ProcessSessionId;
      LocallyUniqueId = ZwAllocateLocallyUniqueId((PLUID)Object[0] + 3);
      v16 = Object[0];
      v12 = LocallyUniqueId;
      if ( LocallyUniqueId < 0 || (v17 = a7(Object[0], a8, (char *)Object[0] + 16), v16 = Object[0], v12 = v17, v17 < 0) )
      {
        ObfDereferenceObject(v16);
      }
      else
      {
        return (unsigned int)ObInsertObject(Object[0], 0LL, a3, 0, 0LL, a9);
      }
    }
  }
  return (unsigned int)v12;
}
