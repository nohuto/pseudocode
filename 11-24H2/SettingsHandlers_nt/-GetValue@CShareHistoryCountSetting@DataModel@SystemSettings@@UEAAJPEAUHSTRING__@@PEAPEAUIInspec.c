/*
 * XREFs of ?GetValue@CShareHistoryCountSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180106930
 * Callers:
 *     <none>
 * Callees:
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x18002DBB0 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ?GetValue@?$CListSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettingItem@23@@Z@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18007F110 (-GetValue@-$CListSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettingItem.c)
 *     ??$Make@VCShareSetting@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCShareSetting@DataModel@SystemSettings@@@12@XZ @ 0x180105500 (--$Make@VCShareSetting@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCShar.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802DC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CShareHistoryCountSetting::GetValue(
        SystemSettings::DataModel::CShareHistoryCountSetting *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  const unsigned __int16 *v6; // r8
  __int64 (__fastcall ***v7)(_QWORD, GUID *, struct IInspectable **); // rcx
  __int64 *v8; // rax
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // rcx
  __int64 result; // rax
  char v13; // [rsp+20h] [rbp-18h] BYREF
  __int64 v14; // [rsp+50h] [rbp+18h] BYREF

  WindowsGetStringRawBuffer((HSTRING)a2, 0LL);
  *a3 = 0LL;
  if ( !SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18035FDF0, v6) )
    return SystemSettings::DataModel::CListSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>::GetValue(
             (__int64 *)this,
             a2,
             (const unsigned __int16 *)a3);
  v7 = (__int64 (__fastcall ***)(_QWORD, GUID *, struct IInspectable **))*((_QWORD *)this + 31);
  if ( v7 )
    return (**v7)(v7, &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90, a3);
  v8 = Microsoft::WRL::Details::Make<SystemSettings::DataModel::CShareSetting,>(&v14);
  v9 = 0LL;
  if ( &v13 != (char *)v8 )
  {
    v9 = *v8;
    *v8 = 0LL;
  }
  v10 = *((_QWORD *)this + 31);
  *((_QWORD *)this + 31) = v9;
  if ( v10 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
  v11 = v14;
  if ( v14 )
  {
    v14 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
  }
  v7 = (__int64 (__fastcall ***)(_QWORD, GUID *, struct IInspectable **))*((_QWORD *)this + 31);
  result = v7 == 0LL ? 0x8007000E : 0;
  if ( v7 )
    return (**v7)(v7, &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90, a3);
  return result;
}
