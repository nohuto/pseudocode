/*
 * XREFs of ??$Make@VJapaneseIme_NewImeSettingDescription_Plugin@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VJapaneseIme_NewImeSettingDescription_Plugin@DataModel@SystemSettings@@@12@XZ @ 0x1800EB4C0
 * Callers:
 *     ?CreateInstance@JapaneseIme_NewImeSettingDescription_Plugin@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z @ 0x1800EC410 (-CreateInstance@JapaneseIme_NewImeSettingDescription_Plugin@DataModel@SystemSettings@@SAJPEBUSet.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000F124 (--3@YAXPEAX_K@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18001247C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0JapaneseIme_NewImeSettingDescription_Plugin@DataModel@SystemSettings@@QEAA@XZ @ 0x1800EB7A0 (--0JapaneseIme_NewImeSettingDescription_Plugin@DataModel@SystemSettings@@QEAA@XZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
_QWORD *__fastcall Microsoft::WRL::Details::Make<SystemSettings::DataModel::JapaneseIme_NewImeSettingDescription_Plugin,>(
        _QWORD *a1)
{
  SystemSettings::DataModel::JapaneseIme_NewImeSettingDescription_Plugin *v2; // rax
  __int64 v3; // rdi

  *a1 = 0LL;
  v2 = (SystemSettings::DataModel::JapaneseIme_NewImeSettingDescription_Plugin *)operator new(
                                                                                   0xD8uLL,
                                                                                   (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = SystemSettings::DataModel::JapaneseIme_NewImeSettingDescription_Plugin::JapaneseIme_NewImeSettingDescription_Plugin(v2);
    if ( *a1 )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v3;
  }
  return a1;
}
