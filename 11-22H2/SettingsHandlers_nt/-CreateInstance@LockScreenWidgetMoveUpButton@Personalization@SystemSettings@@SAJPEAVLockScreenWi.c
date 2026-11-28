/*
 * XREFs of ?CreateInstance@LockScreenWidgetMoveUpButton@Personalization@SystemSettings@@SAJPEAVLockScreenWidgetSetting@23@PEAPEAV123@@Z @ 0x180143058
 * Callers:
 *     ?GetProperty@LockScreenWidgetSetting@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1801469D0 (-GetProperty@LockScreenWidgetSetting@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAU.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18000FA6C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010960 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001EDC8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$MakeAllocator@VCBrailleTableLanguageOutputSetting@Accessibility@SystemSettings@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x180024AE0 (--1-$MakeAllocator@VCBrailleTableLanguageOutputSetting@Accessibility@SystemSettings@@@Details@WR.c)
 *     ??0LockScreenWidgetMoveUpButton@Personalization@SystemSettings@@QEAA@XZ @ 0x18013E160 (--0LockScreenWidgetMoveUpButton@Personalization@SystemSettings@@QEAA@XZ.c)
 *     ?Initialize@LockScreenWidgetMoveUpButton@Personalization@SystemSettings@@AEAAJPEAVLockScreenWidgetSetting@23@@Z @ 0x180149A10 (-Initialize@LockScreenWidgetMoveUpButton@Personalization@SystemSettings@@AEAAJPEAVLockScreenWidg.c)
 */

__int64 __fastcall SystemSettings::Personalization::LockScreenWidgetMoveUpButton::CreateInstance(
        struct SystemSettings::Personalization::LockScreenWidgetSetting *a1,
        struct SystemSettings::Personalization::LockScreenWidgetMoveUpButton **a2)
{
  SystemSettings::Personalization::LockScreenWidgetMoveUpButton *v4; // rbx
  void *v5; // rax
  struct SystemSettings::Personalization::LockScreenWidgetMoveUpButton *v6; // rdi
  unsigned int v7; // ebx
  __int64 v8; // rdx
  unsigned __int64 v9; // r9
  int v10; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  SystemSettings::Personalization::LockScreenWidgetMoveUpButton *v13; // [rsp+50h] [rbp+18h] BYREF
  void *v14; // [rsp+58h] [rbp+20h] BYREF

  v4 = 0LL;
  v13 = 0LL;
  v5 = operator new(0x128uLL, (const struct std::nothrow_t *)&std::nothrow);
  v14 = v5;
  v6 = 0LL;
  if ( v5 )
  {
    v4 = SystemSettings::Personalization::LockScreenWidgetMoveUpButton::LockScreenWidgetMoveUpButton((SystemSettings::Personalization::LockScreenWidgetMoveUpButton *)v5);
    v13 = v4;
    v14 = 0LL;
    v6 = v4;
  }
  Microsoft::WRL::Details::MakeAllocator<SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting>::~MakeAllocator<SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting>(&v14);
  if ( !v6 )
  {
    v7 = -2147024882;
    v8 = 2227LL;
LABEL_7:
    v9 = v7;
    goto LABEL_8;
  }
  if ( !a2 )
  {
    v7 = -2147024809;
    v8 = 2228LL;
    goto LABEL_7;
  }
  v10 = SystemSettings::Personalization::LockScreenWidgetMoveUpButton::Initialize(v4, a1);
  v7 = v10;
  if ( v10 >= 0 )
  {
    v13 = 0LL;
    *a2 = v6;
    v7 = 0;
    goto LABEL_12;
  }
  v9 = (unsigned int)v10;
  v8 = 2229LL;
LABEL_8:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v8,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenwidgets.cpp",
    (const char *)v9);
LABEL_12:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13);
  return v7;
}
