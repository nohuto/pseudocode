/*
 * XREFs of ?RegisterForAppStateChangeEvents@ProcessStateEventBasedMetadata@Diagnostics@Microsoft@@IEAAXXZ @ 0x1802114BC
 * Callers:
 *     ??0AppIdMetadata@Diagnostics@Microsoft@@QEAA@XZ @ 0x180210BAC (--0AppIdMetadata@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0UsageAnalyzer@Diagnostics@Microsoft@@QEAA@_N@Z @ 0x1802AD500 (--0UsageAnalyzer@Diagnostics@Microsoft@@QEAA@_N@Z.c)
 * Callees:
 *     ??$assign@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x18002D010 (--$assign@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@$0A@@-$basic_string@_WU-$char_trai.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800331C0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??$emplace_back@V?$shared_ptr@VETWTriggerDef@Diagnostics@Microsoft@@@std@@@?$vector@V?$shared_ptr@VITriggerDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITriggerDef@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAAEAV?$shared_ptr@VITriggerDef@Diagnostics@Microsoft@@@1@$$QEAV?$shared_ptr@VETWTriggerDef@Diagnostics@Microsoft@@@1@@Z @ 0x18014CA7C (--$emplace_back@V-$shared_ptr@VETWTriggerDef@Diagnostics@Microsoft@@@std@@@-$vector@V-$shared_pt.c)
 *     ??$emplace_back@V?$shared_ptr@VETWForwarder@Diagnostics@Microsoft@@@std@@@?$vector@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAAEAV?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@1@$$QEAV?$shared_ptr@VETWForwarder@Diagnostics@Microsoft@@@1@@Z @ 0x18021064C (--$emplace_back@V-$shared_ptr@VETWForwarder@Diagnostics@Microsoft@@@std@@@-$vector@V-$shared_ptr.c)
 *     ??$make_shared@VETWForwarder@Diagnostics@Microsoft@@AEBU_GUID@@AEB_KEAEAY0CB@$$CB_W@std@@YA?AV?$shared_ptr@VETWForwarder@Diagnostics@Microsoft@@@0@AEBU_GUID@@AEB_K$$QEAEAEAY0CB@$$CB_W@Z @ 0x180210734 (--$make_shared@VETWForwarder@Diagnostics@Microsoft@@AEBU_GUID@@AEB_KEAEAY0CB@$$CB_W@std@@YA-AV-$.c)
 *     ??$make_shared@VETWForwarder@Diagnostics@Microsoft@@AEBU_GUID@@HEAEAV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@std@@YA?AV?$shared_ptr@VETWForwarder@Diagnostics@Microsoft@@@0@AEBU_GUID@@$$QEAH$$QEAEAEAV?$basic_string_view@_WU?$char_traits@_W@std@@@0@@Z @ 0x1802107F4 (--$make_shared@VETWForwarder@Diagnostics@Microsoft@@AEBU_GUID@@HEAEAV-$basic_string_view@_WU-$ch.c)
 *     ??$make_shared@VETWTriggerDef@Diagnostics@Microsoft@@AEBU_GUID@@AEAV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAY0BG@$$CB_W@std@@YA?AV?$shared_ptr@VETWTriggerDef@Diagnostics@Microsoft@@@0@AEBU_GUID@@AEAV?$basic_string_view@_WU?$char_traits@_W@std@@@0@AEAY0BG@$$CB_W@Z @ 0x1802108AC (--$make_shared@VETWTriggerDef@Diagnostics@Microsoft@@AEBU_GUID@@AEAV-$basic_string_view@_WU-$cha.c)
 *     ??$make_shared@VETWTriggerDef@Diagnostics@Microsoft@@AEBU_GUID@@AEAV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAY0P@$$CB_W@std@@YA?AV?$shared_ptr@VETWTriggerDef@Diagnostics@Microsoft@@@0@AEBU_GUID@@AEAV?$basic_string_view@_WU?$char_traits@_W@std@@@0@AEAY0P@$$CB_W@Z @ 0x180210968 (--$make_shared@VETWTriggerDef@Diagnostics@Microsoft@@AEBU_GUID@@AEAV-$basic_string__ea_180210968.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall Microsoft::Diagnostics::ProcessStateEventBasedMetadata::RegisterForAppStateChangeEvents(
        Microsoft::Diagnostics::ProcessStateEventBasedMetadata *this,
        __int64 a2,
        __int64 a3)
{
  char *v4; // rsi
  _QWORD *v5; // rax
  _QWORD *v6; // rax
  __int64 v7; // rdx
  __int64 *v8; // rax
  std::_Ref_count_base *v9; // rax
  std::_Ref_count_base *v10; // rcx
  __int64 v11; // rdx
  __int64 *v12; // rax
  std::_Ref_count_base *v13; // rax
  std::_Ref_count_base *v14; // rcx
  _QWORD *v15; // rax
  __int64 v16; // rdx
  _QWORD *v17; // rax
  std::_Ref_count_base *v18; // rcx
  std::_Ref_count_base *v19; // rax
  std::_Ref_count_base *v20[2]; // [rsp+30h] [rbp-20h] BYREF
  std::_Ref_count_base *v21[2]; // [rsp+40h] [rbp-10h] BYREF
  char v22; // [rsp+70h] [rbp+20h] BYREF
  int v23; // [rsp+78h] [rbp+28h] BYREF

  v4 = (char *)this + 40;
  v22 = 4;
  v5 = std::make_shared<Microsoft::Diagnostics::ETWForwarder,_GUID const &,unsigned __int64 const &,unsigned char,wchar_t const (&)[33]>(
         v21,
         a2,
         a3,
         &v22);
  std::vector<std::shared_ptr<Microsoft::Diagnostics::IForwarder>>::emplace_back<std::shared_ptr<Microsoft::Diagnostics::ETWForwarder>>(
    (__int64)v4,
    v5);
  if ( v21[1] )
    std::_Ref_count_base::_Decref(v21[1]);
  *(_OWORD *)v20 = *(_OWORD *)&Microsoft::Diagnostics::EventBasedMetadata::k_kernelTLProcessProviderName;
  v22 = 0;
  v23 = 2;
  v6 = std::make_shared<Microsoft::Diagnostics::ETWForwarder,_GUID const &,int,unsigned char,std::wstring_view &>(
         v21,
         (int)&Microsoft::Diagnostics::EventBasedMetadata::k_kernelTLProcessProviderGuid,
         &v23,
         &v22,
         (__int128 *)v20);
  std::vector<std::shared_ptr<Microsoft::Diagnostics::IForwarder>>::emplace_back<std::shared_ptr<Microsoft::Diagnostics::ETWForwarder>>(
    (__int64)v4,
    v6);
  if ( v21[1] )
    std::_Ref_count_base::_Decref(v21[1]);
  v8 = std::make_shared<Microsoft::Diagnostics::ETWTriggerDef,_GUID const &,std::wstring_view &,wchar_t const (&)[15]>(
         (__int64 *)v21,
         v7,
         (__m128i *)v20,
         (__int64)L"ProcessStarted");
  std::vector<std::shared_ptr<Microsoft::Diagnostics::ITriggerDef>>::emplace_back<std::shared_ptr<Microsoft::Diagnostics::ETWTriggerDef>>(
    (_QWORD *)this + 2,
    v8);
  if ( v21[1] )
    std::_Ref_count_base::_Decref(v21[1]);
  v9 = (std::_Ref_count_base *)(*(_QWORD *)(*((_QWORD *)this + 3) - 16LL) + 16LL);
  v10 = *(std::_Ref_count_base **)(*(_QWORD *)(*((_QWORD *)this + 3) - 16LL) + 32LL);
  if ( *(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 3) - 16LL) + 40LL) >= 8uLL )
    v9 = *(std::_Ref_count_base **)v9;
  v21[0] = v9;
  v21[1] = v10;
  std::wstring::assign<std::wstring_view,0>((void **)this + 8, (__m128i *)v21);
  v12 = std::make_shared<Microsoft::Diagnostics::ETWTriggerDef,_GUID const &,std::wstring_view &,wchar_t const (&)[15]>(
          (__int64 *)v21,
          v11,
          (__m128i *)v20,
          (__int64)L"AppStateChange");
  std::vector<std::shared_ptr<Microsoft::Diagnostics::ITriggerDef>>::emplace_back<std::shared_ptr<Microsoft::Diagnostics::ETWTriggerDef>>(
    (_QWORD *)this + 2,
    v12);
  if ( v21[1] )
    std::_Ref_count_base::_Decref(v21[1]);
  v13 = (std::_Ref_count_base *)(*(_QWORD *)(*((_QWORD *)this + 3) - 16LL) + 16LL);
  v14 = *(std::_Ref_count_base **)(*(_QWORD *)(*((_QWORD *)this + 3) - 16LL) + 32LL);
  if ( *(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 3) - 16LL) + 40LL) >= 8uLL )
    v13 = *(std::_Ref_count_base **)v13;
  v21[0] = v13;
  v21[1] = v14;
  std::wstring::assign<std::wstring_view,0>((void **)this + 12, (__m128i *)v21);
  *(_OWORD *)v21 = *(_OWORD *)&Microsoft::Diagnostics::EventBasedMetadata::k_appTelemetryMetadataProviderName;
  v22 = 1;
  v23 = 16;
  v15 = std::make_shared<Microsoft::Diagnostics::ETWForwarder,_GUID const &,int,unsigned char,std::wstring_view &>(
          v20,
          (int)&Microsoft::Diagnostics::EventBasedMetadata::k_appTelemetryMetadataProviderGuid,
          &v23,
          &v22,
          (__int128 *)v21);
  std::vector<std::shared_ptr<Microsoft::Diagnostics::IForwarder>>::emplace_back<std::shared_ptr<Microsoft::Diagnostics::ETWForwarder>>(
    (__int64)v4,
    v15);
  if ( v20[1] )
    std::_Ref_count_base::_Decref(v20[1]);
  v17 = std::make_shared<Microsoft::Diagnostics::ETWTriggerDef,_GUID const &,std::wstring_view &,wchar_t const (&)[22]>(
          v20,
          v16,
          (__m128i *)v21);
  std::vector<std::shared_ptr<Microsoft::Diagnostics::ITriggerDef>>::emplace_back<std::shared_ptr<Microsoft::Diagnostics::ETWTriggerDef>>(
    (_QWORD *)this + 2,
    v17);
  if ( v20[1] )
    std::_Ref_count_base::_Decref(v20[1]);
  v18 = (std::_Ref_count_base *)(*(_QWORD *)(*((_QWORD *)this + 3) - 16LL) + 16LL);
  v19 = *(std::_Ref_count_base **)(*(_QWORD *)(*((_QWORD *)this + 3) - 16LL) + 32LL);
  if ( *(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 3) - 16LL) + 40LL) >= 8uLL )
    v18 = *(std::_Ref_count_base **)v18;
  v21[0] = v18;
  v21[1] = v19;
  std::wstring::assign<std::wstring_view,0>((void **)this + 16, (__m128i *)v21);
}
