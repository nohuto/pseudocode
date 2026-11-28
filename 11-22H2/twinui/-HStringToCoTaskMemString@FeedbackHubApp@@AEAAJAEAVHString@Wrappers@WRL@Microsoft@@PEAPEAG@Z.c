/*
 * XREFs of ?HStringToCoTaskMemString@FeedbackHubApp@@AEAAJAEAVHString@Wrappers@WRL@Microsoft@@PEAPEAG@Z @ 0x18010B19E
 * Callers:
 *     ?GetAppId@FeedbackHubApp@@UEAAJPEAPEAG@Z @ 0x18010AD20 (-GetAppId@FeedbackHubApp@@UEAAJPEAPEAG@Z.c)
 *     ?GetExeName@FeedbackHubApp@@UEAAJPEAPEAG@Z @ 0x18010AE60 (-GetExeName@FeedbackHubApp@@UEAAJPEAPEAG@Z.c)
 *     ?GetName@FeedbackHubApp@@UEAAJPEAPEAG@Z @ 0x18010AE80 (-GetName@FeedbackHubApp@@UEAAJPEAPEAG@Z.c)
 *     ?GetPublisher@FeedbackHubApp@@UEAAJPEAPEAG@Z @ 0x18010AEA0 (-GetPublisher@FeedbackHubApp@@UEAAJPEAPEAG@Z.c)
 *     ?GetVersion@FeedbackHubApp@@UEAAJPEAPEAG@Z @ 0x18025C8D0 (-GetVersion@FeedbackHubApp@@UEAAJPEAPEAG@Z.c)
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18003C860 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059460 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18007FCB0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 */

__int64 __fastcall FeedbackHubApp::HStringToCoTaskMemString(FeedbackHubApp *this, HSTRING *a2, unsigned __int16 **a3)
{
  PCWSTR StringRawBuffer; // rax
  __int64 v5; // r9
  int v6; // eax
  unsigned int v7; // ebx
  unsigned __int16 *v8; // rax
  unsigned __int16 *v10; // [rsp+20h] [rbp-28h] BYREF
  __int64 v11; // [rsp+28h] [rbp-20h]
  __int64 v12; // [rsp+30h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  *a3 = 0LL;
  v10 = 0LL;
  v11 = 0LL;
  v12 = 0LL;
  StringRawBuffer = WindowsGetStringRawBuffer(*a2, 0LL);
  v6 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
         (__int64)&v10,
         (__int64)StringRawBuffer,
         0xFFFFFFFFFFFFFFFFuLL,
         v5);
  v7 = v6;
  if ( v6 >= 0 )
  {
    v8 = v10;
    v10 = 0LL;
    v12 = 0LL;
    v11 = 0LL;
    v7 = 0;
    *a3 = v8;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x50,
      (int)"shell\\twinui\\feedback\\lib\\FeedbackHubApp.h",
      (const char *)(unsigned int)v6);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v10);
  return v7;
}
