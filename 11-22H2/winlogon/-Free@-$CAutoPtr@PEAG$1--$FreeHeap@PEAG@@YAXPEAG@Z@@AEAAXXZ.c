/*
 * XREFs of ?Free@?$CAutoPtr@PEAG$1??$FreeHeap@PEAG@@YAXPEAG@Z@@AEAAXXZ @ 0x1400A5840
 * Callers:
 *     ?EASApplyLogonPolicy@@YAKPEAXKK0KJPEAVCFveAutoPtr@@0PEAH@Z @ 0x1400A4FC4 (-EASApplyLogonPolicy@@YAKPEAXKK0KJPEAVCFveAutoPtr@@0PEAH@Z.c)
 *     GetConnectedAccountUserInfo @ 0x1400A58E8 (GetConnectedAccountUserInfo.c)
 *     GetLockoutUserInfoFromAuthInfoActual @ 0x1400A5EDC (GetLockoutUserInfoFromAuthInfoActual.c)
 *     ParseUserInfo @ 0x1400A69E8 (ParseUserInfo.c)
 *     GetLockoutCounter @ 0x1400AD9E0 (GetLockoutCounter.c)
 *     GetUserStateKeyName @ 0x1400ADB78 (GetUserStateKeyName.c)
 *     SetLockoutCounter @ 0x1400AE788 (SetLockoutCounter.c)
 * Callees:
 *     ??$FreeHeap@PEAG@@YAXPEAG@Z @ 0x1400A4D44 (--$FreeHeap@PEAG@@YAXPEAG@Z.c)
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
