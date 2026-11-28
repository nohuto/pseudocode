/*
 * XREFs of ?_IsTheOnlyVisibleTile@COperationStatusService@@AEAA_NPEAUIOperationStatusTilePriv@@@Z @ 0x18037D38C
 * Callers:
 *     ?CanAnimate@COperationStatusService@@UEAA_NW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@@PEAUIOperationStatusTilePriv@@@Z @ 0x18036E8A0 (-CanAnimate@COperationStatusService@@UEAA_NW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@@PEAUIO.c)
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

char __fastcall COperationStatusService::_IsTheOnlyVisibleTile(
        COperationStatusService *this,
        struct IOperationStatusTilePriv *a2)
{
  unsigned __int64 v2; // rdi
  char v5; // bl
  struct IOperationStatusTilePriv *v6; // rcx
  __int64 v7; // rcx
  char v9; // [rsp+20h] [rbp-18h] BYREF
  _BYTE v10[7]; // [rsp+21h] [rbp-17h] BYREF

  v2 = 0LL;
  v5 = 1;
  while ( v2 < *((_QWORD *)this + 19) )
  {
    v6 = *(struct IOperationStatusTilePriv **)(*((_QWORD *)this + 18) + 8 * v2);
    if ( v6 != a2
      && (*(int (__fastcall **)(struct IOperationStatusTilePriv *, char *))(*(_QWORD *)v6 + 208LL))(v6, &v9) >= 0 )
    {
      if ( v9 )
        return 0;
      v7 = *(_QWORD *)(*((_QWORD *)this + 18) + 8 * v2);
      if ( (*(int (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v7 + 272LL))(v7, v10) >= 0 )
      {
        if ( v10[0] )
          return 0;
      }
    }
    ++v2;
  }
  return v5;
}
