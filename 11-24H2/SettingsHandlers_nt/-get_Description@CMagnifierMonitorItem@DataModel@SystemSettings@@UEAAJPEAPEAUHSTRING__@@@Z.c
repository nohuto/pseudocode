/*
 * XREFs of ?get_Description@CMagnifierMonitorItem@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1800CE420
 * Callers:
 *     <none>
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x180036450 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004E120 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18005DC30 (__security_check_cookie.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_MPMZ@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1800CE1BC (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_MPMZ@@@details@wil@@QEAA_NW4Repor.c)
 */

__int64 __fastcall SystemSettings::DataModel::CMagnifierMonitorItem::get_Description(
        SystemSettings::DataModel::CMagnifierMonitorItem *this,
        HSTRING *a2)
{
  unsigned int v4; // r8d
  _QWORD *v5; // rbx
  HSTRING_HEADER *v6; // rax
  HRESULT v7; // eax
  unsigned __int32 v8; // ebx
  int v10[2]; // [rsp+20h] [rbp-38h] BYREF
  HSTRING_HEADER v11; // [rsp+28h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_MPMZ>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_MPMZ>::GetImpl'::`2'::impl);
  *a2 = 0LL;
  v5 = (_QWORD *)((char *)this + 216);
  if ( v5[3] > 7uLL )
    v5 = (_QWORD *)*v5;
  *(_QWORD *)v10 = v5;
  v6 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v11, (const WCHAR **)v10, v4);
  v7 = WindowsDuplicateString((HSTRING)v6[1].Reserved.Reserved1, a2);
  v8 = v7;
  if ( v7 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x76A,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\magnifier.cpp",
    (const char *)(unsigned int)v7);
  return v8;
}
