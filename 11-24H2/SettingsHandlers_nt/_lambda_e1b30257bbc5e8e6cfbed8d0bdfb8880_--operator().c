/*
 * XREFs of _lambda_e1b30257bbc5e8e6cfbed8d0bdfb8880_::operator() @ 0x180204114
 * Callers:
 *     ?GetGestureSetString@CInputTouchpadIllustration@Input@SystemSettings@@AEAAJW4PRECISIONTOUCHPAD_SLIDE_SETS@@PEBGPEAPEAUIInspectable@@@Z @ 0x180204480 (-GetGestureSetString@CInputTouchpadIllustration@Input@SystemSettings@@AEAAJW4PRECISIONTOUCHPAD_S.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004E120 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18005DC30 (__security_check_cookie.c)
 *     memset_0 @ 0x18005EBBC (memset_0.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x18006899C (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z @ 0x18009816C (-GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z.c)
 */

__int64 __fastcall lambda_e1b30257bbc5e8e6cfbed8d0bdfb8880_::operator()(
        struct IInspectable ****a1,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3)
{
  int ResourceStringValue; // ebx
  __int64 v7; // rdx
  struct IInspectable **v9; // r8
  unsigned __int16 v10[104]; // [rsp+20h] [rbp-F8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+118h] [rbp+0h]

  memset_0(v10, 0, 0xC8uLL);
  ResourceStringValue = StringCchCatW(v10, 100LL, a2);
  if ( ResourceStringValue < 0 )
  {
    v7 = 195LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v7,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\input\\touchpadillustrationhandler.cpp",
      (const char *)(unsigned int)ResourceStringValue);
    return (unsigned int)ResourceStringValue;
  }
  ResourceStringValue = StringCchCatW(v10, 100LL, a3);
  if ( ResourceStringValue < 0 )
  {
    v7 = 196LL;
    goto LABEL_3;
  }
  ResourceStringValue = SystemSettings::DataModel::GetResourceStringValue((SystemSettings::DataModel *)v10, **a1, v9);
  if ( ResourceStringValue < 0 )
  {
    v7 = 197LL;
    goto LABEL_3;
  }
  return 0LL;
}
