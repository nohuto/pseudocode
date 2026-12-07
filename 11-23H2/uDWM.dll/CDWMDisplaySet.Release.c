/*
 * XREFs of ?Release@CDWMDisplaySet@@QEBAXXZ
 * Callers:
 *     ?CreateMonitorRenderTargets@CDesktopManager@@AEAAJXZ
 *     ?EnumerateMonitors@CDesktopManager@@AEAAJPEAPEAVCDWMDisplaySet@@@Z
 *     ?ReleaseDCompResources@CDesktopManager@@AEAAXXZ
 * Callees:
 *     ??1CDWMDisplaySet@@QEAA@XZ
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall CDWMDisplaySet::Release(CDWMDisplaySet *this)
{
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)this, 0xFFFFFFFF) == 1 )
  {
    if ( this )
    {
      CDWMDisplaySet::~CDWMDisplaySet(this);
      (*(void (__fastcall **)(WPF::HeapBase *, CDWMDisplaySet *))(*(_QWORD *)WPF::g_pProcessHeap + 32LL))(
        WPF::g_pProcessHeap,
        this);
    }
  }
}
