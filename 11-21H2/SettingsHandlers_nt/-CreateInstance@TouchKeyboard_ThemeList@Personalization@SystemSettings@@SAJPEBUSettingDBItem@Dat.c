/*
 * XREFs of ?CreateInstance@TouchKeyboard_ThemeList@Personalization@SystemSettings@@SAJPEBUSettingDBItem@DataModel@3@PEAPEAUISettingItem@53@@Z @ 0x18013E830
 * Callers:
 *     <none>
 * Callees:
 *     ??$Make@VTouchKeyboard_ThemeList@Personalization@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VTouchKeyboard_ThemeList@Personalization@SystemSettings@@@12@XZ @ 0x18013D92C (--$Make@VTouchKeyboard_ThemeList@Personalization@SystemSettings@@$$V@Details@WRL@Microsoft@@YA-A.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall SystemSettings::Personalization::TouchKeyboard_ThemeList::CreateInstance(
        const struct SystemSettings::DataModel::SettingDBItem *a1,
        struct SystemSettings::DataModel::ISettingItem **a2)
{
  unsigned int v4; // edi
  __int64 v5; // rcx
  __int64 v7; // [rsp+40h] [rbp+18h] BYREF

  v4 = -2147024882;
  Microsoft::WRL::Details::Make<SystemSettings::Personalization::TouchKeyboard_ThemeList,>((__int64)&v7);
  v5 = v7;
  if ( v7 )
  {
    if ( a1 )
    {
      *(_QWORD *)(v7 + 120) = *((_QWORD *)a1 + 5);
      v5 = v7;
    }
    *(_QWORD *)(v5 + 128) = a1;
    v4 = (**(__int64 (__fastcall ***)(__int64, GUID *, struct SystemSettings::DataModel::ISettingItem **))(v7 + 32))(
           v7 + 32,
           &GUID_40c037cc_d8bf_489e_8697_d66baa3221bf,
           a2);
    v5 = v7;
  }
  if ( v5 )
  {
    v7 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)(v5 + 32) + 16LL))(v5 + 32);
  }
  return v4;
}
