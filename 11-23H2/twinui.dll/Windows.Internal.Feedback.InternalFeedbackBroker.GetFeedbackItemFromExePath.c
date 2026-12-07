/*
 * XREFs of ?GetFeedbackItemFromExePath@InternalFeedbackBroker@Feedback@Internal@Windows@@AEAAJPEBG0PEAPEAUIFeedbackItem@234@@Z
 * Callers:
 *     ?get_InstalledWin32Applications@InternalFeedbackBroker@Feedback@Internal@Windows@@UEAAJPEAPEAU?$IVectorView@PEAVFeedbackItem@Feedback@Internal@Windows@@@Collections@Foundation@4@@Z
 *     ?GetFeedbackItemFromFilePath@InternalFeedbackBroker@Feedback@Internal@Windows@@UEAAJPEAUHSTRING__@@PEAPEAUIFeedbackItem@234@@Z
 * Callees:
 *     ??$MakeAndInitialize@VInternalFeedbackItem@Feedback@Internal@Windows@@UIFeedbackItem@234@AEAPEAGAEAPEAGAEAPEAGAEAPEBG@Details@WRL@Microsoft@@YAJPEAPEAUIFeedbackItem@Feedback@Internal@Windows@@AEAPEAG11AEAPEBG@Z
 *     ?HasPackageQueryCapability@Feedback@Internal@Windows@@YAJXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Internal::Feedback::InternalFeedbackBroker::GetFeedbackItemFromExePath(
        Windows::Internal::Feedback::InternalFeedbackBroker *this,
        const unsigned __int16 *a2,
        unsigned __int16 *a3,
        struct Windows::Internal::Feedback::IFeedbackItem **a4)
{
  int HasPackageQueryCapability; // ebx
  __int64 v8; // rdx
  const unsigned __int16 **v9; // rbx
  struct Windows::Internal::Feedback::IFeedbackItem *v10; // rax
  const unsigned __int16 **v12; // [rsp+30h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]
  struct Windows::Internal::Feedback::IFeedbackItem *v14; // [rsp+60h] [rbp+20h] BYREF
  unsigned __int16 *v15; // [rsp+70h] [rbp+30h] BYREF

  v15 = a3;
  v12 = 0LL;
  v14 = 0LL;
  HasPackageQueryCapability = Windows::Internal::Feedback::HasPackageQueryCapability(this, (__int64)a2, (bool *)a3);
  if ( HasPackageQueryCapability >= 0 )
  {
    if ( !a2 )
    {
      v8 = 236LL;
LABEL_4:
      HasPackageQueryCapability = -2147024809;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v8,
        (__int64)"shell\\twinui\\feedback\\lib\\feedbackbroker.cpp",
        (const char *)0x80070057LL);
      goto LABEL_12;
    }
    if ( !a3 )
    {
      v8 = 237LL;
      goto LABEL_4;
    }
    if ( !a4 )
    {
      v8 = 238LL;
      goto LABEL_4;
    }
    *a4 = 0LL;
    HasPackageQueryCapability = PicRetrieveFileInfo((__int64)a2, 16400LL, (__int64)&v12);
    if ( HasPackageQueryCapability >= 0 )
    {
      v9 = v12;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
      HasPackageQueryCapability = Microsoft::WRL::Details::MakeAndInitialize<Windows::Internal::Feedback::InternalFeedbackItem,Windows::Internal::Feedback::IFeedbackItem,unsigned short * &,unsigned short * &,unsigned short * &,unsigned short const * &>(
                                    &v14,
                                    v9 + 2,
                                    v9 + 1,
                                    v9,
                                    &v15);
      PicFreeFileInfo((__int64)v12);
      if ( HasPackageQueryCapability >= 0 )
      {
        v10 = v14;
        v14 = 0LL;
        *a4 = v10;
      }
    }
  }
LABEL_12:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
  return (unsigned int)HasPackageQueryCapability;
}
