/*
 * XREFs of ?_IsLastNonAnimatingClosingFrame@COperationStatusService@@AEAA_NPEAUIOperationStatusTilePriv@@@Z @ 0x18037D008
 * Callers:
 *     ?CanAnimate@COperationStatusService@@UEAA_NW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@@PEAUIOperationStatusTilePriv@@@Z @ 0x18036E8A0 (-CanAnimate@COperationStatusService@@UEAA_NW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@@PEAUIO.c)
 *     ?OnClosingTile@COperationStatusService@@UEAAXPEAUIOperationStatusTilePriv@@PEA_N@Z @ 0x180371760 (-OnClosingTile@COperationStatusService@@UEAAXPEAUIOperationStatusTilePriv@@PEA_N@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

char __fastcall COperationStatusService::_IsLastNonAnimatingClosingFrame(
        COperationStatusService *this,
        struct IOperationStatusTilePriv *a2)
{
  unsigned __int64 v2; // rbx
  char v5; // di
  struct IOperationStatusTilePriv *v6; // rcx
  int v8; // [rsp+20h] [rbp-18h] BYREF

  v2 = 0LL;
  v5 = 1;
  while ( v2 < *((_QWORD *)this + 19) )
  {
    v6 = *(struct IOperationStatusTilePriv **)(*((_QWORD *)this + 18) + 8 * v2);
    if ( v6 != a2
      && (*(int (__fastcall **)(struct IOperationStatusTilePriv *, int *))(*(_QWORD *)v6 + 120LL))(v6, &v8) >= 0
      && v8 != 13 )
    {
      return 0;
    }
    ++v2;
  }
  return v5;
}
