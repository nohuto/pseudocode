/*
 * XREFs of ?RegisterForSyncLayoutChanges@CLayoutManager@@UEAAJKPEAUIImmersiveLayoutChanges@@PEAK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetBandWorkArea@CLayoutManager@@AEAAJW4ZBID@@PEAPEAUIBandWorkArea@@@Z
 *     ?InternalRelease@?$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CLayoutManager::RegisterForSyncLayoutChanges(
        RTL_SRWLOCK *this,
        int a2,
        struct IImmersiveLayoutChanges *a3,
        unsigned int *a4)
{
  int BandWorkArea; // ebx
  __int64 v10; // [rsp+30h] [rbp+8h] BYREF

  v10 = 0LL;
  Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease(&v10);
  BandWorkArea = CLayoutManager::_GetBandWorkArea(this - 11, a2, &v10);
  if ( BandWorkArea >= 0 )
  {
    BandWorkArea = (*(__int64 (__fastcall **)(__int64, struct IImmersiveLayoutChanges *, unsigned int *))(*(_QWORD *)v10 + 136LL))(
                     v10,
                     a3,
                     a4);
  }
  Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease(&v10);
  return (unsigned int)BandWorkArea;
}
