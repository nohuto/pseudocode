/*
 * XREFs of ?LookupUtcMetadataFieldValue@UtcJsonEtwReader@@AEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBUProcessKey@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@_N1AEBVJsonConstIterator@@AEAV?$shared_ptr@$$CBUAppData@Diagnostics@Microsoft@@@3@@Z @ 0x1802AAFA0
 * Callers:
 *     ?UtcReplace@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x18012BB20 (-UtcReplace@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@V-$span@$$CBW4byte@gsl@@$0.c)
 * Callees:
 *     ?CalculateCommandLineHash@AppIdMetadata@Diagnostics@Microsoft@@SAKV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18002C25C (-CalculateCommandLineHash@AppIdMetadata@Diagnostics@Microsoft@@SAKV-$basic_string_view@_WU-$char.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W_K@Z @ 0x180032580 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W_K@Z.c)
 *     ??4?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x1800397C8 (--4-$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18003AA00 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x18003B0D0 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??4?$shared_ptr@U?$_Task_impl@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@Concurrency@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18003C490 (--4-$shared_ptr@U-$_Task_impl@V-$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x18003FD90 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ?GetMetadataEngine@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVMetadataEngine@23@XZ @ 0x18004A278 (-GetMetadataEngine@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVMetadataEngine@23@XZ.c)
 *     ?QueryCommandLineHashByProcess@AppIdMetadata@Diagnostics@Microsoft@@QEAAKAEBUProcessKey@@@Z @ 0x18004B4E0 (-QueryCommandLineHashByProcess@AppIdMetadata@Diagnostics@Microsoft@@QEAAKAEBUProcessKey@@@Z.c)
 *     ?QueryAppSessionGuidByProcess@AppIdMetadata@Diagnostics@Microsoft@@QEAA?AU_GUID@@AEBUProcessKey@@@Z @ 0x18004B55C (-QueryAppSessionGuidByProcess@AppIdMetadata@Diagnostics@Microsoft@@QEAA-AU_GUID@@AEBUProcessKey@.c)
 *     ?QueryAppDataByProcess@AppIdMetadata@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBUAppData@Diagnostics@Microsoft@@@std@@AEBUProcessKey@@@Z @ 0x18004BE3C (-QueryAppDataByProcess@AppIdMetadata@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@$$CBUAppData@Dia.c)
 *     ??$AddUtcMetadataFieldSimpleValue@I@UtcJsonEtwReader@@AEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@AEBI@Z @ 0x180075C70 (--$AddUtcMetadataFieldSimpleValue@I@UtcJsonEtwReader@@AEAA-AV-$basic_string@_WU-$char_traits@_W@.c)
 *     ??$AddUtcMetadataFieldSimpleValue@U_GUID@@@UtcJsonEtwReader@@AEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@AEBU_GUID@@@Z @ 0x180075E3C (--$AddUtcMetadataFieldSimpleValue@U_GUID@@@UtcJsonEtwReader@@AEAA-AV-$basic_string@_WU-$char_tra.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x18007DD50 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ??$?8_WU?$char_traits@_W@utl@@AEAY0P@$$CB_W$0A@@utl@@YA_NV?$basic_string_view@_WU?$char_traits@_W@utl@@@0@AEAY0P@$$CB_W@Z @ 0x1800CA0B4 (--$-8_WU-$char_traits@_W@utl@@AEAY0P@$$CB_W$0A@@utl@@YA_NV-$basic_string_view@_WU-$char_traits@_.c)
 *     ??$?8_WU?$char_traits@_W@utl@@AEAY0BA@$$CB_W$0A@@utl@@YA_NV?$basic_string_view@_WU?$char_traits@_W@utl@@@0@AEAY0BA@$$CB_W@Z @ 0x1800D3344 (--$-8_WU-$char_traits@_W@utl@@AEAY0BA@$$CB_W$0A@@utl@@YA_NV-$basic_string_view@_WU-$char_traits@.c)
 *     ??$?8_WU?$char_traits@_W@utl@@AEAY0M@$$CB_W$0A@@utl@@YA_NV?$basic_string_view@_WU?$char_traits@_W@utl@@@0@AEAY0M@$$CB_W@Z @ 0x1800D60AC (--$-8_WU-$char_traits@_W@utl@@AEAY0M@$$CB_W$0A@@utl@@YA_NV-$basic_string_view@_WU-$char_traits@_.c)
 *     ??$?8_WU?$char_traits@_W@utl@@AEAY0O@$$CB_W$0A@@utl@@YA_NV?$basic_string_view@_WU?$char_traits@_W@utl@@@0@AEAY0O@$$CB_W@Z @ 0x1800D9B84 (--$-8_WU-$char_traits@_W@utl@@AEAY0O@$$CB_W$0A@@utl@@YA_NV-$basic_string_view@_WU-$char_traits@_.c)
 *     ??$?8_WU?$char_traits@_W@utl@@AEAY0L@$$CB_W$0A@@utl@@YA_NV?$basic_string_view@_WU?$char_traits@_W@utl@@@0@AEAY0L@$$CB_W@Z @ 0x1800DB058 (--$-8_WU-$char_traits@_W@utl@@AEAY0L@$$CB_W$0A@@utl@@YA_NV-$basic_string_view@_WU-$char_traits@_.c)
 *     ??$?8_WU?$char_traits@_W@utl@@AEAY05$$CB_W$0A@@utl@@YA_NV?$basic_string_view@_WU?$char_traits@_W@utl@@@0@AEAY05$$CB_W@Z @ 0x1800DB42C (--$-8_WU-$char_traits@_W@utl@@AEAY05$$CB_W$0A@@utl@@YA_NV-$basic_string_view@_WU-$char_traits@_W.c)
 *     ??$?8_WU?$char_traits@_W@utl@@AEAY07$$CB_W$0A@@utl@@YA_NV?$basic_string_view@_WU?$char_traits@_W@utl@@@0@AEAY07$$CB_W@Z @ 0x1800DCF54 (--$-8_WU-$char_traits@_W@utl@@AEAY07$$CB_W$0A@@utl@@YA_NV-$basic_string_view@_WU-$char_traits@_W.c)
 *     ??$?8_WU?$char_traits@_W@utl@@AEAY0N@$$CB_W$0A@@utl@@YA_NV?$basic_string_view@_WU?$char_traits@_W@utl@@@0@AEAY0N@$$CB_W@Z @ 0x1800DD2E8 (--$-8_WU-$char_traits@_W@utl@@AEAY0N@$$CB_W$0A@@utl@@YA_NV-$basic_string_view@_WU-$char_traits@_.c)
 *     ?QueryAppDataByAppIdKey@AppIdMetadata@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBUAppData@Diagnostics@Microsoft@@@std@@AEBVAppIdKey@23@@Z @ 0x180105608 (-QueryAppDataByAppIdKey@AppIdMetadata@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@$$CBUAppData@Di.c)
 *     ?QueryAppDataTypeName@AppIdMetadata@Diagnostics@Microsoft@@QEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@VAppType@23@@Z @ 0x18015D024 (-QueryAppDataTypeName@AppIdMetadata@Diagnostics@Microsoft@@QEAA-AV-$basic_string@_WU-$char_trait.c)
 *     __security_check_cookie @ 0x180168000 (__security_check_cookie.c)
 *     ?QueryAppDataByPath@AppIdMetadata@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBUAppData@Diagnostics@Microsoft@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x18021B808 (-QueryAppDataByPath@AppIdMetadata@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@$$CBUAppData@Diagno.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall UtcJsonEtwReader::LookupUtcMetadataFieldValue(
        __int64 a1,
        _QWORD *a2,
        const struct ProcessKey *a3,
        const char *a4,
        char a5,
        std::_Ref_count_base *a6,
        __int64 a7,
        _QWORD *a8)
{
  Microsoft::Diagnostics::AppIdMetadata *v12; // r15
  _QWORD *v13; // r11
  int CommandLineHashByProcess; // eax
  _QWORD *v15; // rdx
  _QWORD *v16; // rcx
  __int64 *v17; // rax
  const wchar_t *v18; // rcx
  __int64 v19; // r9
  __int64 v20; // rax
  __int64 v21; // rdx
  __int64 v22; // rdx
  std::_Ref_count_base *v23; // r11
  __int64 v24; // rdx
  unsigned int v25; // eax
  __int64 v26; // rdx
  __int64 v27; // r8
  _QWORD *v28; // rax
  __int64 *AppDataByPath; // rax
  __int64 *v31; // rax
  __int64 *v32; // rax
  __int64 *v33; // rax
  std::_Ref_count_base *v34[2]; // [rsp+30h] [rbp-71h] BYREF
  _QWORD v35[3]; // [rsp+48h] [rbp-59h] BYREF
  struct _GUID v36; // [rsp+60h] [rbp-41h] BYREF
  _QWORD v37[4]; // [rsp+70h] [rbp-31h] BYREF

  v34[0] = a6;
  v12 = (Microsoft::Diagnostics::AppIdMetadata *)*((_QWORD *)Microsoft::Diagnostics::LifetimeManager::GetMetadataEngine(
                                                               (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                                                               (__int64)a2,
                                                               (__int64)a3,
                                                               a4)
                                                 + 8);
  if ( a5 )
  {
    if ( !*(_QWORD *)(a1 + 432) )
    {
      std::wstring::wstring(a2, L"<NoEventDataProvided>");
      return a2;
    }
    *(_OWORD *)v34 = *(_OWORD *)a4;
    if ( utl::operator==<wchar_t,utl::char_traits<wchar_t>,wchar_t const (&)[16],0>((__m128i *)v34, L"CommandLineHash") )
    {
      LODWORD(v34[0]) = 0;
      if ( !v13[17] )
      {
LABEL_8:
        UtcJsonEtwReader::AddUtcMetadataFieldSimpleValue<unsigned int>(a1, a2, a7, (__int64)a4, v34);
        return a2;
      }
      v36 = *(struct _GUID *)std::wstring::operator std::wstring_view(v13 + 15, v35);
      CommandLineHashByProcess = Microsoft::Diagnostics::AppIdMetadata::CalculateCommandLineHash((__m128i *)&v36);
LABEL_7:
      LODWORD(v34[0]) = CommandLineHashByProcess;
      goto LABEL_8;
    }
    v15 = v13 + 13;
    if ( v13[13] )
    {
      v16 = a8;
    }
    else
    {
      v17 = Microsoft::Diagnostics::AppIdMetadata::QueryAppDataByAppIdKey((__int64)v12, &v36, (__int64)v13);
      std::shared_ptr<Concurrency::details::_Task_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>>::operator=(
        a8,
        v17);
      if ( *(_QWORD *)v36.Data4 )
        std::_Ref_count_base::_Decref(*(__int64 (__fastcall ****)())v36.Data4);
      v16 = (_QWORD *)(*(_QWORD *)(a1 + 432) + 104LL);
      v15 = a8;
    }
    std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>::operator=(v16, v15);
    v36 = *(struct _GUID *)a4;
    if ( utl::operator==<wchar_t,utl::char_traits<wchar_t>,wchar_t const (&)[6],0>((__m128i *)&v36, L"AppId")
      || (v36 = *(struct _GUID *)a4,
          utl::operator==<wchar_t,utl::char_traits<wchar_t>,wchar_t const (&)[12],0>((__m128i *)&v36, L"TargetAppId")) )
    {
      v22 = *a8;
      goto LABEL_24;
    }
    v36 = *(struct _GUID *)a4;
    if ( !utl::operator==<wchar_t,utl::char_traits<wchar_t>,wchar_t const (&)[11],0>((__m128i *)&v36, L"AppVersion") )
    {
      v36 = *(struct _GUID *)a4;
      if ( !utl::operator==<wchar_t,utl::char_traits<wchar_t>,wchar_t const (&)[13],0>((__m128i *)&v36, L"TargetAppVer") )
      {
        v36 = *(struct _GUID *)a4;
        if ( utl::operator==<wchar_t,utl::char_traits<wchar_t>,wchar_t const (&)[8],0>((__m128i *)&v36, L"AppType")
          || (v36 = *(struct _GUID *)a4,
              utl::operator==<wchar_t,utl::char_traits<wchar_t>,wchar_t const (&)[14],0>(
                (__m128i *)&v36,
                L"TargetAppType")) )
        {
          v20 = *a8;
LABEL_21:
          Microsoft::Diagnostics::AppIdMetadata::QueryAppDataTypeName(v18, a2, *(unsigned __int16 *)(v20 + 96), v19);
          return a2;
        }
LABEL_49:
        std::wstring::wstring(a2, L"<NotSupported>");
        return a2;
      }
    }
    v21 = *a8;
LABEL_23:
    v22 = v21 + 32;
LABEL_24:
    std::wstring::wstring(a2, v22);
    return a2;
  }
  v36 = *(struct _GUID *)a4;
  if ( utl::operator==<wchar_t,utl::char_traits<wchar_t>,wchar_t const (&)[6],0>((__m128i *)&v36, L"AppId")
    || (v36 = *(struct _GUID *)a4,
        utl::operator==<wchar_t,utl::char_traits<wchar_t>,wchar_t const (&)[12],0>((__m128i *)&v36, L"TargetAppId")) )
  {
    v33 = Microsoft::Diagnostics::AppIdMetadata::QueryAppDataByProcess((__int64)v12, &v36, (__int64)a3);
    std::shared_ptr<Concurrency::details::_Task_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>>::operator=(
      a8,
      v33);
    if ( *(_QWORD *)v36.Data4 )
      std::_Ref_count_base::_Decref(*(__int64 (__fastcall ****)())v36.Data4);
    goto LABEL_46;
  }
  v36 = *(struct _GUID *)a4;
  if ( utl::operator==<wchar_t,utl::char_traits<wchar_t>,wchar_t const (&)[11],0>((__m128i *)&v36, L"AppVersion")
    || (v36 = *(struct _GUID *)a4,
        utl::operator==<wchar_t,utl::char_traits<wchar_t>,wchar_t const (&)[13],0>((__m128i *)&v36, L"TargetAppVer")) )
  {
    v32 = Microsoft::Diagnostics::AppIdMetadata::QueryAppDataByProcess((__int64)v12, &v36, (__int64)a3);
    std::shared_ptr<Concurrency::details::_Task_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>>::operator=(
      a8,
      v32);
    if ( *(_QWORD *)v36.Data4 )
      std::_Ref_count_base::_Decref(*(__int64 (__fastcall ****)())v36.Data4);
    v21 = *a8;
    if ( *a8 )
      goto LABEL_23;
LABEL_47:
    std::wstring::wstring(a2, L"<FailedLookup>");
    return a2;
  }
  v36 = *(struct _GUID *)a4;
  if ( utl::operator==<wchar_t,utl::char_traits<wchar_t>,wchar_t const (&)[8],0>((__m128i *)&v36, L"AppType")
    || (v36 = *(struct _GUID *)a4,
        utl::operator==<wchar_t,utl::char_traits<wchar_t>,wchar_t const (&)[14],0>((__m128i *)&v36, L"TargetAppType")) )
  {
    v31 = Microsoft::Diagnostics::AppIdMetadata::QueryAppDataByProcess((__int64)v12, &v36, (__int64)a3);
    std::shared_ptr<Concurrency::details::_Task_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>>::operator=(
      a8,
      v31);
    v18 = *(const wchar_t **)v36.Data4;
    if ( *(_QWORD *)v36.Data4 )
      std::_Ref_count_base::_Decref(*(__int64 (__fastcall ****)())v36.Data4);
    v20 = *a8;
    if ( *a8 )
      goto LABEL_21;
    goto LABEL_47;
  }
  v36 = *(struct _GUID *)a4;
  if ( utl::operator==<wchar_t,utl::char_traits<wchar_t>,wchar_t const (&)[16],0>((__m128i *)&v36, L"CommandLineHash") )
  {
    CommandLineHashByProcess = Microsoft::Diagnostics::AppIdMetadata::QueryCommandLineHashByProcess(v12, a3);
    goto LABEL_7;
  }
  v36 = *(struct _GUID *)a4;
  if ( !utl::operator==<wchar_t,utl::char_traits<wchar_t>,wchar_t const (&)[15],0>((__m128i *)&v36, L"AppSessionGuid") )
  {
    v36 = *(struct _GUID *)a4;
    if ( !utl::operator==<wchar_t,utl::char_traits<wchar_t>,wchar_t const (&)[12],0>((__m128i *)&v36, L"AppIdByPath") )
      goto LABEL_49;
    v28 = std::wstring::wstring(v37, *(const void **)v34[0], *((_QWORD *)v34[0] + 1));
    v36 = *(struct _GUID *)std::wstring::operator std::wstring_view(v28, v35);
    AppDataByPath = Microsoft::Diagnostics::AppIdMetadata::QueryAppDataByPath((__int64)v12, v34, (__m128i *)&v36);
    std::shared_ptr<Concurrency::details::_Task_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>>::operator=(
      a8,
      AppDataByPath);
    if ( v34[1] )
      std::_Ref_count_base::_Decref((__int64 (__fastcall ***)())v34[1]);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v37);
LABEL_46:
    v22 = *a8;
    if ( *a8 )
      goto LABEL_24;
    goto LABEL_47;
  }
  v34[1] = v23;
  v24 = *(_QWORD *)(a1 + 352);
  LODWORD(v34[0]) = *(_DWORD *)(v24 + 12);
  v25 = *(unsigned __int16 *)(v24 + 84);
  if ( (unsigned __int16)v23 < (unsigned __int16)v25 )
  {
    v26 = *(_QWORD *)(v24 + 88) + 6LL;
    v27 = v25;
    do
    {
      if ( *(_WORD *)(v26 - 4) == 13 && *(_WORD *)v26 == 8 )
        v34[1] = **(std::_Ref_count_base ***)(v26 + 2);
      v26 += 16LL;
      --v27;
    }
    while ( v27 );
  }
  Microsoft::Diagnostics::AppIdMetadata::QueryAppSessionGuidByProcess(v12, &v36, (const struct ProcessKey *)v34);
  UtcJsonEtwReader::AddUtcMetadataFieldSimpleValue<_GUID>(a1, a2, a7, (__int64)a4, &v36);
  return a2;
}
