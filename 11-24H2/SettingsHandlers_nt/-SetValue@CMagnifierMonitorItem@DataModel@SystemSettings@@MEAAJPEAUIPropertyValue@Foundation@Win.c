/*
 * XREFs of ?SetValue@CMagnifierMonitorItem@DataModel@SystemSettings@@MEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x1800CC550
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004E120 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180050054 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?WriteGlobalMagnification@MagnifierDisplayTech@DataModel@SystemSettings@@SAJK@Z @ 0x1800CCB84 (-WriteGlobalMagnification@MagnifierDisplayTech@DataModel@SystemSettings@@SAJK@Z.c)
 *     ?WritePerMonitorZoom@MagnifierDisplayTech@DataModel@SystemSettings@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@Z @ 0x1800CCBFC (-WritePerMonitorZoom@MagnifierDisplayTech@DataModel@SystemSettings@@SAJAEBV-$basic_string@GU-$ch.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_MPMZ@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1800CE1BC (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_MPMZ@@@details@wil@@QEAA_NW4Repor.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802DC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall SystemSettings::DataModel::CMagnifierMonitorItem::SetValue(
        SystemSettings::DataModel::CMagnifierMonitorItem *this,
        struct Windows::Foundation::IPropertyValue *a2)
{
  __int64 v5; // rax
  int v6; // edi
  __int64 v7; // rdx
  __int64 v8; // rdx
  unsigned int v9; // r8d
  unsigned int v10; // r8d
  unsigned int v11; // r8d
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  unsigned int v13; // [rsp+38h] [rbp+10h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_MPMZ>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_MPMZ>::GetImpl'::`2'::impl);
  if ( !a2 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x800,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\magnifier.cpp",
      (const char *)0x80070057LL);
    return 2147942487LL;
  }
  v5 = *(_QWORD *)a2;
  v13 = 0;
  v6 = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValue *, unsigned int *))(v5 + 96))(a2, &v13);
  if ( v6 < 0 )
  {
    v7 = 2051LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v7,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\magnifier.cpp",
      (const char *)(unsigned int)v6);
    return (unsigned int)v6;
  }
  v8 = v13;
  if ( v13 <= 0x64 )
    goto LABEL_10;
  if ( v13 >= 0x640 )
  {
    v8 = 1600LL;
    v13 = 1600;
    goto LABEL_11;
  }
  if ( v13 <= 0x64 )
  {
LABEL_10:
    v8 = 100LL;
    v13 = 100;
  }
LABEL_11:
  if ( *((_BYTE *)this + 328) )
  {
    v6 = SystemSettings::DataModel::MagnifierDisplayTech::WriteGlobalMagnification(v8);
    if ( v6 < 0 )
    {
      v7 = 2062LL;
      goto LABEL_5;
    }
  }
  else
  {
    v6 = SystemSettings::DataModel::MagnifierDisplayTech::WritePerMonitorZoom((char *)this + 288, v8);
    if ( v6 < 0 )
    {
      v7 = 2066LL;
      goto LABEL_5;
    }
    if ( *((_BYTE *)this + 329) )
    {
      v6 = SystemSettings::DataModel::MagnifierDisplayTech::WriteGlobalMagnification(v13);
      if ( v6 < 0 )
      {
        v7 = 2069LL;
        goto LABEL_5;
      }
    }
  }
  *((_DWORD *)this + 70) = v13;
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, L"Value", v9);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)&stru_180356D38, v10);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)&stru_180356D18, v11);
  return 0LL;
}
