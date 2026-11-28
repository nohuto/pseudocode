/*
 * XREFs of ?GetValue@CMagnifierMonitorItem@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z @ 0x1800C9D30
 * Callers:
 *     <none>
 * Callees:
 *     ?CreateUInt32@PropValueHelper@DataModel@SystemSettings@@SAJIPEAPEAUIInspectable@@@Z @ 0x1800303B0 (-CreateUInt32@PropValueHelper@DataModel@SystemSettings@@SAJIPEAPEAUIInspectable@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004E120 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_MPMZ@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1800CE1BC (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_MPMZ@@@details@wil@@QEAA_NW4Repor.c)
 */

__int64 __fastcall SystemSettings::DataModel::CMagnifierMonitorItem::GetValue(
        SystemSettings::DataModel::CMagnifierMonitorItem *this,
        struct IInspectable **a2)
{
  int UInt32; // eax
  unsigned int v5; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_MPMZ>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_MPMZ>::GetImpl'::`2'::impl);
  *a2 = 0LL;
  UInt32 = SystemSettings::DataModel::PropValueHelper::CreateUInt32(*((_DWORD *)this + 70), a2);
  v5 = UInt32;
  if ( UInt32 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x7F5,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\magnifier.cpp",
    (const char *)(unsigned int)UInt32);
  return v5;
}
