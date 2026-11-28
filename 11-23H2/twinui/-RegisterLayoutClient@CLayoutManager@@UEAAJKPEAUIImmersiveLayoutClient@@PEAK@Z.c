/*
 * XREFs of ?RegisterLayoutClient@CLayoutManager@@UEAAJKPEAUIImmersiveLayoutClient@@PEAK@Z @ 0x1802C4240
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateU0q_EventWriteTransfer @ 0x180013FDC (McTemplateU0q_EventWriteTransfer.c)
 *     ?InternalRelease@?$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ @ 0x180014F98 (-InternalRelease@-$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_UpdateWorkArea@CLayoutManager@@AEAAJW4ZBID@@@Z @ 0x180065AD4 (-_UpdateWorkArea@CLayoutManager@@AEAAJW4ZBID@@@Z.c)
 *     ?_GetBandWorkArea@CLayoutManager@@AEAAJW4ZBID@@PEAPEAUIBandWorkArea@@@Z @ 0x180065EB4 (-_GetBandWorkArea@CLayoutManager@@AEAAJW4ZBID@@PEAPEAUIBandWorkArea@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CLayoutManager::RegisterLayoutClient(
        RTL_SRWLOCK *this,
        unsigned int a2,
        struct IImmersiveLayoutClient *a3,
        unsigned int *a4)
{
  int BandWorkArea; // ebx
  __int64 v10; // [rsp+40h] [rbp+8h] BYREF

  v10 = 0LL;
  Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease(&v10);
  BandWorkArea = CLayoutManager::_GetBandWorkArea(this - 10, a2, &v10);
  if ( BandWorkArea >= 0 )
  {
    BandWorkArea = (*(__int64 (__fastcall **)(__int64, struct IImmersiveLayoutClient *, unsigned int *))(*(_QWORD *)v10 + 104LL))(
                     v10,
                     a3,
                     a4);
    if ( BandWorkArea >= 0 )
    {
      if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
        McTemplateU0q_EventWriteTransfer(
          (__int64)&MICROSOFT_TWINUI_PUBLISHER_Context,
          (__int64)&ImmersiveShell_LayoutManager_Invalidate,
          6LL);
      CLayoutManager::_UpdateWorkArea((__int64)&this[-10], a2);
    }
  }
  Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease(&v10);
  return (unsigned int)BandWorkArea;
}
