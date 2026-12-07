/*
 * XREFs of ?Create@CompositionObject@@KAJDPEAU_OBJECT_ATTRIBUTES@@KDW4CompositionObjectType@@KP6AJPEAU1@PEAXPEAPEAVICompositionObject@@@Z3PEAPEAX@Z
 * Callers:
 *     ?KernelCreateCompositionInputSink@CompositionInputObject@@SAJPEBUCOMPOSITION_INPUT_SINK_V2@@PEAPEAX@Z
 *     CreateSharedResourceObject
 *     DCompositionCreateSynchronizationObject
 * Callees:
 *     _guard_dispatch_icall_nop
 */

__int64 __fastcall CompositionObject::Create(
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
  __int64 v10; // rcx
  int v11; // ebx
  _DWORD *v12; // rax
  NTSTATUS LocallyUniqueId; // eax
  PVOID v14; // rcx
  int v15; // eax
  int v18; // [rsp+30h] [rbp-38h]
  int v19; // [rsp+38h] [rbp-30h]
  PVOID Object[3]; // [rsp+50h] [rbp-18h] BYREF

  Object[0] = 0LL;
  if ( (unsigned int)(a5 - 1) > 4 )
  {
    return (unsigned int)-1073741811;
  }
  else
  {
    v19 = 0;
    v18 = 0;
    v11 = ObCreateObject(0LL, ExCompositionObjectType, a2, a4, 0LL, a6, v18, v19, Object);
    if ( v11 >= 0 )
    {
      v12 = (_DWORD *)SGDGetUserSessionState(v10);
      *(_DWORD *)Object[0] = *v12;
      LocallyUniqueId = ZwAllocateLocallyUniqueId((PLUID)Object[0] + 2);
      v14 = Object[0];
      v11 = LocallyUniqueId;
      if ( LocallyUniqueId < 0 || (v15 = a7(Object[0], a8, (char *)Object[0] + 8), v14 = Object[0], v11 = v15, v15 < 0) )
      {
        ObfDereferenceObject(v14);
      }
      else
      {
        return (unsigned int)ObInsertObject(Object[0], 0LL, a3, 0, 0LL, a9);
      }
    }
  }
  return (unsigned int)v11;
}
