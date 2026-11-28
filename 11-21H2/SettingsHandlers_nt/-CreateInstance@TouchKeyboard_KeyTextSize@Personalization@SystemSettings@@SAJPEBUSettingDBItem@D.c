/*
 * XREFs of ?CreateInstance@TouchKeyboard_KeyTextSize@Personalization@SystemSettings@@SAJPEBUSettingDBItem@DataModel@3@PEAPEAUISettingItem@53@@Z @ 0x18013E510
 * Callers:
 *     <none>
 * Callees:
 *     ??$Make@VTouchKeyboard_KeyTextSize@Personalization@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VTouchKeyboard_KeyTextSize@Personalization@SystemSettings@@@12@XZ @ 0x18013D60C (--$Make@VTouchKeyboard_KeyTextSize@Personalization@SystemSettings@@$$V@Details@WRL@Microsoft@@YA.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall SystemSettings::Personalization::TouchKeyboard_KeyTextSize::CreateInstance(
        const struct SystemSettings::DataModel::SettingDBItem *a1,
        struct SystemSettings::DataModel::ISettingItem **a2)
{
  unsigned int v4; // edi
  SystemSettings::DataModel::CListSetting *v5; // rcx
  SystemSettings::DataModel::CListSetting *v7; // [rsp+40h] [rbp+18h] BYREF

  v4 = -2147024882;
  Microsoft::WRL::Details::Make<SystemSettings::Personalization::TouchKeyboard_KeyTextSize,>(&v7);
  v5 = v7;
  if ( v7 )
  {
    if ( a1 )
    {
      *((_QWORD *)v7 + 11) = *((_QWORD *)a1 + 5);
      v5 = v7;
    }
    *((_QWORD *)v5 + 12) = a1;
    v4 = (**(__int64 (__fastcall ***)(SystemSettings::DataModel::CListSetting *, GUID *, struct SystemSettings::DataModel::ISettingItem **))v7)(
           v7,
           &GUID_40c037cc_d8bf_489e_8697_d66baa3221bf,
           a2);
    v5 = v7;
  }
  if ( v5 )
  {
    v7 = 0LL;
    (*(void (__fastcall **)(SystemSettings::DataModel::CListSetting *))(*(_QWORD *)v5 + 16LL))(v5);
  }
  return v4;
}
