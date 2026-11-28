/*
 * XREFs of ?PostAppResetToast@@YAJPEBG00@Z @ 0x1802EB670
 * Callers:
 *     ?Open@CUserChoiceForUrlAssociation@@UEAAJPEBGW4UserChoiceFlags@@@Z @ 0x180011F00 (-Open@CUserChoiceForUrlAssociation@@UEAAJPEBGW4UserChoiceFlags@@@Z.c)
 *     TryToResetToRecommendedApp @ 0x180013C60 (TryToResetToRecommendedApp.c)
 *     ?Open@CUserChoiceForFileAssociation@@UEAAJPEBGW4UserChoiceFlags@@@Z @ 0x18026EA50 (-Open@CUserChoiceForFileAssociation@@UEAAJPEBGW4UserChoiceFlags@@@Z.c)
 *     ?GetDefaultBrowserProgIdsAndAppId@@YAJAEAY11CH@GPEAPEAG@Z @ 0x1804CE90C (-GetDefaultBrowserProgIdsAndAppId@@YAJAEAY11CH@GPEAPEAG@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800550D8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_e0ab003af7022c2e349b40534e349708___ @ 0x180119088 (Windows--Internal--ComTaskPool--QueueTask__lambda_e0ab003af7022c2e349b40534e349708___.c)
 *     ?SetShouldToastUserAboutAppReset@@YAJPEBG0@Z @ 0x1802EBC68 (-SetShouldToastUserAboutAppReset@@YAJPEBG0@Z.c)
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
    v7 = 608LL;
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
  ShouldToastUserAboutAppReset = Windows::Internal::ComTaskPool::QueueTask__lambda_e0ab003af7022c2e349b40534e349708___(
                                   v4,
                                   v3,
                                   v6,
                                   &v9);
  if ( ShouldToastUserAboutAppReset < 0 )
  {
    v7 = 698LL;
    goto LABEL_3;
  }
  return 0LL;
}
