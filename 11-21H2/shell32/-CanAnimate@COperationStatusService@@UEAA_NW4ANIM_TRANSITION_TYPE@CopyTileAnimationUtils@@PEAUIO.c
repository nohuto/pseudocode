/*
 * XREFs of ?CanAnimate@COperationStatusService@@UEAA_NW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@@PEAUIOperationStatusTilePriv@@@Z @ 0x18036E8A0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?DelayedStart@SimpleTimer@DirectUI@@QEAAXM@Z @ 0x18016ABA6 (-DelayedStart@SimpleTimer@DirectUI@@QEAAXM@Z.c)
 *     ?_GetCountTilesWhichCanSwitchMode@COperationStatusService@@AEAAIXZ @ 0x18037A91C (-_GetCountTilesWhichCanSwitchMode@COperationStatusService@@AEAAIXZ.c)
 *     ?_InitAnimation@COperationStatusService@@AEAAJXZ @ 0x18037B71C (-_InitAnimation@COperationStatusService@@AEAAJXZ.c)
 *     ?_IsLastNonAnimatingClosingFrame@COperationStatusService@@AEAA_NPEAUIOperationStatusTilePriv@@@Z @ 0x18037D008 (-_IsLastNonAnimatingClosingFrame@COperationStatusService@@AEAA_NPEAUIOperationStatusTilePriv@@@Z.c)
 *     ?_IsTheOnlyVisibleTile@COperationStatusService@@AEAA_NPEAUIOperationStatusTilePriv@@@Z @ 0x18037D38C (-_IsTheOnlyVisibleTile@COperationStatusService@@AEAA_NPEAUIOperationStatusTilePriv@@@Z.c)
 *     ?IsTileAnimationAllowed@CopyTileAnimationUtils@@YA_NXZ @ 0x1804D854C (-IsTileAnimationAllowed@CopyTileAnimationUtils@@YA_NXZ.c)
 */

bool __fastcall COperationStatusService::CanAnimate(
        CopyTileAnimationUtils *a1,
        int a2,
        struct IOperationStatusTilePriv *a3)
{
  bool result; // al
  bool IsTheOnlyVisibleTile; // al
  bool IsLastNonAnimatingClosingFrame; // bl
  HWND HWND; // rax
  float *v10; // rcx
  _BYTE v11[8]; // [rsp+20h] [rbp-28h] BYREF

  result = CopyTileAnimationUtils::IsTileAnimationAllowed(a1);
  if ( !result )
    return result;
  if ( (int)COperationStatusService::_InitAnimation((CopyTileAnimationUtils *)((char *)a1 - 112)) < 0 )
    return 0;
  (*(void (__fastcall **)(struct IOperationStatusTilePriv *, _BYTE *))(*(_QWORD *)a3 + 296LL))(a3, v11);
  IsTheOnlyVisibleTile = COperationStatusService::_IsTheOnlyVisibleTile(
                           (CopyTileAnimationUtils *)((char *)a1 - 112),
                           a3);
  if ( a2 != 1 )
  {
    if ( a2 > 1 )
    {
      if ( a2 <= 3 )
      {
        if ( IsTheOnlyVisibleTile && v11[0] )
          return 0;
      }
      else if ( a2 != 4
             || COperationStatusService::_GetCountTilesWhichCanSwitchMode((CopyTileAnimationUtils *)((char *)a1 - 112)) > 5 )
      {
        return 0;
      }
      goto LABEL_16;
    }
    return 0;
  }
  if ( v11[0] )
    return 0;
  IsLastNonAnimatingClosingFrame = COperationStatusService::_IsLastNonAnimatingClosingFrame(
                                     (CopyTileAnimationUtils *)((char *)a1 - 112),
                                     a3);
  HWND = DirectUI::NativeHWNDHost::GetHWND((CopyTileAnimationUtils *)((char *)a1 - 112));
  if ( IsIconic(HWND) || IsLastNonAnimatingClosingFrame )
    return 0;
LABEL_16:
  v10 = (float *)*((_QWORD *)a1 + 27);
  result = 1;
  if ( v10 )
  {
    if ( !*(_QWORD *)v10 )
    {
      DirectUI::SimpleTimer::DelayedStart((DirectUI::SimpleTimer *)v10, v10[4]);
      return 1;
    }
  }
  return result;
}
