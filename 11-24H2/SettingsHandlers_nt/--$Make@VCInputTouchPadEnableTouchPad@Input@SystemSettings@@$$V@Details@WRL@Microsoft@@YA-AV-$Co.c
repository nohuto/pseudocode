/*
 * XREFs of ??$Make@VCInputTouchPadEnableTouchPad@Input@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCInputTouchPadEnableTouchPad@Input@SystemSettings@@@12@XZ @ 0x1801F9CFC
 * Callers:
 *     ?CreateInstance@CInputTouchPadEnableTouchPad@Input@SystemSettings@@SAJPEBUSettingDBItem@DataModel@3@PEAPEAUISettingItem@53@@Z @ 0x1801FD7C0 (-CreateInstance@CInputTouchPadEnableTouchPad@Input@SystemSettings@@SAJPEBUSettingDBItem@DataMode.c)
 * Callees:
 *     ??1?$MakeAllocator@VCBrailleTableLanguageOutputSetting@Accessibility@SystemSettings@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x18004EF00 (--1-$MakeAllocator@VCBrailleTableLanguageOutputSetting@Accessibility@SystemSettings@@@Details@WR.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18006115C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CInputTouchPadEnableTouchPad@Input@SystemSettings@@QEAA@XZ @ 0x1801FB1AC (--0CInputTouchPadEnableTouchPad@Input@SystemSettings@@QEAA@XZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802DC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 *__fastcall Microsoft::WRL::Details::Make<SystemSettings::Input::CInputTouchPadEnableTouchPad,>(__int64 *a1)
{
  void *v2; // rax
  __int64 v3; // rdi
  void *v5; // [rsp+58h] [rbp+10h] BYREF
  void *v6; // [rsp+60h] [rbp+18h]
  void *v7; // [rsp+68h] [rbp+20h]

  *a1 = 0LL;
  v2 = operator new(0xF8uLL, (const struct std::nothrow_t *)&std::nothrow);
  v5 = v2;
  v6 = v2;
  if ( v2 )
  {
    v7 = v2;
    v3 = SystemSettings::Input::CInputTouchPadEnableTouchPad::CInputTouchPadEnableTouchPad((SystemSettings::Input::CInputTouchPadEnableTouchPad *)v2);
    if ( *a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v3;
    v5 = 0LL;
  }
  Microsoft::WRL::Details::MakeAllocator<SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting>::~MakeAllocator<SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting>(&v5);
  return a1;
}
