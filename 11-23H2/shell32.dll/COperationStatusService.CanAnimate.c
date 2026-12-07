/*
 * XREFs of ?CanAnimate@COperationStatusService@@UEAA_NW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@@PEAUIOperationStatusTilePriv@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetCountTilesWhichCanSwitchMode@COperationStatusService@@AEAAIXZ
 *     ?_InitAnimation@COperationStatusService@@AEAAJXZ
 *     ?_IsLastNonAnimatingClosingFrame@COperationStatusService@@AEAA_NPEAUIOperationStatusTilePriv@@@Z
 *     ?_IsTheOnlyVisibleTile@COperationStatusService@@AEAA_NPEAUIOperationStatusTilePriv@@@Z
 *     ?DelayedStart@SimpleTimer@DirectUI@@QEAAXM@Z
 *     ?IsTileAnimationAllowed@CopyTileAnimationUtils@@YA_NXZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

char __fastcall COperationStatusService::CanAnimate(
        CopyTileAnimationUtils *a1,
        int a2,
        struct IOperationStatusTilePriv *a3)
{
  char IsTileAnimationAllowed; // bl
  char IsTheOnlyVisibleTile; // al
  int v8; // edi
  int v9; // edi
  int v10; // edi
  bool v12; // zf
  char IsLastNonAnimatingClosingFrame; // di
  HWND HWND; // rax
  float *v15; // rcx
  _BYTE v16[8]; // [rsp+20h] [rbp-28h] BYREF

  IsTileAnimationAllowed = CopyTileAnimationUtils::IsTileAnimationAllowed(a1);
  if ( !IsTileAnimationAllowed )
  {
    return IsTileAnimationAllowed;
  }
  if ( (int)COperationStatusService::_InitAnimation((CopyTileAnimationUtils *)((char *)a1 - 112)) < 0 )
  {
    return 0;
  }
  (*(void (__fastcall **)(struct IOperationStatusTilePriv *, _BYTE *))(*(_QWORD *)a3 + 296LL))(a3, v16);
  IsTheOnlyVisibleTile = COperationStatusService::_IsTheOnlyVisibleTile(
                           (CopyTileAnimationUtils *)((char *)a1 - 112),
                           a3);
  if ( !a2 )
  {
    return 0;
  }
  v8 = a2 - 1;
  if ( !v8 )
  {
    if ( v16[0] )
    {
      return 0;
    }
    IsLastNonAnimatingClosingFrame = COperationStatusService::_IsLastNonAnimatingClosingFrame(
                                       (CopyTileAnimationUtils *)((char *)a1 - 112),
                                       a3);
    HWND = (HWND)DirectUI::NativeHWNDHost::GetHWND((__int64)a1 - 112);
    if ( IsIconic(HWND) )
    {
      return 0;
    }
    v12 = IsLastNonAnimatingClosingFrame == 0;
LABEL_16:
    if ( !v12 )
    {
      return 0;
    }
    goto LABEL_17;
  }
  v9 = v8 - 1;
  if ( v9 )
  {
    v10 = v9 - 1;
    if ( v10 )
    {
      if ( v10 != 1
        || (unsigned int)COperationStatusService::_GetCountTilesWhichCanSwitchMode((CopyTileAnimationUtils *)((char *)a1 - 112)) > 5 )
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
  {
    DirectUI::SimpleTimer::DelayedStart((DirectUI::SimpleTimer *)v15, v15[4]);
  }
  return IsTileAnimationAllowed;
}
