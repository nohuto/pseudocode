/*
 * XREFs of ?GetNamedValue@CInBoxATBoolStateSetting@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800E0640
 * Callers:
 *     <none>
 * Callees:
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x18002DBB0 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180030FA0 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEAUHSTRING__@@PEAPEAUIInspectable@@@.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x180036310 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 *     ?GetNamedValue@?$CDataSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettingItem@23@@Z@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180043DD0 (-GetNamedValue@-$CDataSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettin.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004E120 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ScreenTintQuickAction@@@details@wil@@QEAA_NXZ @ 0x18004F968 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_ScreenTintQuickAction@@@details@w.c)
 */

__int64 __fastcall SystemSettings::DataModel::CInBoxATBoolStateSetting::GetNamedValue(
        SystemSettings::DataModel::CInBoxATBoolStateSetting *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  HSTRING *v6; // r8
  int v7; // edx
  int v8; // edx
  int v9; // edx
  int v10; // edx
  __int64 v11; // rdx
  HRESULT ResourceStringById; // ebx
  __int64 v13; // rdx
  HSTRING *v14; // r8
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  HSTRING string; // [rsp+48h] [rbp+20h] BYREF

  if ( !SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180356520, (const unsigned __int16 *)a3) )
    return SystemSettings::DataModel::CDataSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>::GetNamedValue(
             (__int64)this,
             a2,
             a3);
  string = 0LL;
  v7 = *(_DWORD *)(*(_QWORD *)(*((_QWORD *)this + 11) + 32LL) + 264LL);
  if ( v7 )
  {
    v8 = v7 - 1;
    if ( v8 )
    {
      v9 = v8 - 2;
      if ( v9 )
      {
        v10 = v9 - 3;
        if ( v10 )
        {
          v11 = (unsigned int)(v10 - 1);
          if ( (_DWORD)v11 )
          {
            if ( (_DWORD)v11 == 1 )
            {
              if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_ScreenTintQuickAction>::__private_IsEnabled(
                     (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ScreenTintQuickAction>::GetImpl'::`2'::impl,
                     v11,
                     (__int64)v6) )
              {
                ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                                       (SystemSettings::DataModel *)L"Accessibility_QuickAction_ScreenTintStatus",
                                       &string,
                                       v14);
                if ( ResourceStringById < 0 )
                {
                  v13 = 371LL;
                  goto LABEL_25;
                }
              }
              else
              {
                ResourceStringById = WindowsCreateString(&LocaleName, 0, &string);
                if ( ResourceStringById < 0 )
                {
                  v13 = 376LL;
                  goto LABEL_25;
                }
              }
            }
            else
            {
              ResourceStringById = WindowsCreateString(&LocaleName, 0, &string);
              if ( ResourceStringById < 0 )
              {
                v13 = 382LL;
LABEL_25:
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  (void *)v13,
                  (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\acccommon.cpp",
                  (const char *)(unsigned int)ResourceStringById);
                return (unsigned int)ResourceStringById;
              }
            }
          }
          else
          {
            ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                                   (SystemSettings::DataModel *)L"Accessibility_QuickAction_VoiceAccessStatus",
                                   &string,
                                   v6);
            if ( ResourceStringById < 0 )
            {
              v13 = 361LL;
              goto LABEL_25;
            }
          }
        }
        else
        {
          ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                                 (SystemSettings::DataModel *)L"Accessibility_QuickAction_TestLCStatus",
                                 &string,
                                 v6);
          if ( ResourceStringById < 0 )
          {
            v13 = 365LL;
            goto LABEL_25;
          }
        }
      }
      else
      {
        ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                               (SystemSettings::DataModel *)L"Accessibility_QuickAction_ColorFiltersStatus",
                               &string,
                               v6);
        if ( ResourceStringById < 0 )
        {
          v13 = 357LL;
          goto LABEL_25;
        }
      }
    }
    else
    {
      ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                             (SystemSettings::DataModel *)L"Accessibility_QuickAction_MagnifierStatus",
                             &string,
                             v6);
      if ( ResourceStringById < 0 )
      {
        v13 = 353LL;
        goto LABEL_25;
      }
    }
  }
  else
  {
    ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                           (SystemSettings::DataModel *)L"Accessibility_QuickAction_NarratorStatus",
                           &string,
                           v6);
    if ( ResourceStringById < 0 )
    {
      v13 = 349LL;
      goto LABEL_25;
    }
  }
  return SystemSettings::DataModel::PropValueHelper::CreateString(string, a3);
}
