/*
 * XREFs of ?PostAppResetToast@@YAJPEBG00@Z
 * Callers:
 *     TryToResetToRecommendedApp
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetShouldToastUserAboutAppReset@@YAJPEBG0@Z
 *     __security_check_cookie
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_d694473eca8714b8a50ef0ac9e801d20___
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
      v7,
      (__int64)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\openwithcore.cpp",
      (const char *)(unsigned int)ShouldToastUserAboutAppReset);
    return (unsigned int)ShouldToastUserAboutAppReset;
  }
  ShouldToastUserAboutAppReset = Windows::Internal::ComTaskPool::QueueTask__lambda_d694473eca8714b8a50ef0ac9e801d20___(
                                   v4,
                                   v3,
                                   v6,
                                   &v9,
                                   (__int64)&v12,
                                   (__int64)&v10);
  if ( ShouldToastUserAboutAppReset < 0 )
  {
    v7 = 675LL;
    goto LABEL_3;
  }
  return 0LL;
}
