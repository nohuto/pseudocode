/*
 * XREFs of ?InlineUpdate@AppIdMetadata@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z @ 0x18002B04C
 * Callers:
 *     ?SendTriggerWhereApplicable@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEBV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@_N11_K@Z @ 0x18026BE28 (-SendTriggerWhereApplicable@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEBV-$shared_ptr@VETWTrigger.c)
 *     ?EtwEventCallback@AgentETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUEtwCallBackContext@23@@Z @ 0x18026F428 (-EtwEventCallback@AgentETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUEtwCallBackContext@23@@Z.c)
 * Callees:
 *     ?MarkProcessEnded@AppIdMetadata@Diagnostics@Microsoft@@AEAAXV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@Z @ 0x18002A034 (-MarkProcessEnded@AppIdMetadata@Diagnostics@Microsoft@@AEAAXV-$_List_iterator@V-$_List_val@U-$_L.c)
 *     ?Clear@?$IteratorSmartRef@VAppIdCache@Diagnostics@Microsoft@@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@Diagnostics@Microsoft@@QEAAXXZ @ 0x18002A5E8 (-Clear@-$IteratorSmartRef@VAppIdCache@Diagnostics@Microsoft@@V-$_List_iterator@V-$_List_val@U-$_.c)
 *     ?Dereference@AppIdCache@Diagnostics@Microsoft@@AEAAXV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@Z @ 0x18002A618 (-Dereference@AppIdCache@Diagnostics@Microsoft@@AEAAXV-$_List_iterator@V-$_List_val@U-$_List_simp.c)
 *     ?AddProcess@AppIdMetadata@Diagnostics@Microsoft@@AEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@AEBUProcessInfo@123@@Z @ 0x18002A844 (-AddProcess@AppIdMetadata@Diagnostics@Microsoft@@AEAA-AV-$_List_iterator@V-$_List_val@U-$_List_s.c)
 *     ?ToLowercase@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x18002ACA0 (-ToLowercase@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-$char_traits@_W@std@@.c)
 *     ?GetCacheEntry@AppIdCache@Diagnostics@Microsoft@@QEAA?AV?$IteratorSmartRef@VAppIdCache@Diagnostics@Microsoft@@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@23@AEBVAppIdKey@23@@Z @ 0x18002AD10 (-GetCacheEntry@AppIdCache@Diagnostics@Microsoft@@QEAA-AV-$IteratorSmartRef@VAppIdCache@Diagnosti.c)
 *     ??$assign@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x18002D010 (--$assign@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@$0A@@-$basic_string@_WU-$char_trai.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800331C0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003BD94 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?FindProcess@AppIdMetadata@Diagnostics@Microsoft@@AEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@AEBUProcessKey@@@Z @ 0x180043010 (-FindProcess@AppIdMetadata@Diagnostics@Microsoft@@AEAA-AV-$_List_iterator@V-$_List_val@U-$_List_.c)
 *     ?CalculateCommandLineHash@AppIdMetadata@Diagnostics@Microsoft@@SAKV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800694E0 (-CalculateCommandLineHash@AppIdMetadata@Diagnostics@Microsoft@@SAKV-$basic_string_view@_WU-$char.c)
 *     ??$Find@$$V@JsonBuilder@@AEBAIIAEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x18006B5A0 (--$Find@$$V@JsonBuilder@@AEBAIIAEBV-$basic_string_view@_WU-$char_traits@_W@utl@@@utl@@@Z.c)
 *     ??$find@$$V@JsonBuilder@@QEBA?AVJsonConstIterator@@AEBV1@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x1800820D0 (--$find@$$V@JsonBuilder@@QEBA-AVJsonConstIterator@@AEBV1@AEBV-$basic_string_view@_WU-$char_trait.c)
 *     ??$_Traits_equal@U?$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z @ 0x1800B1C10 (--$_Traits_equal@U-$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z.c)
 *     ?ConvertTo@?$JsonImplementType@_K@@SA_NAEBVJsonValue@@AEA_K@Z @ 0x1800B4450 (-ConvertTo@-$JsonImplementType@_K@@SA_NAEBVJsonValue@@AEA_K@Z.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W_K@Z @ 0x1800B4890 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W_K@Z.c)
 *     ?_Move_assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXAEAV12@U_Equal_allocators@2@@Z @ 0x1800B49F0 (-_Move_assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXAEAV12@U_Equa.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     ??2@YAPEAX_K@Z @ 0x180179224 (--2@YAPEAX_K@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18030A970 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=9
void __fastcall Microsoft::Diagnostics::AppIdMetadata::InlineUpdate(
        Microsoft::Diagnostics::AppIdMetadata *this,
        const struct Microsoft::Diagnostics::ITriggerInst *a2)
{
  int v4; // eax
  char v5; // r14
  char *v6; // rbx
  unsigned int v7; // esi
  __int64 v8; // rcx
  __int64 v9; // rax
  unsigned int i; // edx
  __int64 v11; // r9
  const wchar_t *v12; // rax
  __int64 v13; // r10
  _QWORD *v14; // rax
  __int64 v15; // rcx
  _QWORD *v16; // rdi
  __int64 v17; // r12
  char *v18; // rax
  __int64 v19; // rcx
  unsigned int v20; // eax
  wil::details::in1diag3 *v21; // rcx
  unsigned int v22; // eax
  unsigned int v23; // eax
  unsigned int v24; // eax
  unsigned int v25; // eax
  unsigned int v26; // eax
  __int64 v27; // rdx
  unsigned __int64 v28; // rax
  char v29; // al
  _QWORD *v30; // rax
  __int64 v31; // rcx
  unsigned int v32; // eax
  __int64 v33; // rdx
  unsigned __int64 v34; // rax
  char v35; // al
  unsigned int v36; // eax
  __int64 v37; // rdx
  unsigned __int64 v38; // rax
  char v39; // al
  _QWORD *v40; // rax
  unsigned int v41; // eax
  __int64 v42; // rdx
  unsigned __int64 v43; // rax
  char v44; // al
  unsigned int v45; // eax
  __int64 v46; // rdx
  unsigned __int64 v47; // rax
  unsigned int v48; // eax
  unsigned int v49; // eax
  __int64 *CacheEntry; // rbx
  __int64 v51; // r8
  __int64 v52; // r9
  _QWORD *v53; // rax
  __int64 v54; // rcx
  _QWORD *v55; // rdi
  __int64 v56; // rsi
  __int64 v57; // rax
  _QWORD *v58; // rcx
  __int64 v59; // r8
  unsigned __int64 v60; // rax
  char v61; // al
  __int64 v62; // rbx
  _DWORD *v63; // rsi
  std::_Ref_count_base *v64; // rcx
  signed __int64 v65; // rax
  _QWORD *v66; // rdi
  __int64 v67; // r12
  char *v68; // rax
  __int64 v69; // rcx
  unsigned int v70; // eax
  unsigned int v71; // eax
  unsigned int v72; // eax
  __int64 v73; // r8
  __int64 v74; // r9
  signed __int64 v75; // rax
  int v76[4]; // [rsp+20h] [rbp-E0h] BYREF
  int v77[4]; // [rsp+30h] [rbp-D0h] BYREF
  int v78[4]; // [rsp+40h] [rbp-C0h] BYREF
  _Mtx_t v79; // [rsp+50h] [rbp-B0h]
  char v80; // [rsp+58h] [rbp-A8h]
  _BYTE v81[4]; // [rsp+60h] [rbp-A0h] BYREF
  int v82; // [rsp+64h] [rbp-9Ch]
  __int64 v83; // [rsp+68h] [rbp-98h]
  __int64 v84; // [rsp+70h] [rbp-90h]
  __int64 v85; // [rsp+78h] [rbp-88h]
  __int64 v86; // [rsp+80h] [rbp-80h]
  __int64 v87; // [rsp+88h] [rbp-78h] BYREF
  __int64 v88; // [rsp+90h] [rbp-70h]
  _WORD v89[8]; // [rsp+98h] [rbp-68h] BYREF
  __int64 v90; // [rsp+A8h] [rbp-58h]
  __int64 v91; // [rsp+B0h] [rbp-50h]
  __int64 v92; // [rsp+B8h] [rbp-48h]
  std::_Ref_count_base *v93[2]; // [rsp+C0h] [rbp-40h]
  _QWORD v94[4]; // [rsp+D0h] [rbp-30h] BYREF
  _DWORD v95[4]; // [rsp+F0h] [rbp-10h] BYREF
  __int64 v96; // [rsp+100h] [rbp+0h]
  __int64 v97; // [rsp+108h] [rbp+8h]
  _WORD v98[8]; // [rsp+110h] [rbp+10h] BYREF
  __int64 v99; // [rsp+120h] [rbp+20h]
  __int64 v100; // [rsp+128h] [rbp+28h]
  _WORD v101[8]; // [rsp+130h] [rbp+30h] BYREF
  __int64 v102; // [rsp+140h] [rbp+40h]
  __int64 v103; // [rsp+148h] [rbp+48h]
  __int64 v104; // [rsp+150h] [rbp+50h]
  _BYTE v105[32]; // [rsp+160h] [rbp+60h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1C8h] [rbp+C8h]

  v79 = (Microsoft::Diagnostics::AppIdMetadata *)((char *)this + 408);
  v80 = 0;
  v4 = _Mtx_lock((Microsoft::Diagnostics::AppIdMetadata *)((char *)this + 408));
  if ( v4 )
  {
    std::_Throw_C_error(v4);
    goto LABEL_96;
  }
  v5 = 1;
  v80 = 1;
  if ( *(_BYTE *)((*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::ITriggerInst *))(*(_QWORD *)a2 + 56LL))(a2)
                + 48) )
    goto LABEL_73;
  v6 = (char *)a2 + 8;
  v7 = 0;
  if ( *((_DWORD *)a2 + 4) )
  {
    v8 = *(_QWORD *)v6;
    if ( *(_BYTE *)(*(_QWORD *)v6 + 7LL) >= 0xFEu )
    {
      v9 = (2 * (*(_DWORD *)(v8 + 4) & 0xFFFFFFu) + 15) >> 2;
      if ( (_DWORD)v9 != *(_DWORD *)(v8 + 8) )
      {
        for ( i = *(_DWORD *)(v8 + 4 * v9); ; i = *(_DWORD *)(v8 + 4LL * i) )
        {
          if ( *(_BYTE *)(v8 + 4LL * i + 7) != 0xFD && (*(_DWORD *)(v8 + 4LL * i + 4) & 0xFFFFFF) == 4LL )
          {
            v11 = 4LL;
            v12 = L"data";
            v13 = v8 + 12 + 4LL * i - (_QWORD)L"data";
            while ( *(const wchar_t *)((char *)v12 + v13) >= *v12 && *(const wchar_t *)((char *)v12 + v13) <= *v12 )
            {
              if ( v11 == 1 )
              {
                v7 = i;
                goto LABEL_17;
              }
              --v11;
              ++v12;
            }
          }
          if ( i == *(_DWORD *)(v8 + 8) )
            break;
        }
      }
    }
  }
LABEL_17:
  *(_QWORD *)v76 = (char *)a2 + 8;
  v76[2] = v7;
  if ( !v7 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x11C,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\metadata\\appidmetadata.cpp",
      (const char *)0x80070490LL,
      v76[0]);
  v14 = (_QWORD *)(*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::ITriggerInst *))(*(_QWORD *)a2 + 16LL))(a2);
  v15 = *v14 - *(_QWORD *)&Microsoft::Diagnostics::EventBasedMetadata::k_kernelTLProcessProviderGuid.Data1;
  if ( *v14 == *(_QWORD *)&Microsoft::Diagnostics::EventBasedMetadata::k_kernelTLProcessProviderGuid.Data1 )
    v15 = v14[1] - *(_QWORD *)Microsoft::Diagnostics::EventBasedMetadata::k_kernelTLProcessProviderGuid.Data4;
  if ( v15 )
  {
    v53 = (_QWORD *)(*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::ITriggerInst *))(*(_QWORD *)a2 + 16LL))(a2);
    v54 = *v53 - *(_QWORD *)&Microsoft::Diagnostics::EventBasedMetadata::k_appTelemetryMetadataProviderGuid.Data1;
    if ( *v53 == *(_QWORD *)&Microsoft::Diagnostics::EventBasedMetadata::k_appTelemetryMetadataProviderGuid.Data1 )
      v54 = v53[1] - *(_QWORD *)Microsoft::Diagnostics::EventBasedMetadata::k_appTelemetryMetadataProviderGuid.Data4;
    if ( !v54 )
    {
      v55 = (_QWORD *)((char *)this + 128);
      v56 = *((_QWORD *)this + 18);
      if ( *((_QWORD *)this + 19) >= 8uLL )
        v55 = (_QWORD *)*v55;
      v57 = (*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::ITriggerInst *))(*(_QWORD *)a2 + 56LL))(a2);
      v58 = (_QWORD *)(v57 + 16);
      if ( *(_QWORD *)(v57 + 40) >= 8uLL )
        v58 = (_QWORD *)*v58;
      if ( (unsigned __int8)std::_Traits_equal<std::char_traits<wchar_t>>(v58, *(_QWORD *)(v57 + 32), v55, v56) )
      {
        *(_QWORD *)v78 = L"AccountId";
        *(_QWORD *)&v78[2] = 9LL;
        JsonBuilder::find<>((char *)a2 + 8, v77, v76, v78);
        if ( !v77[2] )
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            (void *)0x1AB,
            (unsigned int)"onecore\\base\\telemetry\\utc\\service\\metadata\\appidmetadata.cpp",
            (const char *)0x80070490LL,
            v76[0]);
        v59 = **(_QWORD **)v77 + 4LL * (unsigned int)v77[2];
        if ( *(_BYTE *)(v59 + 7) == 0xF5 )
        {
          v60 = (unsigned __int64)*(unsigned int *)(v59 + 8) >> 1;
          *(_QWORD *)v78 = v59 + 4 * ((2 * (unsigned __int64)(*(_DWORD *)(v59 + 4) & 0xFFFFFF) + 15) >> 2);
          *(_QWORD *)&v78[2] = v60;
          v61 = 0;
        }
        else
        {
          memset(v78, 0, sizeof(v78));
          v61 = 1;
        }
        *(_OWORD *)v76 = *(_OWORD *)v78;
        if ( v61 )
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            (void *)0x1AC,
            (unsigned int)"onecore\\base\\telemetry\\utc\\service\\metadata\\appidmetadata.cpp",
            (const char *)0x8007070CLL,
            v76[0]);
        v78[0] = *((_DWORD *)a2 + 156);
        *(_QWORD *)&v78[2] = *((_QWORD *)a2 + 77);
        Microsoft::Diagnostics::AppIdMetadata::FindProcess(this, v77, v78);
        v62 = *(_QWORD *)v77;
        if ( *(_QWORD *)v77 != *((_QWORD *)this + 40) )
        {
          v63 = operator new(0x30uLL);
          *(_QWORD *)v77 = v63;
          *(_OWORD *)v63 = 0LL;
          v63[2] = 1;
          v63[3] = 1;
          *(_QWORD *)v63 = &std::_Ref_count_obj2<std::wstring const>::`vftable';
          std::wstring::wstring(v63 + 4, *(_QWORD *)v76, *(_QWORD *)&v76[2]);
          *(_QWORD *)(v62 + 120) = v63 + 4;
          v64 = *(std::_Ref_count_base **)(v62 + 128);
          *(_QWORD *)(v62 + 128) = v63;
          if ( v64 )
            std::_Ref_count_base::_Decref(v64);
        }
      }
    }
  }
  else
  {
    v16 = (_QWORD *)((char *)this + 64);
    v17 = *((_QWORD *)this + 10);
    if ( *((_QWORD *)this + 11) >= 8uLL )
      v16 = (_QWORD *)*v16;
    v18 = (char *)((*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::ITriggerInst *))(*(_QWORD *)a2 + 56LL))(a2)
                 + 16);
    v19 = *((_QWORD *)v18 + 2);
    if ( *((_QWORD *)v18 + 3) >= 8uLL )
      v18 = *(char **)v18;
    if ( v19 == v17 )
    {
      if ( !v19 )
      {
LABEL_27:
        *(_QWORD *)v76 = L"InstanceId";
        *(_QWORD *)&v76[2] = 10LL;
        v20 = JsonBuilder::Find<>((char *)a2 + 8, v7, v76);
        v21 = retaddr;
        if ( v20 )
        {
          if ( !(unsigned __int8)JsonImplementType<unsigned __int64>::ConvertTo(*(_QWORD *)v6 + 4LL * v20, v77) )
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              (void *)0x127,
              (unsigned int)"onecore\\base\\telemetry\\utc\\service\\metadata\\appidmetadata.cpp",
              (const char *)0x8007070CLL,
              v76[0]);
          v76[0] = v77[0];
          *(_QWORD *)v77 = L"ProcessStartKey";
          *(_QWORD *)&v77[2] = 15LL;
          v22 = JsonBuilder::Find<>((char *)a2 + 8, v7, v77);
          if ( !v22 )
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              (void *)0x12C,
              (unsigned int)"onecore\\base\\telemetry\\utc\\service\\metadata\\appidmetadata.cpp",
              (const char *)0x80070490LL,
              v76[0]);
          if ( !(unsigned __int8)JsonImplementType<unsigned __int64>::ConvertTo(*(_QWORD *)v6 + 4LL * v22, v77) )
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              (void *)0x12D,
              (unsigned int)"onecore\\base\\telemetry\\utc\\service\\metadata\\appidmetadata.cpp",
              (const char *)0x8007070CLL,
              v76[0]);
          *(_QWORD *)&v76[2] = *(_QWORD *)v77;
          Microsoft::Diagnostics::AppIdMetadata::FindProcess(this, v77, v76);
          if ( *(_QWORD *)v77 == *((_QWORD *)this + 40) )
          {
            v81[0] = 0;
            v83 = 0LL;
            v84 = 0LL;
            v86 = 0LL;
            v87 = 0LL;
            v88 = 0LL;
            v90 = 0LL;
            v91 = 7LL;
            v89[0] = 0;
            v92 = 0LL;
            *(_OWORD *)v93 = 0LL;
            v82 = v76[0];
            v85 = *(_QWORD *)&v76[2];
            *(_QWORD *)v76 = L"SessionId";
            *(_QWORD *)&v76[2] = 9LL;
            v23 = JsonBuilder::Find<>(v6, v7, v76);
            if ( !v23 )
              wil::details::in1diag3::Throw_Hr(
                retaddr,
                (void *)0x13C,
                (unsigned int)"onecore\\base\\telemetry\\utc\\service\\metadata\\appidmetadata.cpp",
                (const char *)0x80070490LL,
                v76[0]);
            if ( !(unsigned __int8)JsonImplementType<unsigned __int64>::ConvertTo(*(_QWORD *)v6 + 4LL * v23, v77) )
              wil::details::in1diag3::Throw_Hr(
                retaddr,
                (void *)0x13D,
                (unsigned int)"onecore\\base\\telemetry\\utc\\service\\metadata\\appidmetadata.cpp",
                (const char *)0x8007070CLL,
                v76[0]);
            LODWORD(v83) = v77[0];
            *(_QWORD *)v76 = L"SessionCreateTime";
            *(_QWORD *)&v76[2] = 17LL;
            v24 = JsonBuilder::Find<>(v6, v7, v76);
            if ( !v24 )
              wil::details::in1diag3::Throw_Hr(
                retaddr,
                (void *)0x142,
                (unsigned int)"onecore\\base\\telemetry\\utc\\service\\metadata\\appidmetadata.cpp",
                (const char *)0x80070490LL,
                v76[0]);
            if ( !(unsigned __int8)JsonImplementType<unsigned __int64>::ConvertTo(*(_QWORD *)v6 + 4LL * v24, v77) )
              wil::details::in1diag3::Throw_Hr(
                retaddr,
                (void *)0x143,
                (unsigned int)"onecore\\base\\telemetry\\utc\\service\\metadata\\appidmetadata.cpp",
                (const char *)0x8007070CLL,
                v76[0]);
            v84 = *(_QWORD *)v77;
            *(_QWORD *)v76 = L"InstanceStartTime";
            *(_QWORD *)&v76[2] = 17LL;
            v25 = JsonBuilder::Find<>(v6, v7, v76);
            if ( !v25 )
              wil::details::in1diag3::Throw_Hr(
                retaddr,
                (void *)0x148,
                (unsigned int)"onecore\\base\\telemetry\\utc\\service\\metadata\\appidmetadata.cpp",
                (const char *)0x80070490LL,
                v76[0]);
            if ( !(unsigned __int8)JsonImplementType<unsigned __int64>::ConvertTo(*(_QWORD *)v6 + 4LL * v25, v77) )
              wil::details::in1diag3::Throw_Hr(
                retaddr,
                (void *)0x149,
                (unsigned int)"onecore\\base\\telemetry\\utc\\service\\metadata\\appidmetadata.cpp",
                (const char *)0x8007070CLL,
                v76[0]);
            v86 = *(_QWORD *)v77;
            *(_QWORD *)v76 = L"CommandLine";
            *(_QWORD *)&v76[2] = 11LL;
            v26 = JsonBuilder::Find<>(v6, v7, v76);
            if ( !v26 )
              wil::details::in1diag3::Throw_Hr(
                retaddr,
                (void *)0x14E,
                (unsigned int)"onecore\\base\\telemetry\\utc\\service\\metadata\\appidmetadata.cpp",
                (const char *)0x80070490LL,
                v76[0]);
            v27 = *(_QWORD *)v6 + 4LL * v26;
            if ( *(_BYTE *)(v27 + 7) == 0xF5 )
            {
              v28 = (unsigned __int64)*(unsigned int *)(v27 + 8) >> 1;
              *(_QWORD *)v76 = v27 + 4 * ((2 * (unsigned __int64)(*(_DWORD *)(v27 + 4) & 0xFFFFFF) + 15) >> 2);
              *(_QWORD *)&v76[2] = v28;
              v29 = 0;
            }
            else
            {
              memset(v76, 0, sizeof(v76));
              v29 = 1;
            }
            if ( v29 )
              wil::details::in1diag3::Throw_Hr(
                retaddr,
                (void *)0x14F,
                (unsigned int)"onecore\\base\\telemetry\\utc\\service\\metadata\\appidmetadata.cpp",
                (const char *)0x8007070CLL,
                v76[0]);
            v30 = (_QWORD *)std::wstring::wstring(v105, *(_QWORD *)v76, *(_QWORD *)&v76[2]);
            v31 = v30[2];
            if ( v30[3] >= 8uLL )
              v30 = (_QWORD *)*v30;
            *(_QWORD *)v76 = v30;
            *(_QWORD *)&v76[2] = v31;
            *(_OWORD *)v78 = *(_OWORD *)v76;
            HIDWORD(v83) = Microsoft::Diagnostics::AppIdMetadata::CalculateCommandLineHash(v78);
            Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v105);
            *(_QWORD *)v76 = L"UserSid";
            *(_QWORD *)&v76[2] = 7LL;
            v32 = JsonBuilder::Find<>(v6, v7, v76);
            if ( !v32 )
              wil::details::in1diag3::Throw_Hr(
                retaddr,
                (void *)0x154,
                (unsigned int)"onecore\\base\\telemetry\\utc\\service\\metadata\\appidmetadata.cpp",
                (const char *)0x80070490LL,
                v76[0]);
            v33 = *(_QWORD *)v6 + 4LL * v32;
            if ( *(_BYTE *)(v33 + 7) == 0xF5 )
            {
              v34 = (unsigned __int64)*(unsigned int *)(v33 + 8) >> 1;
              *(_QWORD *)v76 = v33 + 4 * ((2 * (unsigned __int64)(*(_DWORD *)(v33 + 4) & 0xFFFFFF) + 15) >> 2);
              *(_QWORD *)&v76[2] = v34;
              v35 = 0;
            }
            else
            {
              memset(v76, 0, sizeof(v76));
              v35 = 1;
            }
            if ( v35 )
              wil::details::in1diag3::Throw_Hr(
                retaddr,
                (void *)0x155,
                (unsigned int)"onecore\\base\\telemetry\\utc\\service\\metadata\\appidmetadata.cpp",
                (const char *)0x8007070CLL,
                v76[0]);
            std::wstring::wstring(v105, *(_QWORD *)v76, *(_QWORD *)&v76[2]);
            std::wstring::_Move_assign(v89, v105);
            v96 = 0LL;
            v97 = 7LL;
            LOWORD(v95[0]) = 0;
            v99 = 0LL;
            v100 = 7LL;
            v98[0] = 0;
            v102 = 0LL;
            v103 = 7LL;
            v101[0] = 0;
            v104 = 0LL;
            *(_QWORD *)v76 = L"ImageFileName";
            *(_QWORD *)&v76[2] = 13LL;
            v36 = JsonBuilder::Find<>(v6, v7, v76);
            if ( !v36 )
              wil::details::in1diag3::Throw_Hr(
                retaddr,
                (void *)0x15E,
                (unsigned int)"onecore\\base\\telemetry\\utc\\service\\metadata\\appidmetadata.cpp",
                (const char *)0x80070490LL,
                v76[0]);
            v37 = *(_QWORD *)v6 + 4LL * v36;
            if ( *(_BYTE *)(v37 + 7) == 0xF5 )
            {
              v38 = (unsigned __int64)*(unsigned int *)(v37 + 8) >> 1;
              *(_QWORD *)v76 = v37 + 4 * ((2 * (*(_DWORD *)(v37 + 4) & 0xFFFFFFuLL) + 15) >> 2);
              *(_QWORD *)&v76[2] = v38;
              v39 = 0;
            }
            else
            {
              memset(v76, 0, sizeof(v76));
              v39 = 1;
            }
            if ( v39 )
              wil::details::in1diag3::Throw_Hr(
                retaddr,
                (void *)0x15F,
                (unsigned int)"onecore\\base\\telemetry\\utc\\service\\metadata\\appidmetadata.cpp",
                (const char *)0x8007070CLL,
                v76[0]);
            std::wstring::wstring(v94, *(_QWORD *)v76, *(_QWORD *)&v76[2]);
            Microsoft::Diagnostics::Utils::String::ToLowercase((unsigned __int16 *)v94);
            v40 = v94;
            if ( v94[3] >= 8uLL )
              v40 = (_QWORD *)v94[0];
            *(_QWORD *)v76 = v40;
            *(_QWORD *)&v76[2] = v94[2];
            *(_OWORD *)v78 = *(_OWORD *)v76;
            std::wstring::assign<std::wstring_view,0>(v95);
            *(_QWORD *)v76 = L"PackageName";
            *(_QWORD *)&v76[2] = 11LL;
            v41 = JsonBuilder::Find<>(v6, v7, v76);
            if ( !v41 )
              wil::details::in1diag3::Throw_Hr(
                retaddr,
                (void *)0x166,
                (unsigned int)"onecore\\base\\telemetry\\utc\\service\\metadata\\appidmetadata.cpp",
                (const char *)0x80070490LL,
                v76[0]);
            v42 = *(_QWORD *)v6 + 4LL * v41;
            if ( *(_BYTE *)(v42 + 7) == 0xF5 )
            {
              v43 = (unsigned __int64)*(unsigned int *)(v42 + 8) >> 1;
              *(_QWORD *)v76 = v42 + 4 * ((2 * (*(_DWORD *)(v42 + 4) & 0xFFFFFFuLL) + 15) >> 2);
              *(_QWORD *)&v76[2] = v43;
              v44 = 0;
            }
            else
            {
              memset(v76, 0, sizeof(v76));
              v44 = 1;
            }
            if ( v44 )
              wil::details::in1diag3::Throw_Hr(
                retaddr,
                (void *)0x167,
                (unsigned int)"onecore\\base\\telemetry\\utc\\service\\metadata\\appidmetadata.cpp",
                (const char *)0x8007070CLL,
                v76[0]);
            *(_QWORD *)v77 = *(_QWORD *)v76;
            *(_QWORD *)&v77[2] = *(_QWORD *)&v76[2];
            *(_OWORD *)v78 = *(_OWORD *)v77;
            std::wstring::assign<std::wstring_view,0>(v98);
            *(_QWORD *)v76 = L"PRAID";
            *(_QWORD *)&v76[2] = 5LL;
            v45 = JsonBuilder::Find<>(v6, v7, v76);
            if ( !v45 )
              wil::details::in1diag3::Throw_Hr(
                retaddr,
                (void *)0x16C,
                (unsigned int)"onecore\\base\\telemetry\\utc\\service\\metadata\\appidmetadata.cpp",
                (const char *)0x80070490LL,
                v76[0]);
            v46 = *(_QWORD *)v6 + 4LL * v45;
            if ( *(_BYTE *)(v46 + 7) == 0xF5 )
            {
              v47 = (unsigned __int64)*(unsigned int *)(v46 + 8) >> 1;
              *(_QWORD *)v76 = v46 + 4 * ((2 * (*(_DWORD *)(v46 + 4) & 0xFFFFFFuLL) + 15) >> 2);
              *(_QWORD *)&v76[2] = v47;
              v5 = 0;
            }
            else
            {
              memset(v76, 0, sizeof(v76));
            }
            if ( v5 )
              wil::details::in1diag3::Throw_Hr(
                retaddr,
                (void *)0x16D,
                (unsigned int)"onecore\\base\\telemetry\\utc\\service\\metadata\\appidmetadata.cpp",
                (const char *)0x8007070CLL,
                v76[0]);
            *(_QWORD *)v77 = *(_QWORD *)v76;
            *(_QWORD *)&v77[2] = *(_QWORD *)&v76[2];
            *(_OWORD *)v78 = *(_OWORD *)v77;
            std::wstring::assign<std::wstring_view,0>(v101);
            *(_QWORD *)v76 = L"ImageChecksum";
            *(_QWORD *)&v76[2] = 13LL;
            v48 = JsonBuilder::Find<>(v6, v7, v76);
            if ( !v48 )
              wil::details::in1diag3::Throw_Hr(
                retaddr,
                (void *)0x172,
                (unsigned int)"onecore\\base\\telemetry\\utc\\service\\metadata\\appidmetadata.cpp",
                (const char *)0x80070490LL,
                v76[0]);
            if ( !(unsigned __int8)JsonImplementType<unsigned __int64>::ConvertTo(*(_QWORD *)v6 + 4LL * v48, v77) )
              wil::details::in1diag3::Throw_Hr(
                retaddr,
                (void *)0x173,
                (unsigned int)"onecore\\base\\telemetry\\utc\\service\\metadata\\appidmetadata.cpp",
                (const char *)0x8007070CLL,
                v76[0]);
            LODWORD(v104) = v77[0];
            *(_QWORD *)v76 = L"ImageTimeDateStamp";
            *(_QWORD *)&v76[2] = 18LL;
            v49 = JsonBuilder::Find<>(v6, v7, v76);
            if ( !v49 )
              wil::details::in1diag3::Throw_Hr(
                retaddr,
                (void *)0x178,
                (unsigned int)"onecore\\base\\telemetry\\utc\\service\\metadata\\appidmetadata.cpp",
                (const char *)0x80070490LL,
                v76[0]);
            if ( !(unsigned __int8)JsonImplementType<unsigned __int64>::ConvertTo(*(_QWORD *)v6 + 4LL * v49, v77) )
              wil::details::in1diag3::Throw_Hr(
                retaddr,
                (void *)0x179,
                (unsigned int)"onecore\\base\\telemetry\\utc\\service\\metadata\\appidmetadata.cpp",
                (const char *)0x8007070CLL,
                v76[0]);
            HIDWORD(v104) = v77[0];
            CacheEntry = Microsoft::Diagnostics::AppIdCache::GetCacheEntry((_QWORD *)this + 21, (__int64 *)v76, v95);
            if ( &v87 != CacheEntry )
            {
              Microsoft::Diagnostics::IteratorSmartRef<Microsoft::Diagnostics::AppIdCache,std::_List_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned __int64 const,Microsoft::Diagnostics::AppIdCache::AppIdCacheEntry>>>>>::Clear(&v87);
              v87 = *CacheEntry;
              *CacheEntry = 0LL;
              v88 = CacheEntry[1];
              CacheEntry[1] = 0LL;
            }
            if ( *(_QWORD *)v76 )
              Microsoft::Diagnostics::AppIdCache::Dereference(*(_QWORD **)v76, *(__int64 *)&v76[2], v51, v52);
            Microsoft::Diagnostics::AppIdMetadata::AddProcess((__int64)this, (__int64 *)v77, (__int64)v81);
            Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v94);
            Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v101);
            Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v98);
            Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v95);
            Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v105);
            if ( v93[1] )
              std::_Ref_count_base::_Decref(v93[1]);
            Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v89);
            Microsoft::Diagnostics::IteratorSmartRef<Microsoft::Diagnostics::AppIdCache,std::_List_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned __int64 const,Microsoft::Diagnostics::AppIdCache::AppIdCacheEntry>>>>>::Clear(&v87);
          }
          goto LABEL_73;
        }
LABEL_96:
        wil::details::in1diag3::Throw_Hr(
          v21,
          (void *)0x126,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\metadata\\appidmetadata.cpp",
          (const char *)0x80070490LL,
          v76[0]);
      }
      v65 = v18 - (char *)v16;
      while ( *(_WORD *)((char *)v16 + v65) >= *(_WORD *)v16 && *(_WORD *)((char *)v16 + v65) <= *(_WORD *)v16 )
      {
        if ( v19 == 1 )
          goto LABEL_27;
        --v19;
        v16 = (_QWORD *)((char *)v16 + 2);
      }
    }
    v66 = (_QWORD *)((char *)this + 96);
    v67 = *((_QWORD *)this + 14);
    if ( *((_QWORD *)this + 15) >= 8uLL )
      v66 = (_QWORD *)*v66;
    v68 = (char *)((*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::ITriggerInst *))(*(_QWORD *)a2 + 56LL))(a2)
                 + 16);
    v69 = *((_QWORD *)v68 + 2);
    if ( *((_QWORD *)v68 + 3) >= 8uLL )
      v68 = *(char **)v68;
    if ( v69 == v67 )
    {
      if ( v69 )
      {
        v75 = v68 - (char *)v66;
        while ( *(_WORD *)((char *)v66 + v75) >= *(_WORD *)v66 && *(_WORD *)((char *)v66 + v75) <= *(_WORD *)v66 )
        {
          if ( v69 == 1 )
            goto LABEL_134;
          --v69;
          v66 = (_QWORD *)((char *)v66 + 2);
        }
      }
      else
      {
LABEL_134:
        *(_QWORD *)v76 = L"AppStateChange";
        *(_QWORD *)&v76[2] = 14LL;
        v70 = JsonBuilder::Find<>((char *)a2 + 8, v7, v76);
        if ( !v70 )
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            (void *)0x187,
            (unsigned int)"onecore\\base\\telemetry\\utc\\service\\metadata\\appidmetadata.cpp",
            (const char *)0x80070490LL,
            v76[0]);
        if ( !(unsigned __int8)JsonImplementType<unsigned __int64>::ConvertTo(*(_QWORD *)v6 + 4LL * v70, v77) )
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            (void *)0x188,
            (unsigned int)"onecore\\base\\telemetry\\utc\\service\\metadata\\appidmetadata.cpp",
            (const char *)0x8007070CLL,
            v76[0]);
        if ( v77[0] == 3 )
        {
          *(_QWORD *)v76 = L"InstanceId";
          *(_QWORD *)&v76[2] = 10LL;
          v71 = JsonBuilder::Find<>((char *)a2 + 8, v7, v76);
          if ( !v71 )
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              (void *)0x190,
              (unsigned int)"onecore\\base\\telemetry\\utc\\service\\metadata\\appidmetadata.cpp",
              (const char *)0x80070490LL,
              v76[0]);
          if ( !(unsigned __int8)JsonImplementType<unsigned __int64>::ConvertTo(*(_QWORD *)v6 + 4LL * v71, v77) )
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              (void *)0x191,
              (unsigned int)"onecore\\base\\telemetry\\utc\\service\\metadata\\appidmetadata.cpp",
              (const char *)0x8007070CLL,
              v76[0]);
          v78[0] = v77[0];
          *(_QWORD *)v76 = L"ProcessStartKey";
          *(_QWORD *)&v76[2] = 15LL;
          v72 = JsonBuilder::Find<>((char *)a2 + 8, v7, v76);
          if ( !v72 )
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              (void *)0x196,
              (unsigned int)"onecore\\base\\telemetry\\utc\\service\\metadata\\appidmetadata.cpp",
              (const char *)0x80070490LL,
              v76[0]);
          if ( !(unsigned __int8)JsonImplementType<unsigned __int64>::ConvertTo(*(_QWORD *)v6 + 4LL * v72, v77) )
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              (void *)0x197,
              (unsigned int)"onecore\\base\\telemetry\\utc\\service\\metadata\\appidmetadata.cpp",
              (const char *)0x8007070CLL,
              v76[0]);
          *(_QWORD *)&v78[2] = *(_QWORD *)v77;
          Microsoft::Diagnostics::AppIdMetadata::FindProcess(this, v77, v78);
          if ( *(_QWORD *)v77 != *((_QWORD *)this + 40) && !*(_BYTE *)(*(_QWORD *)v77 + 24LL) )
            Microsoft::Diagnostics::AppIdMetadata::MarkProcessEnded(this, *(__int64 *)v77, v73, v74);
        }
      }
    }
  }
LABEL_73:
  _Mtx_unlock(v79);
}
