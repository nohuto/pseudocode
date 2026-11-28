/*
 * XREFs of ?QueryServiceFromWindow@CImmersiveMonitorManager@@EEAAJPEAUHWND__@@AEBU_GUID@@1PEAPEAX@Z @ 0x18005F5A0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CImmersiveMonitorManager::QueryServiceFromWindow(
        CImmersiveMonitorManager *this,
        HWND a2,
        const struct _GUID *a3,
        const struct _GUID *a4,
        void **a5)
{
  HMONITOR v8; // r11

  *a5 = 0LL;
  v8 = MonitorFromWindow(a2, 0);
  if ( v8 )
    return (*(__int64 (__fastcall **)(CImmersiveMonitorManager *, HMONITOR, const struct _GUID *, const struct _GUID *, void **))(*(_QWORD *)this + 72LL))(
             this,
             v8,
             a3,
             a4,
             a5);
  else
    return 2147943568LL;
}
