/*
 * XREFs of ?CreateInstance@CSpeechTextToSpeechExplanationText@Speech@SystemSettings@@SAJPEBUSettingDBItem@DataModel@3@PEAPEAUISettingItem@53@@Z @ 0x18011E230
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18005DC30 (__security_check_cookie.c)
 *     ??$Make@VCPrivacyPersonalizationDataUsageExplanationText@SpeechPrivacy@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCPrivacyPersonalizationDataUsageExplanationText@SpeechPrivacy@SystemSettings@@@12@XZ @ 0x180115CE4 (--$Make@VCPrivacyPersonalizationDataUsageExplanationText@SpeechPrivacy@SystemSettings@@$$V@Detai.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802DC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall SystemSettings::Speech::CSpeechTextToSpeechExplanationText::CreateInstance(
        const struct SystemSettings::DataModel::SettingDBItem *a1,
        struct SystemSettings::DataModel::ISettingItem **a2)
{
  unsigned int v4; // esi
  SystemSettings::DataModel::CDisplayStringSetting *v5; // rbx
  SystemSettings::DataModel::CDisplayStringSetting *v7; // [rsp+20h] [rbp-18h] BYREF

  v4 = -2147024882;
  Microsoft::WRL::Details::Make<SystemSettings::SpeechPrivacy::CPrivacyPersonalizationDataUsageExplanationText,>(&v7);
  v5 = v7;
  if ( v7 )
  {
    if ( a1 )
      *((_QWORD *)v7 + 11) = *((_QWORD *)a1 + 5);
    *((_QWORD *)v5 + 12) = a1;
    v4 = (**(__int64 (__fastcall ***)(SystemSettings::DataModel::CDisplayStringSetting *, GUID *, struct SystemSettings::DataModel::ISettingItem **))v5)(
           v5,
           &GUID_40c037cc_d8bf_489e_8697_d66baa3221bf,
           a2);
  }
  if ( v5 )
    (*(void (__fastcall **)(SystemSettings::DataModel::CDisplayStringSetting *))(*(_QWORD *)v5 + 16LL))(v5);
  return v4;
}
