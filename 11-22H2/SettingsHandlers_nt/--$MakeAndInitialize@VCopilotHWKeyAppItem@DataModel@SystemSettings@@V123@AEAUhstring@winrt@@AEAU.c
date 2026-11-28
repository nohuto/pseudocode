/*
 * XREFs of ??$MakeAndInitialize@VCopilotHWKeyAppItem@DataModel@SystemSettings@@V123@AEAUhstring@winrt@@AEAU45@AEAU45@AEAU45@@Details@WRL@Microsoft@@YAJPEAPEAVCopilotHWKeyAppItem@DataModel@SystemSettings@@AEAUhstring@winrt@@111@Z @ 0x18015F170
 * Callers:
 *     ?SetAppsList@TextInput_CopilotHardwareKeyboardChoice@Personalization@SystemSettings@@AEAA?AV?$vector@V?$com_ptr_t@VCopilotHWKeyAppItem@DataModel@SystemSettings@@Uerr_returncode_policy@wil@@@wil@@V?$allocator@V?$com_ptr_t@VCopilotHWKeyAppItem@DataModel@SystemSettings@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@XZ @ 0x18016C784 (-SetAppsList@TextInput_CopilotHardwareKeyboardChoice@Personalization@SystemSettings@@AEAA-AV-$ve.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18000FA6C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VCBrailleTableLanguageOutputSetting@Accessibility@SystemSettings@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x180024AE0 (--1-$MakeAllocator@VCBrailleTableLanguageOutputSetting@Accessibility@SystemSettings@@@Details@WR.c)
 *     ??0hstring@winrt@@QEAA@AEBU01@@Z @ 0x1800F756C (--0hstring@winrt@@QEAA@AEBU01@@Z.c)
 *     ??0CopilotHWKeyAppItem@DataModel@SystemSettings@@QEAA@XZ @ 0x180160818 (--0CopilotHWKeyAppItem@DataModel@SystemSettings@@QEAA@XZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18025BC90 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<SystemSettings::DataModel::CopilotHWKeyAppItem,SystemSettings::DataModel::CopilotHWKeyAppItem,winrt::hstring &,winrt::hstring &,winrt::hstring &,winrt::hstring &>(
        __int64 *a1,
        struct winrt::hstring *a2,
        winrt::impl **a3,
        winrt::impl **a4,
        struct winrt::hstring *a5)
{
  void *v8; // rax
  int v9; // ebx
  __int64 v10; // r15
  __int64 (__fastcall *v11)(__int64, winrt::hstring *, winrt::hstring *, winrt::hstring *, winrt::hstring *); // r14
  winrt::hstring *v12; // rsi
  winrt::hstring *v13; // rdi
  winrt::hstring *v14; // rbx
  winrt::hstring *v15; // rax
  void *v17; // [rsp+30h] [rbp-50h] BYREF
  _BYTE v18[8]; // [rsp+38h] [rbp-48h] BYREF
  _BYTE v19[8]; // [rsp+40h] [rbp-40h] BYREF
  _BYTE v20[8]; // [rsp+48h] [rbp-38h] BYREF
  __int64 v21; // [rsp+50h] [rbp-30h]
  _BYTE *v22; // [rsp+58h] [rbp-28h]
  _BYTE *v23; // [rsp+60h] [rbp-20h]
  _BYTE *v24; // [rsp+68h] [rbp-18h]
  void *v25; // [rsp+C0h] [rbp+40h] BYREF
  struct winrt::hstring *v26; // [rsp+C8h] [rbp+48h]

  v26 = a2;
  *a1 = 0LL;
  v8 = operator new(0xC0uLL, (const struct std::nothrow_t *)&std::nothrow);
  v25 = v8;
  v17 = v8;
  if ( v8 )
  {
    v10 = SystemSettings::DataModel::CopilotHWKeyAppItem::CopilotHWKeyAppItem((SystemSettings::DataModel::CopilotHWKeyAppItem *)v8);
    v21 = v10;
    v25 = 0LL;
    v11 = *(__int64 (__fastcall **)(__int64, winrt::hstring *, winrt::hstring *, winrt::hstring *, winrt::hstring *))(*(_QWORD *)v10 + 184LL);
    v22 = v18;
    v12 = winrt::hstring::hstring((winrt::hstring *)v18, (winrt::impl **)a5);
    v23 = v19;
    v13 = winrt::hstring::hstring((winrt::hstring *)v19, a4);
    v24 = v20;
    v14 = winrt::hstring::hstring((winrt::hstring *)v20, a3);
    v15 = winrt::hstring::hstring((winrt::hstring *)&v17, (winrt::impl **)v26);
    v9 = v11(v10, v15, v14, v13, v12);
    if ( v9 >= 0 )
    {
      if ( v10 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 8LL))(v10);
      *a1 = v10;
      if ( v10 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
      v9 = 0;
    }
    else if ( v10 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
    }
  }
  else
  {
    v9 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting>::~MakeAllocator<SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting>(&v25);
  return (unsigned int)v9;
}
