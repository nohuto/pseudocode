/*
 * XREFs of Microsoft::WRL::Details::Make_SystemSettings::Personalization::Background_StickersDialogHandler__lambda_e5c8d1590437e6f4093dbc1456179e78__&__lambda_8c6e18ca3b7a041a654b6c48f0edb3bb__&_unsigned_short___ @ 0x180103624
 * Callers:
 *     ?GetValue@BackgroundChooseBackground@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18010AFF0 (-GetValue@BackgroundChooseBackground@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAU.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18000FA6C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800244B4 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ??1?$MakeAllocator@VCBrailleTableLanguageOutputSetting@Accessibility@SystemSettings@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x180024AE0 (--1-$MakeAllocator@VCBrailleTableLanguageOutputSetting@Accessibility@SystemSettings@@@Details@WR.c)
 *     ??0Background_StickersDialogHandler@Personalization@SystemSettings@@QEAA@V?$function@$$A6AXXZ@std@@0V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@4@@Z @ 0x180105884 (--0Background_StickersDialogHandler@Personalization@SystemSettings@@QEAA@V-$function@$$A6AXXZ@st.c)
 *     ?Attach@?$ComPtr@VBackground_StickersDialogHandler@Personalization@SystemSettings@@@WRL@Microsoft@@QEAAXPEAVBackground_StickersDialogHandler@Personalization@SystemSettings@@@Z @ 0x180107DCC (-Attach@-$ComPtr@VBackground_StickersDialogHandler@Personalization@SystemSettings@@@WRL@Microsof.c)
 */

_QWORD *__fastcall Microsoft::WRL::Details::Make_SystemSettings::Personalization::Background_StickersDialogHandler__lambda_e5c8d1590437e6f4093dbc1456179e78_____lambda_8c6e18ca3b7a041a654b6c48f0edb3bb____unsigned_short___(
        _QWORD *a1,
        __int64 *a2,
        __int64 *a3,
        __int64 *a4)
{
  void *v8; // rax
  void *v9; // rdi
  _QWORD *v10; // rax
  __int64 v11; // rdx
  __int64 v12; // rdx
  __int64 v13; // rax
  void *v15; // [rsp+30h] [rbp-81h] BYREF
  void *v16; // [rsp+38h] [rbp-79h]
  void *v17; // [rsp+40h] [rbp-71h]
  _QWORD v18[8]; // [rsp+50h] [rbp-61h] BYREF
  _QWORD v19[8]; // [rsp+90h] [rbp-21h] BYREF
  _QWORD v20[5]; // [rsp+D0h] [rbp+1Fh] BYREF

  *a1 = 0LL;
  v8 = operator new(0x178uLL, (const struct std::nothrow_t *)&std::nothrow);
  v9 = v8;
  v15 = v8;
  v16 = v8;
  if ( v8 )
  {
    v17 = v8;
    v10 = std::wstring::wstring(v20, *a4);
    v11 = *a3;
    v18[0] = off_180292280;
    v18[1] = v11;
    v18[7] = v18;
    v12 = *a2;
    v19[0] = off_180292250;
    v19[1] = v12;
    v19[7] = v19;
    v13 = SystemSettings::Personalization::Background_StickersDialogHandler::Background_StickersDialogHandler(
            v9,
            v19,
            v18,
            v10,
            1,
            v15,
            v16);
    Microsoft::WRL::ComPtr<SystemSettings::Personalization::Background_StickersDialogHandler>::Attach(a1, v13);
    v15 = 0LL;
  }
  Microsoft::WRL::Details::MakeAllocator<SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting>::~MakeAllocator<SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting>(&v15);
  return a1;
}
