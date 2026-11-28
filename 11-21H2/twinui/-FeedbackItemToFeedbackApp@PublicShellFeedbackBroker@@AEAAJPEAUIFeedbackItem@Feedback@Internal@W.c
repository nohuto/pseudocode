/*
 * XREFs of ?FeedbackItemToFeedbackApp@PublicShellFeedbackBroker@@AEAAJPEAUIFeedbackItem@Feedback@Internal@Windows@@PEAPEAUIFeedbackHubApp@@@Z @ 0x180248724
 * Callers:
 *     ?GetInstalledLegacyApps@PublicShellFeedbackBroker@@UEAAJPEAPEAUIObjectArray@@@Z @ 0x180248CB0 (-GetInstalledLegacyApps@PublicShellFeedbackBroker@@UEAAJPEAPEAUIObjectArray@@@Z.c)
 *     ?GetRunningApps@PublicShellFeedbackBroker@@UEAAJPEAPEAUIObjectArray@@@Z @ 0x180249010 (-GetRunningApps@PublicShellFeedbackBroker@@UEAAJPEAPEAUIObjectArray@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BFA0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$MakeAndInitialize@VFeedbackHubApp@@UIFeedbackHubApp@@W4FEEDBACK_HUB_APP@@PEBGPEBGPEBGPEBG@Details@WRL@Microsoft@@YAJPEAPEAUIFeedbackHubApp@@$$QEAW4FEEDBACK_HUB_APP@@$$QEAPEBG222@Z @ 0x1802481D8 (--$MakeAndInitialize@VFeedbackHubApp@@UIFeedbackHubApp@@W4FEEDBACK_HUB_APP@@PEBGPEBGPEBGPEBG@Det.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall PublicShellFeedbackBroker::FeedbackItemToFeedbackApp(
        PublicShellFeedbackBroker *this,
        struct Windows::Internal::Feedback::IFeedbackItem *a2,
        struct IFeedbackHubApp **a3)
{
  unsigned int v5; // ebx
  __int64 (__fastcall *v6)(struct Windows::Internal::Feedback::IFeedbackItem *, HSTRING *); // rbx
  int v7; // eax
  __int64 v8; // rdx
  __int64 (__fastcall *v9)(struct Windows::Internal::Feedback::IFeedbackItem *, HSTRING *); // rbx
  __int64 (__fastcall *v10)(struct Windows::Internal::Feedback::IFeedbackItem *, HSTRING *); // rbx
  __int64 (__fastcall *v11)(struct Windows::Internal::Feedback::IFeedbackItem *, HSTRING *); // rbx
  struct IFeedbackHubApp *v12; // rcx
  HSTRING string; // [rsp+30h] [rbp-40h] BYREF
  HSTRING v15; // [rsp+38h] [rbp-38h] BYREF
  struct IFeedbackHubApp *v16; // [rsp+40h] [rbp-30h] BYREF
  unsigned __int16 *StringRawBuffer; // [rsp+48h] [rbp-28h] BYREF
  int v18[2]; // [rsp+50h] [rbp-20h] BYREF
  PCWSTR v19; // [rsp+58h] [rbp-18h] BYREF
  PCWSTR v20; // [rsp+60h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+28h]
  PublicShellFeedbackBroker *v22; // [rsp+A0h] [rbp+30h] BYREF
  HSTRING v23; // [rsp+A8h] [rbp+38h] BYREF
  HSTRING v24; // [rsp+B8h] [rbp+48h] BYREF

  v22 = this;
  if ( a2 )
  {
    v16 = 0LL;
    v15 = 0LL;
    string = 0LL;
    v24 = 0LL;
    v23 = 0LL;
    v6 = *(__int64 (__fastcall **)(struct Windows::Internal::Feedback::IFeedbackItem *, HSTRING *))(*(_QWORD *)a2 + 48LL);
    WindowsDeleteString(0LL);
    v15 = 0LL;
    v7 = v6(a2, &v15);
    v5 = v7;
    if ( v7 >= 0 )
    {
      v9 = *(__int64 (__fastcall **)(struct Windows::Internal::Feedback::IFeedbackItem *, HSTRING *))(*(_QWORD *)a2 + 56LL);
      WindowsDeleteString(string);
      string = 0LL;
      v7 = v9(a2, &string);
      v5 = v7;
      if ( v7 >= 0 )
      {
        v10 = *(__int64 (__fastcall **)(struct Windows::Internal::Feedback::IFeedbackItem *, HSTRING *))(*(_QWORD *)a2 + 64LL);
        WindowsDeleteString(v24);
        v24 = 0LL;
        v7 = v10(a2, &v24);
        v5 = v7;
        if ( v7 >= 0 )
        {
          v11 = *(__int64 (__fastcall **)(struct Windows::Internal::Feedback::IFeedbackItem *, HSTRING *))(*(_QWORD *)a2 + 72LL);
          WindowsDeleteString(v23);
          v23 = 0LL;
          v7 = v11(a2, &v23);
          v5 = v7;
          if ( v7 >= 0 )
          {
            StringRawBuffer = (unsigned __int16 *)WindowsGetStringRawBuffer(v23, 0LL);
            *(_QWORD *)v18 = WindowsGetStringRawBuffer(v24, 0LL);
            v19 = WindowsGetStringRawBuffer(string, 0LL);
            v20 = WindowsGetStringRawBuffer(v15, 0LL);
            LODWORD(v22) = 0;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v16);
            v7 = Microsoft::WRL::Details::MakeAndInitialize<FeedbackHubApp,IFeedbackHubApp,enum FEEDBACK_HUB_APP,unsigned short const *,unsigned short const *,unsigned short const *,unsigned short const *>(
                   (__int64 *)&v16,
                   (int *)&v22,
                   &v20,
                   &v19,
                   (unsigned __int16 **)v18,
                   &StringRawBuffer);
            v5 = v7;
            if ( v7 >= 0 )
            {
              v12 = v16;
              if ( v16 )
              {
                (*(void (__fastcall **)(struct IFeedbackHubApp *))(*(_QWORD *)v16 + 8LL))(v16);
                v12 = v16;
              }
              *a3 = v12;
              v5 = 0;
              goto LABEL_17;
            }
            v8 = 338LL;
          }
          else
          {
            v8 = 331LL;
          }
        }
        else
        {
          v8 = 330LL;
        }
      }
      else
      {
        v8 = 329LL;
      }
    }
    else
    {
      v8 = 328LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v8,
      (int)"shell\\twinui\\feedback\\lib\\publicfeedbackbroker.cpp",
      (const char *)(unsigned int)v7);
LABEL_17:
    WindowsDeleteString(v23);
    v23 = 0LL;
    WindowsDeleteString(v24);
    v24 = 0LL;
    WindowsDeleteString(string);
    string = 0LL;
    WindowsDeleteString(v15);
    v15 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v16);
    return v5;
  }
  v5 = -2147024809;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x140,
    (int)"shell\\twinui\\feedback\\lib\\publicfeedbackbroker.cpp",
    (const char *)0x80070057LL);
  return v5;
}
