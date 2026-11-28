/*
 * XREFs of ?_SetupPickerOptions@TextInput_CustomTheme_CHSIME_ChoosePicture_Browse@Personalization@SystemSettings@@EEAAXPEAUIFileOpenPicker@Pickers@Storage@Windows@@@Z @ 0x180179FB0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000C690 (__security_check_cookie.c)
 *     ??$?0$0CE@@StringReference@Internal@Windows@@QEAA@AEAY0CE@$$CBG@Z @ 0x1800844D4 (--$-0$0CE@@StringReference@Internal@Windows@@QEAA@AEAY0CE@$$CBG@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18025BC90 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall SystemSettings::Personalization::TextInput_CustomTheme_CHSIME_ChoosePicture_Browse::_SetupPickerOptions(
        SystemSettings::Personalization::TextInput_CustomTheme_CHSIME_ChoosePicture_Browse *this,
        struct Windows::Storage::Pickers::IFileOpenPicker *a2)
{
  void (__fastcall *v3)(struct Windows::Storage::Pickers::IFileOpenPicker *, HSTRING); // rbx
  HSTRING *v4; // rax
  HSTRING string; // [rsp+20h] [rbp-38h] BYREF

  v3 = *(void (__fastcall **)(struct Windows::Storage::Pickers::IFileOpenPicker *, HSTRING))(*(_QWORD *)a2 + 72LL);
  v4 = Windows::Internal::StringReference::StringReference(&string, L"TextInputCustomCHSIMEBackgroundPage");
  v3(a2, *v4);
}
