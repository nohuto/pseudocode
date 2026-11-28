/*
 * XREFs of ?GetFeedbackItemFromFilePath@InternalFeedbackBroker@Feedback@Internal@Windows@@UEAAJPEAUHSTRING__@@PEAPEAUIFeedbackItem@234@@Z @ 0x180258430
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800104A4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Set@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAUHSTRING__@@@Z @ 0x1800343A4 (-Set@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAUHSTRING__@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059440 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     ?GetFeedbackItemFromExePath@InternalFeedbackBroker@Feedback@Internal@Windows@@AEAAJPEBG0PEAPEAUIFeedbackItem@234@@Z @ 0x1801097F6 (-GetFeedbackItemFromExePath@InternalFeedbackBroker@Feedback@Internal@Windows@@AEAAJPEBG0PEAPEAUI.c)
 *     ?HasPackageQueryCapability@Feedback@Internal@Windows@@YAJXZ @ 0x180109914 (-HasPackageQueryCapability@Feedback@Internal@Windows@@YAJXZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Windows::Internal::Feedback::InternalFeedbackBroker::GetFeedbackItemFromFilePath(
        Windows::Internal::Feedback::InternalFeedbackBroker *this,
        HSTRING a2,
        struct Windows::Internal::Feedback::IFeedbackItem **a3)
{
  int HasPackageQueryCapability; // ebx
  int FeedbackItemFromExePath; // eax
  __int64 v6; // rdx
  const WCHAR *StringRawBuffer; // rax
  const unsigned __int16 *FileNameW; // rbx
  const unsigned __int16 *v9; // rax
  Windows::Internal::Feedback::InternalFeedbackBroker *v10; // rcx
  struct Windows::Internal::Feedback::IFeedbackItem *v11; // rbx
  struct Windows::Internal::Feedback::IFeedbackItem *v13[2]; // [rsp+20h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+8h]
  HSTRING v15; // [rsp+48h] [rbp+18h] BYREF
  HSTRING string; // [rsp+58h] [rbp+28h] BYREF

  v15 = a2;
  v13[0] = 0LL;
  string = 0LL;
  HasPackageQueryCapability = Windows::Internal::Feedback::HasPackageQueryCapability(this, (__int64)a2, (bool *)a3);
  if ( HasPackageQueryCapability >= 0 )
  {
    FeedbackItemFromExePath = Microsoft::WRL::Wrappers::HString::Set(&string, &v15);
    HasPackageQueryCapability = FeedbackItemFromExePath;
    if ( FeedbackItemFromExePath < 0 )
    {
      v6 = 214LL;
LABEL_4:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v6,
        (int)"shell\\twinui\\feedback\\lib\\feedbackbroker.cpp",
        (const char *)(unsigned int)FeedbackItemFromExePath);
      goto LABEL_10;
    }
    StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
    FileNameW = (const unsigned __int16 *)PathFindFileNameW(StringRawBuffer);
    v9 = (const unsigned __int16 *)WindowsGetStringRawBuffer(string, 0LL);
    FeedbackItemFromExePath = Windows::Internal::Feedback::InternalFeedbackBroker::GetFeedbackItemFromExePath(
                                v10,
                                v9,
                                FileNameW,
                                v13);
    HasPackageQueryCapability = FeedbackItemFromExePath;
    if ( FeedbackItemFromExePath < 0 )
    {
      v6 = 215LL;
      goto LABEL_4;
    }
    v11 = v13[0];
    if ( v13[0] )
      (*(void (__fastcall **)(struct Windows::Internal::Feedback::IFeedbackItem *))(*(_QWORD *)v13[0] + 8LL))(v13[0]);
    *a3 = v11;
    HasPackageQueryCapability = 0;
  }
LABEL_10:
  WindowsDeleteString(string);
  string = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v13);
  return (unsigned int)HasPackageQueryCapability;
}
