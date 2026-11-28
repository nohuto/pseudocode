/*
 * XREFs of ?HandleNotification@VoicePackageSetting@Speech@SystemSettings@@UEAAXUAddVoicesNotificationData@23@@Z @ 0x1800D6CD0
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18001FA84 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x18002283C (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ??$?8GU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@0@Z @ 0x180025844 (--$-8GU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA_NAEBV-$basic_string@GU-$char_traits@G@std@.c)
 */

void __fastcall SystemSettings::Speech::VoicePackageSetting::HandleNotification(__int64 a1, __int64 a2)
{
  __int64 v2; // rdi
  unsigned int v4; // r8d
  _DWORD *v5; // r11
  SystemSettings::DataModel::CSettingBase *v6; // rcx
  const WCHAR *v7; // rdx
  SystemSettings::DataModel::CSettingBase *v8; // rbx
  unsigned int v9; // r8d
  unsigned int v10; // r8d
  unsigned int v11; // r8d
  const WCHAR *v12; // rdx
  unsigned int v13; // r8d
  unsigned __int64 v14; // rdx

  v2 = a2 + 8;
  if ( std::operator==<unsigned short>((char *)(a2 + 8), (_QWORD *)(a1 + 40)) )
  {
    switch ( *v5 )
    {
      case 1:
        *(_DWORD *)(a1 + 72) = v5[11];
        v8 = (SystemSettings::DataModel::CSettingBase *)(a1 - 216);
        SystemSettings::DataModel::CSettingBase::OnValueChanged(v8, L"IsApplicable", v4);
        SystemSettings::DataModel::CSettingBase::OnValueChanged(v8, L"IsEnabled", v13);
        v12 = L"ActivityProgress";
        break;
      case 2:
        *(_DWORD *)(a1 + 72) = 0;
        v8 = (SystemSettings::DataModel::CSettingBase *)(a1 - 216);
        SystemSettings::DataModel::CSettingBase::OnValueChanged(v8, L"ActivityProgress", v4);
        SystemSettings::DataModel::CSettingBase::OnValueChanged(v8, L"RemoveText", v9);
        SystemSettings::DataModel::CSettingBase::OnValueChanged(v8, L"IsEnabled", v10);
        v12 = L"IsApplicable";
        break;
      case 3:
        v6 = (SystemSettings::DataModel::CSettingBase *)(a1 - 216);
        v7 = L"IsEnabled";
        goto LABEL_9;
      default:
        goto LABEL_10;
    }
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v8, v12, v11);
    v6 = v8;
    v7 = L"IsProgressEnabled";
LABEL_9:
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v6, v7, v4);
  }
LABEL_10:
  v14 = *(_QWORD *)(v2 + 24);
  if ( v14 >= 8 )
    std::_Deallocate<16,0>(*(char **)v2, 2 * v14 + 2);
  *(_QWORD *)(v2 + 16) = 0LL;
  *(_WORD *)v2 = 0;
  *(_QWORD *)(v2 + 24) = 7LL;
}
