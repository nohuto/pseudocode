/*
 * XREFs of NtDCompositionReferenceSharedResourceOnDwmChannel
 * Callers:
 *     <none>
 * Callees:
 *     ?AddSystemResourceRef@CBatch@DirectComposition@@QEAAJVResourceHandle@@@Z
 *     ?IsSystemResourceOfType@CConnection@DirectComposition@@QEAA_NVResourceHandle@@W4MIL_RESOURCE_TYPE@@@Z
 *     ?PreallocateNextBatch@CApplicationChannel@DirectComposition@@IEAAXXZ
 *     ?ReferenceHandleAndLock@CDwmChannel@DirectComposition@@SAJIPEAPEAV12@@Z
 *     ?ResolveHandle@ResourceObject@DirectComposition@@KAJPEAXKDPEAPEAU12@@Z
 *     _guard_dispatch_icall_nop
 *     UserIsCurrentProcessDwm
 */

__int64 __fastcall NtDCompositionReferenceSharedResourceOnDwmChannel(
        __int64 a1,
        void *a2,
        __int64 a3,
        _DWORD *a4,
        int *a5)
{
  int v6; // r13d
  unsigned int v8; // edi
  int v9; // r12d
  int v10; // ebx
  __int64 v11; // r8
  int v12; // edi
  PVOID v13; // r14
  struct DirectComposition::CDwmChannel *v14; // rsi
  struct DirectComposition::CDwmChannel *v16; // [rsp+20h] [rbp-28h] BYREF
  PVOID Object; // [rsp+28h] [rbp-20h] BYREF

  v6 = a3;
  v8 = a1;
  v9 = 0;
  v10 = 0;
  if ( UserIsCurrentProcessDwm(a1, (__int64)a2, a3) )
  {
    v16 = 0LL;
    v12 = DirectComposition::CDwmChannel::ReferenceHandleAndLock(v8, &v16, v11);
    if ( v12 >= 0 )
    {
      Object = 0LL;
      v12 = DirectComposition::ResourceObject::ResolveHandle(
              a2,
              1u,
              1,
              (struct DirectComposition::ResourceObject **)&Object);
      if ( v12 >= 0 )
      {
        v13 = Object;
        if ( DirectComposition::CConnection::IsSystemResourceOfType(
               *((_QWORD *)Object + 6),
               *((_DWORD *)Object + 10),
               v6) )
        {
          v9 = *(_DWORD *)(*(_QWORD *)(*((_QWORD *)v13 + 6) + 152LL) + 28LL);
          v10 = *((_DWORD *)v13 + 10);
          v14 = v16;
          DirectComposition::CApplicationChannel::PreallocateNextBatch(v16);
          v12 = DirectComposition::CBatch::AddSystemResourceRef(*((_QWORD *)v14 + 21), v10);
        }
        else
        {
          v12 = -1073741790;
        }
        ObfDereferenceObject(v13);
      }
      (**(void (__fastcall ***)(struct DirectComposition::CDwmChannel *))v16)(v16);
    }
  }
  else
  {
    v12 = -1073741790;
  }
  if ( v12 >= 0 )
  {
    if ( a4 + 1 < a4 || (unsigned __int64)(a4 + 1) > MmUserProbeAddress )
    {
      *(_BYTE *)MmUserProbeAddress = 0;
    }
    *a4 = v9;
    if ( a5 + 1 < a5 || (unsigned __int64)(a5 + 1) > MmUserProbeAddress )
    {
      *(_BYTE *)MmUserProbeAddress = 0;
    }
    *a5 = v10;
  }
  return (unsigned int)v12;
}
