/*
 * XREFs of ?PostAppResetToast@@YAJPEBG00@Z @ 0x18033DFC8
 * Callers:
 *     TryToResetToRecommendedApp @ 0x18004B14C (TryToResetToRecommendedApp.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D2020 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_d694473eca8714b8a50ef0ac9e801d20___ @ 0x180115B28 (Windows--Internal--ComTaskPool--QueueTask__lambda_d694473eca8714b8a50ef0ac9e801d20___.c)
 *     ?SetShouldToastUserAboutAppReset@@YAJPEBG0@Z @ 0x18033E41C (-SetShouldToastUserAboutAppReset@@YAJPEBG0@Z.c)
 */

__int64 __fastcall PostAppResetToast(
        const unsigned __int16 *a1,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3)
{
  __int64 v3; // rdx
  __int64 v4; // rcx
  int ShouldToastUserAboutAppReset; // ebx
  __int64 v6; // r8
  __int64 v7; // rdx
  __int128 v9; // [rsp+20h] [rbp-28h] BYREF
  const unsigned __int16 *v10; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  const unsigned __int16 *v12; // [rsp+60h] [rbp+18h] BYREF

  v12 = a3;
  v10 = a1;
  ShouldToastUserAboutAppReset = SetShouldToastUserAboutAppReset(a1, a2);
  if ( ShouldToastUserAboutAppReset < 0 )
  {
    v7 = 585LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v7,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\openwithcore.cpp",
      (const char *)(unsigned int)ShouldToastUserAboutAppReset);
    return (unsigned int)ShouldToastUserAboutAppReset;
  }
  *(_QWORD *)&v9 = &v12;
  *((_QWORD *)&v9 + 1) = &v10;
  ShouldToastUserAboutAppReset = Windows::Internal::ComTaskPool::QueueTask__lambda_d694473eca8714b8a50ef0ac9e801d20___(
                                   v4,
                                   v3,
                                   v6,
                                   &v9);
  if ( ShouldToastUserAboutAppReset < 0 )
  {
    v7 = 675LL;
    goto LABEL_3;
  }
  return 0LL;
}
