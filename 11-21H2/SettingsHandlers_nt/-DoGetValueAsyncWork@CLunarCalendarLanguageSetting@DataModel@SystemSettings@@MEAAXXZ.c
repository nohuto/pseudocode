/*
 * XREFs of ?DoGetValueAsyncWork@CLunarCalendarLanguageSetting@DataModel@SystemSettings@@MEAAXXZ @ 0x1800DE330
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18001FA84 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x18002283C (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@AEBV01@@Z @ 0x18005AB58 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??0FeatureFunctorHost@details@wil@@QEAA@IAEBUDiagnosticsInfo@2@@Z @ 0x18005B27C (--0FeatureFunctorHost@details@wil@@QEAA@IAEBUDiagnosticsInfo@2@@Z.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_CloudStore@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1800605CC (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_CloudStore@@@details@wil@@QEAAX_NW4Report.c)
 *     ?RunFunctor@details@wil@@YAJAEAUIFunctor@12@AEAUIFunctorHost@12@@Z @ 0x1800609C0 (-RunFunctor@details@wil@@YAJAEAUIFunctor@12@AEAUIFunctorHost@12@@Z.c)
 *     ?assign@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@QEBD_K@Z @ 0x180064548 (-assign@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@QEBD_K@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=6
void __fastcall SystemSettings::DataModel::CLunarCalendarLanguageSetting::DoGetValueAsyncWork(
        SystemSettings::DataModel::CLunarCalendarLanguageSetting *this)
{
  char *v2; // rbx
  __int64 v3; // rdx
  __int64 v4; // r9
  struct wil::details::IFunctorHost *v5; // r8
  unsigned int v6; // r8d
  __int64 v7; // rax
  __int64 v8; // rcx
  __int64 v9; // rdx
  int v10; // [rsp+20h] [rbp-E0h] BYREF
  int v11; // [rsp+28h] [rbp-D8h]
  int v12; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v13; // [rsp+38h] [rbp-C8h]
  __int64 v14; // [rsp+40h] [rbp-C0h]
  __int16 v15; // [rsp+48h] [rbp-B8h]
  char v16; // [rsp+4Ah] [rbp-B6h]
  __int64 v17; // [rsp+50h] [rbp-B0h] BYREF
  _QWORD v18[3]; // [rsp+58h] [rbp-A8h] BYREF
  struct DiagnosticsInfo v19; // [rsp+70h] [rbp-90h] BYREF
  const char *v20; // [rsp+78h] [rbp-88h]
  const char *v21; // [rsp+80h] [rbp-80h]
  __int16 v22; // [rsp+88h] [rbp-78h]
  _BYTE v23[8]; // [rsp+90h] [rbp-70h] BYREF
  __int64 v24; // [rsp+98h] [rbp-68h]
  int v25; // [rsp+A4h] [rbp-5Ch]
  char *v26[3]; // [rsp+B8h] [rbp-48h] BYREF
  unsigned __int64 v27; // [rsp+D0h] [rbp-30h]
  char *v28; // [rsp+D8h] [rbp-28h]
  int *v29; // [rsp+E0h] [rbp-20h]
  __int64 *v30; // [rsp+E8h] [rbp-18h]
  char *v31[3]; // [rsp+F0h] [rbp-10h] BYREF
  unsigned __int64 v32; // [rsp+108h] [rbp+8h]
  _QWORD v33[3]; // [rsp+110h] [rbp+10h] BYREF
  char *v34; // [rsp+128h] [rbp+28h] BYREF
  __m128i si128; // [rsp+138h] [rbp+38h]
  struct DiagnosticsInfo retaddr; // [rsp+158h] [rbp+58h]

  v11 = 0;
  v2 = (char *)this + 264;
  v26[2] = 0LL;
  v27 = 15LL;
  LOBYTE(v26[0]) = 0;
  std::string::assign(v26, (void *)MultiByteStr, 0LL);
  v17 = 0LL;
  v10 = 2;
  v28 = v2;
  v29 = &v10;
  v30 = &v17;
  std::string::string(v31, (__int64)v26);
  v19 = retaddr;
  v20 = "onecoreuap\\internal\\sdk\\inc\\wil\\clouddata.h";
  v21 = "Load";
  v22 = 1133;
  v33[0] = v28;
  v33[1] = v29;
  v33[2] = v30;
  std::string::string(&v34, (__int64)v31);
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_CloudStore>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_CloudStore>::GetImpl'::`2'::impl,
    v3,
    1u,
    v4);
  v12 = 0;
  v14 = 0LL;
  v15 = 1;
  v16 = 1;
  v11 = 32;
  v18[0] = &wil::details::functor_wrapper_other<_lambda_a6a77821d949a0a2b5f7c05532d6e8b2_ &,wil::cloud_store_data<Windows::Data::LunarCalendar>>::`vftable';
  v18[1] = v33;
  v18[2] = &v12;
  wil::details::FeatureFunctorHost::FeatureFunctorHost((wil::details::FeatureFunctorHost *)v23, 6201249, &v19);
  wil::details::RunFunctor((wil::details *)v18, (struct wil::details::IFunctor *)v23, v5);
  if ( v24 )
    *(_DWORD *)(v24 + 16) = v25;
  if ( si128.m128i_i64[1] >= 0x10uLL )
    std::_Deallocate<16,0>(v34, si128.m128i_i64[1] + 1);
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOBYTE(v34) = 0;
  if ( v32 >= 0x10 )
    std::_Deallocate<16,0>(v31[0], v32 + 1);
  if ( v27 >= 0x10 )
    std::_Deallocate<16,0>(v26[0], v27 + 1);
  *((_DWORD *)this + 76) = v12;
  *((_QWORD *)this + 39) = v13;
  v7 = v14;
  v8 = 0LL;
  v14 = 0LL;
  v9 = *((_QWORD *)this + 40);
  *((_QWORD *)this + 40) = v7;
  if ( v9 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
    v8 = v14;
  }
  *((_WORD *)this + 164) = v15;
  *((_BYTE *)this + 330) = v16;
  if ( v8 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, L"Value", v6);
}
