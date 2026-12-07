/*
 * XREFs of ?get_Description@CMagnifierMonitorItem@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_MPMZ@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 */

__int64 __fastcall SystemSettings::DataModel::CMagnifierMonitorItem::get_Description(
        SystemSettings::DataModel::CMagnifierMonitorItem *this,
        HSTRING *a2)
{
  _QWORD *v4; // rbx
  HSTRING_HEADER *v5; // rax
  HRESULT v6; // eax
  unsigned __int32 v7; // ebx
  int v9[2]; // [rsp+20h] [rbp-38h] BYREF
  HSTRING_HEADER v10; // [rsp+28h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_MPMZ>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_MPMZ>::GetImpl'::`2'::impl);
  *a2 = 0LL;
  v4 = (_QWORD *)((char *)this + 216);
  if ( v4[3] > 7uLL )
  {
    v4 = (_QWORD *)*v4;
  }
  *(_QWORD *)v9 = v4;
  v5 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v10, (const WCHAR **)v9);
  v6 = WindowsDuplicateString((HSTRING)v5[1].Reserved.Reserved1, a2);
  v7 = v6;
  if ( v6 >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    1898LL,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\magnifier.cpp",
    (const char *)(unsigned int)v6);
  return v7;
}
