/*
 * XREFs of ?HandleNotification@VoicePackageSetting@Speech@SystemSettings@@UEAAXUAddVoicesNotificationData@23@@Z @ 0x18012F5A0
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Traits_equal@U?$char_traits@G@std@@@std@@YA_NQEBG_K01@Z @ 0x180044AC4 (--$_Traits_equal@U-$char_traits@G@std@@@std@@YA_NQEBG_K01@Z.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180050054 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

void __fastcall SystemSettings::Speech::VoicePackageSetting::HandleNotification(__int64 a1, __int64 a2)
{
  _WORD *v2; // r8
  void **v3; // rdi
  __int64 v4; // r9
  void *v6; // rcx
  unsigned int v7; // r8d
  _DWORD *v8; // r10
  SystemSettings::DataModel::CSettingBase *v9; // rcx
  const HSTRING__ *v10; // rdx
  SystemSettings::DataModel::CSettingBase *v11; // rbx
  unsigned int v12; // r8d
  unsigned int v13; // r8d
  unsigned int v14; // r8d
  const HSTRING__ *v15; // rdx
  unsigned int v16; // r8d

  v2 = (_WORD *)(a1 + 40);
  v3 = (void **)(a2 + 8);
  v4 = *(_QWORD *)(a1 + 56);
  if ( *(_QWORD *)(a1 + 64) > 7uLL )
    v2 = *(_WORD **)v2;
  v6 = (void *)(a2 + 8);
  if ( *(_QWORD *)(a2 + 32) > 7uLL )
    v6 = *v3;
  if ( !std::_Traits_equal<std::char_traits<unsigned short>>((__int64)v6, *(_QWORD *)(a2 + 24), v2, v4) )
    goto LABEL_14;
  switch ( *v8 )
  {
    case 1:
      *(_DWORD *)(a1 + 72) = v8[11];
      v11 = (SystemSettings::DataModel::CSettingBase *)(a1 - 216);
      SystemSettings::DataModel::CSettingBase::OnValueChanged(v11, (const WCHAR *)&stru_180351100, v7);
      SystemSettings::DataModel::CSettingBase::OnValueChanged(v11, (const WCHAR *)&stru_180347370, v16);
      v15 = &stru_180364970;
      goto LABEL_12;
    case 2:
      *(_DWORD *)(a1 + 72) = 0;
      v11 = (SystemSettings::DataModel::CSettingBase *)(a1 - 216);
      SystemSettings::DataModel::CSettingBase::OnValueChanged(v11, (const WCHAR *)&stru_180364970, v7);
      SystemSettings::DataModel::CSettingBase::OnValueChanged(v11, (const WCHAR *)&stru_1803649D8, v12);
      SystemSettings::DataModel::CSettingBase::OnValueChanged(v11, (const WCHAR *)&stru_180347370, v13);
      v15 = &stru_180351100;
LABEL_12:
      SystemSettings::DataModel::CSettingBase::OnValueChanged(v11, (const WCHAR *)v15, v14);
      v9 = v11;
      v10 = &stru_180364998;
      goto LABEL_13;
    case 3:
      v9 = (SystemSettings::DataModel::CSettingBase *)(a1 - 216);
      v10 = &stru_180347370;
LABEL_13:
      SystemSettings::DataModel::CSettingBase::OnValueChanged(v9, (const WCHAR *)v10, v7);
      break;
  }
LABEL_14:
  std::wstring::_Tidy_deallocate(v3);
}
