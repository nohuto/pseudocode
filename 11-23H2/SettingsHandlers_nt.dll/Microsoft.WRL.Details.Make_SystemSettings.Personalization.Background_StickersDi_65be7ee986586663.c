/*
 * XREFs of Microsoft::WRL::Details::Make_SystemSettings::Personalization::Background_StickersDialogHandler__lambda_e5c8d1590437e6f4093dbc1456179e78__&__lambda_8c6e18ca3b7a041a654b6c48f0edb3bb__&_unsigned_short___
 * Callers:
 *     ?GetValue@BackgroundChooseBackground@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     ??0Background_StickersDialogHandler@Personalization@SystemSettings@@QEAA@V?$function@$$A6AXXZ@std@@0V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@4@@Z
 *     ??1?$MakeAllocator@VCBrailleTableLanguageOutputSetting@Accessibility@SystemSettings@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?Attach@?$ComPtr@VBackground_StickersDialogHandler@Personalization@SystemSettings@@@WRL@Microsoft@@QEAAXPEAVBackground_StickersDialogHandler@Personalization@SystemSettings@@@Z
 */

__int64 *__fastcall Microsoft::WRL::Details::Make_SystemSettings::Personalization::Background_StickersDialogHandler__lambda_e5c8d1590437e6f4093dbc1456179e78_____lambda_8c6e18ca3b7a041a654b6c48f0edb3bb____unsigned_short___(
        __int64 *a1,
        __int64 *a2,
        __int64 *a3,
        _WORD **a4)
{
  _QWORD *v8; // rax
  _QWORD *v9; // rdi
  __int64 v10; // rax
  __int64 v11; // rdx
  __int64 v12; // rdx
  _QWORD *v13; // rax
  void *v15[4]; // [rsp+30h] [rbp-81h] BYREF
  _QWORD v16[8]; // [rsp+50h] [rbp-61h] BYREF
  _QWORD v17[8]; // [rsp+90h] [rbp-21h] BYREF
  _BYTE v18[40]; // [rsp+D0h] [rbp+1Fh] BYREF

  *a1 = 0LL;
  v8 = operator new(376LL, (const struct std::nothrow_t *)&std::nothrow);
  v9 = v8;
  v15[0] = v8;
  v15[1] = v8;
  if ( v8 )
  {
    v15[2] = v8;
    v10 = std::wstring::wstring((__int64)v18, *a4);
    v11 = *a3;
    v16[0] = off_180292280;
    v16[1] = v11;
    v16[7] = v16;
    v12 = *a2;
    v17[0] = off_180292250;
    v17[1] = v12;
    v17[7] = v17;
    v13 = SystemSettings::Personalization::Background_StickersDialogHandler::Background_StickersDialogHandler(
            v9,
            (__int64)v17,
            (__int64)v16,
            v10);
    Microsoft::WRL::ComPtr<SystemSettings::Personalization::Background_StickersDialogHandler>::Attach(a1, (__int64)v13);
    v15[0] = 0LL;
  }
  Microsoft::WRL::Details::MakeAllocator<SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting>::~MakeAllocator<SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting>(v15);
  return a1;
}
