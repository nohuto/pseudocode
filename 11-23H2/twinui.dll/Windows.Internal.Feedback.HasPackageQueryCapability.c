/*
 * XREFs of ?HasPackageQueryCapability@Feedback@Internal@Windows@@YAJXZ
 * Callers:
 *     ?get_InstalledWin32Applications@InternalFeedbackBroker@Feedback@Internal@Windows@@UEAAJPEAPEAU?$IVectorView@PEAVFeedbackItem@Feedback@Internal@Windows@@@Collections@Foundation@4@@Z
 *     ?GetAumidFromAppListEntry@InternalFeedbackBroker@Feedback@Internal@Windows@@UEAAJPEAUIInspectable@@PEAPEAUHSTRING__@@@Z
 *     ?GetFeedbackItemFromExePath@InternalFeedbackBroker@Feedback@Internal@Windows@@AEAAJPEBG0PEAPEAUIFeedbackItem@234@@Z
 *     ?GetFeedbackItemFromFilePath@InternalFeedbackBroker@Feedback@Internal@Windows@@UEAAJPEAUHSTRING__@@PEAPEAUIFeedbackItem@234@@Z
 * Callees:
 *     ?CheckCallerCapability@CallerIdentity@@YAJPEBGPEA_N@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall Windows::Internal::Feedback::HasPackageQueryCapability(
        Windows::Internal::Feedback *this,
        __int64 a2,
        bool *a3)
{
  bool *v3; // r8
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  unsigned __int16 v6; // [rsp+30h] [rbp+8h] BYREF

  LOBYTE(v6) = 0;
  if ( (int)CallerIdentity::CheckCallerCapability((CallerIdentity *)L"packageQuery", &v6, a3) >= 0 && (_BYTE)v6 )
  {
    return 0LL;
  }
  result = CallerIdentity::CheckCallerCapability((CallerIdentity *)L"packageManagement", &v6, v3);
  if ( (int)result < 0 )
  {
    return result;
  }
  if ( (_BYTE)v6 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    96LL,
    (__int64)"shell\\twinui\\feedback\\lib\\feedbackbroker.cpp",
    (const char *)0x80070005LL);
  return 2147942405LL;
}
