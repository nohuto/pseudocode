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
        _WORD **a4,
        __int64 a5)
{
  _QWORD *v9; // rax
  _QWORD *v10; // rdi
  __int64 v11; // rax
  __int64 v12; // rdx
  __int64 v13; // rdx
  _QWORD *v14; // rax
  void *v16[4]; // [rsp+30h] [rbp-81h] BYREF
  _QWORD v17[8]; // [rsp+50h] [rbp-61h] BYREF
  _QWORD v18[8]; // [rsp+90h] [rbp-21h] BYREF
  _BYTE v19[40]; // [rsp+D0h] [rbp+1Fh] BYREF

  *a1 = 0LL;
  v9 = operator new(376LL, (const struct std::nothrow_t *)&std::nothrow);
  v10 = v9;
  v16[0] = v9;
  v16[1] = v9;
  if ( v9 )
  {
    v16[2] = v9;
    v11 = std::wstring::wstring((__int64)v19, *a4);
    v12 = *a3;
    v17[0] = off_180292280;
    v17[1] = v12;
    v17[7] = v17;
    v13 = *a2;
    v18[0] = off_180292250;
    v18[1] = v13;
    v18[7] = v18;
    v14 = SystemSettings::Personalization::Background_StickersDialogHandler::Background_StickersDialogHandler(
            v10,
            (__int64)v18,
            (__int64)v17,
            v11);
    Microsoft::WRL::ComPtr<SystemSettings::Personalization::Background_StickersDialogHandler>::Attach(a1, (__int64)v14);
    v16[0] = 0LL;
  }
  Microsoft::WRL::Details::MakeAllocator<SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting>::~MakeAllocator<SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting>(v16);
  return a1;
}
