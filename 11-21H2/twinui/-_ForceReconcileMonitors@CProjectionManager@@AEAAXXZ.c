/*
 * XREFs of ?_ForceReconcileMonitors@CProjectionManager@@AEAAXXZ @ 0x180355A34
 * Callers:
 *     ?_DoProjectionTask@CProjectionManager@@AEAAJW4PROJECTION_TASK_TYPE@@PEAUHWND__@@1PEBG2@Z @ 0x180353F30 (-_DoProjectionTask@CProjectionManager@@AEAAJW4PROJECTION_TASK_TYPE@@PEAUHWND__@@1PEBG2@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000B7D0 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_OnMonitorLayoutChange@CProjectionManager@@AEAAXXZ @ 0x18000FD24 (-_OnMonitorLayoutChange@CProjectionManager@@AEAAXXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall CProjectionManager::_ForceReconcileMonitors(CProjectionManager *this)
{
  __int64 v2; // [rsp+30h] [rbp+8h] BYREF

  v2 = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v2);
  if ( (***((int (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 34))(
         *((_QWORD *)this + 34),
         &GUID_4b25b8ee_6129_45e4_b527_f376f89c9c8c,
         &v2) >= 0
    && (*(int (__fastcall **)(__int64, __int64))(*(_QWORD *)v2 + 24LL))(v2, 35LL) >= 0 )
  {
    CProjectionManager::_OnMonitorLayoutChange(this);
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v2);
}
