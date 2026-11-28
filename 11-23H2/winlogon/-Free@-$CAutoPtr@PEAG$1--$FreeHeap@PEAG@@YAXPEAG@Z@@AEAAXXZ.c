/*
 * XREFs of ?Free@?$CAutoPtr@PEAG$1??$FreeHeap@PEAG@@YAXPEAG@Z@@AEAAXXZ @ 0x1400A6980
 * Callers:
 *     ?EASApplyLogonPolicy@@YAKPEAXKK0KJPEAVCFveAutoPtr@@0PEAH@Z @ 0x1400A6104 (-EASApplyLogonPolicy@@YAKPEAXKK0KJPEAVCFveAutoPtr@@0PEAH@Z.c)
 *     GetConnectedAccountUserInfo @ 0x1400A6A28 (GetConnectedAccountUserInfo.c)
 *     GetLockoutUserInfoFromAuthInfoActual @ 0x1400A701C (GetLockoutUserInfoFromAuthInfoActual.c)
 *     ParseUserInfo @ 0x1400A7B28 (ParseUserInfo.c)
 *     GetLockoutCounter @ 0x1400AEB90 (GetLockoutCounter.c)
 *     GetUserStateKeyName @ 0x1400AED28 (GetUserStateKeyName.c)
 *     SetLockoutCounter @ 0x1400AF938 (SetLockoutCounter.c)
 * Callees:
 *     ??$FreeHeap@PEAG@@YAXPEAG@Z @ 0x1400A5E84 (--$FreeHeap@PEAG@@YAXPEAG@Z.c)
 */

void __fastcall CAutoPtr<unsigned short *,&void FreeHeap<unsigned short *>(unsigned short *)>::Free(void **a1)
{
  void *v2; // rcx

  v2 = *a1;
  if ( v2 )
  {
    FreeHeap<unsigned short *>(v2);
    *a1 = 0LL;
  }
}
