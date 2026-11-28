/*
 * XREFs of ?GetSetting@CLanguageIMESettingsJapaneseDB@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUISettingItem@23@@Z @ 0x1800ECF50
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18001247C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001B100 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$Make@VJapaneseIme_NewImeSettingDescription@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VJapaneseIme_NewImeSettingDescription@DataModel@SystemSettings@@@12@XZ @ 0x1800EB428 (--$Make@VJapaneseIme_NewImeSettingDescription@DataModel@SystemSettings@@$$V@Details@WRL@Microsof.c)
 *     ?OnNewImeSettingDescriptionShown@CJapaneseIMEData@@QEAAXXZ @ 0x1800F0418 (-OnNewImeSettingDescriptionShown@CJapaneseIMEData@@QEAAXXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::DataModel::CLanguageIMESettingsJapaneseDB::GetSetting(
        SystemSettings::DataModel::CLanguageIMESettingsJapaneseDB *this,
        HSTRING a2,
        struct SystemSettings::DataModel::ISettingItem **a3)
{
  const WCHAR *StringRawBuffer; // rax
  CJapaneseIMEData *v5; // rcx
  _QWORD *v6; // rbx
  int v7; // edi
  void *v8; // rax
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+18h]
  struct SystemSettings::DataModel::ISettingItem *v11; // [rsp+60h] [rbp+30h]
  _QWORD *v12; // [rsp+68h] [rbp+38h] BYREF

  *a3 = 0LL;
  v11 = 0LL;
  StringRawBuffer = WindowsGetStringRawBuffer(a2, 0LL);
  if ( CompareStringOrdinal(StringRawBuffer, -1, L"SystemSettings_Language_JapaneseIME_NewImeDescription", -1, 0) != 2 )
  {
LABEL_15:
    if ( !v11 )
      return 2147942487LL;
    *a3 = v11;
    return 0LL;
  }
  v11 = 0LL;
  Microsoft::WRL::Details::Make<SystemSettings::DataModel::JapaneseIme_NewImeSettingDescription,>((__int64 *)&v12);
  v6 = v12;
  if ( !v12 )
  {
    v7 = -2147024882;
    goto LABEL_8;
  }
  v12[31] = 0LL;
  v8 = qword_180334C28;
  if ( qword_180334C28 )
    goto LABEL_7;
  qword_180334C28 = 0LL;
  v8 = operator new(1uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v8 )
  {
    qword_180334C28 = v8;
LABEL_7:
    v6[31] = v8;
    CJapaneseIMEData::OnNewImeSettingDescriptionShown(v5);
    v12[32] = L"SystemSettings_Language_JapaneseIME_NewImeDescription";
    v6 = 0LL;
    v11 = (struct SystemSettings::DataModel::ISettingItem *)v12;
    v7 = 0;
    goto LABEL_8;
  }
  v7 = -2147024882;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xD6,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\imeoptionhandlers.cpp",
    (const char *)0x8007000ELL);
  v6 = v12;
LABEL_8:
  if ( v6 )
  {
    v12 = 0LL;
    (*(void (__fastcall **)(_QWORD *))(*v6 + 16LL))(v6);
  }
  if ( v7 >= 0 )
    goto LABEL_15;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x41,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\imeoptionhandlers.cpp",
    (const char *)(unsigned int)v7);
  if ( v11 )
    (*(void (__fastcall **)(struct SystemSettings::DataModel::ISettingItem *))(*(_QWORD *)v11 + 16LL))(v11);
  return (unsigned int)v7;
}
