/*
 * XREFs of ?CanAnimate@COperationStatusService@@UEAA_NW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@@PEAUIOperationStatusTilePriv@@@Z @ 0x1803F4DA0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?DelayedStart@SimpleTimer@DirectUI@@QEAAXM@Z @ 0x1801B7E08 (-DelayedStart@SimpleTimer@DirectUI@@QEAAXM@Z.c)
 *     ?_GetCountTilesWhichCanSwitchMode@COperationStatusService@@AEAAIXZ @ 0x1803FEB74 (-_GetCountTilesWhichCanSwitchMode@COperationStatusService@@AEAAIXZ.c)
 *     ?_InitAnimation@COperationStatusService@@AEAAJXZ @ 0x1803FF664 (-_InitAnimation@COperationStatusService@@AEAAJXZ.c)
 *     ?_IsLastNonAnimatingClosingFrame@COperationStatusService@@AEAA_NPEAUIOperationStatusTilePriv@@@Z @ 0x180400CE0 (-_IsLastNonAnimatingClosingFrame@COperationStatusService@@AEAA_NPEAUIOperationStatusTilePriv@@@Z.c)
 *     ?_IsTheOnlyVisibleTile@COperationStatusService@@AEAA_NPEAUIOperationStatusTilePriv@@@Z @ 0x180401068 (-_IsTheOnlyVisibleTile@COperationStatusService@@AEAA_NPEAUIOperationStatusTilePriv@@@Z.c)
 *     ?IsTileAnimationAllowed@CopyTileAnimationUtils@@YA_NXZ @ 0x180571678 (-IsTileAnimationAllowed@CopyTileAnimationUtils@@YA_NXZ.c)
 */

bool __fastcall COperationStatusService::CanAnimate(
        CopyTileAnimationUtils *a1,
        int a2,
        struct IOperationStatusTilePriv *a3)
{
  bool IsTileAnimationAllowed; // bl
  bool IsTheOnlyVisibleTile; // al
  int v8; // edi
  int v9; // edi
  int v10; // edi
  bool v12; // zf
  bool IsLastNonAnimatingClosingFrame; // di
  HWND HWND; // rax
  float *v15; // rcx
  _BYTE v16[8]; // [rsp+20h] [rbp-28h] BYREF

  IsTileAnimationAllowed = CopyTileAnimationUtils::IsTileAnimationAllowed(a1);
  if ( !IsTileAnimationAllowed )
    return IsTileAnimationAllowed;
  if ( (int)COperationStatusService::_InitAnimation((CopyTileAnimationUtils *)((char *)a1 - 112)) < 0 )
    return 0;
  (*(void (__fastcall **)(struct IOperationStatusTilePriv *, _BYTE *))(*(_QWORD *)a3 + 296LL))(a3, v16);
  IsTheOnlyVisibleTile = COperationStatusService::_IsTheOnlyVisibleTile(
                           (CopyTileAnimationUtils *)((char *)a1 - 112),
                           a3);
  if ( !a2 )
    return 0;
  v8 = a2 - 1;
  if ( !v8 )
  {
    if ( v16[0] )
      return 0;
    IsLastNonAnimatingClosingFrame = COperationStatusService::_IsLastNonAnimatingClosingFrame(
                                       (CopyTileAnimationUtils *)((char *)a1 - 112),
                                       a3);
    HWND = DirectUI::NativeHWNDHost::GetHWND((CopyTileAnimationUtils *)((char *)a1 - 112));
    if ( IsIconic(HWND) )
      return 0;
    v12 = !IsLastNonAnimatingClosingFrame;
LABEL_16:
    if ( !v12 )
      return 0;
    goto LABEL_17;
  }
  v9 = v8 - 1;
  if ( v9 )
  {
    v10 = v9 - 1;
    if ( v10 )
    {
      if ( v10 != 1
        || COperationStatusService::_GetCountTilesWhichCanSwitchMode((CopyTileAnimationUtils *)((char *)a1 - 112)) > 5 )
      {
        return 0;
      }
      goto LABEL_17;
    }
  }
  if ( IsTheOnlyVisibleTile )
  {
    v12 = v16[0] == 0;
    goto LABEL_16;
  }
LABEL_17:
  v15 = (float *)*((_QWORD *)a1 + 27);
  IsTileAnimationAllowed = 1;
  if ( v15 && !*(_QWORD *)v15 )
    DirectUI::SimpleTimer::DelayedStart((DirectUI::SimpleTimer *)v15, v15[4]);
  return IsTileAnimationAllowed;
}
