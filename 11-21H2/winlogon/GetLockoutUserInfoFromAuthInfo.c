/*
 * XREFs of GetLockoutUserInfoFromAuthInfo @ 0x14008F818
 * Callers:
 *     ?EASApplyLogonPolicy@@YAKPEAXKK0KJPEAVCFveAutoPtr@@0PEAH@Z @ 0x14008E99C (-EASApplyLogonPolicy@@YAKPEAXKK0KJPEAVCFveAutoPtr@@0PEAH@Z.c)
 * Callees:
 *     WPP_SF_D @ 0x140021D1C (WPP_SF_D_ea_140021D1C.c)
 *     GetLockoutUserInfoFromAuthInfoActual @ 0x14008F8C0 (GetLockoutUserInfoFromAuthInfoActual.c)
 */

__int64 __fastcall GetLockoutUserInfoFromAuthInfo(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int LockoutUserInfoFromAuthInfoActual; // ebx

  LockoutUserInfoFromAuthInfoActual = GetLockoutUserInfoFromAuthInfoActual(a1, a2, a3);
  if ( !LockoutUserInfoFromAuthInfoActual )
    return 0LL;
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_D(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      39LL,
      &WPP_8d12472ee3e0397472f1167aeb1d1409_Traceguids,
      LockoutUserInfoFromAuthInfoActual);
  }
  return LockoutUserInfoFromAuthInfoActual;
}
