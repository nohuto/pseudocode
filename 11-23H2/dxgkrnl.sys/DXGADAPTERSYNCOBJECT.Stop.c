/*
 * XREFs of ?Stop@DXGADAPTERSYNCOBJECT@@QEAAXXZ
 * Callers:
 *     ?Destroy@DXGSYNCOBJECT@@QEAAXXZ
 *     ?Destroy@DXGSYNCOBJECTCA@@QEAAXXZ
 *     ?Stop@ADAPTER_RENDER@@QEAAXEE@Z
 * Callees:
 *     ?DdiDestroyCpuEvent@ADAPTER_RENDER@@QEAAJQEAX@Z
 *     ?ReleaseReference@DXG_SIGNAL_GUEST_CPU_EVENT@@SAXPEAU1@@Z
 *     _guard_dispatch_icall_nop
 */

void __fastcall DXGADAPTERSYNCOBJECT::Stop(DXGADAPTERSYNCOBJECT *this, __int64 a2, __int64 a3)
{
  signed __int64 v3; // rdi
  __int64 v5; // rax
  void *v6; // rdx

  v3 = *((_QWORD *)this + 4);
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)this + 4, 0LL, v3) )
  {
    v5 = *((_QWORD *)this + 5);
    if ( v5 )
    {
      v6 = *(void **)(v5 + 32);
      if ( v6 )
      {
        ADAPTER_RENDER::DdiDestroyCpuEvent(*((ADAPTER_RENDER **)this + 2), v6, a3);
      }
      DXG_SIGNAL_GUEST_CPU_EVENT::ReleaseReference(*((struct DXG_SIGNAL_GUEST_CPU_EVENT **)this + 5));
      *((_QWORD *)this + 5) = 0LL;
    }
    (*(void (__fastcall **)(signed __int64))(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 2) + 736LL) + 8LL) + 616LL))(v3);
  }
}
