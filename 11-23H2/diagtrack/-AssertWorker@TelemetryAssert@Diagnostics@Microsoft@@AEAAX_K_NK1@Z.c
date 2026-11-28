/*
 * XREFs of ?AssertWorker@TelemetryAssert@Diagnostics@Microsoft@@AEAAX_K_NK1@Z @ 0x18013D28C
 * Callers:
 *     ?Assert@TelemetryAssert@Diagnostics@Microsoft@@QEAAXXZ @ 0x18013D264 (-Assert@TelemetryAssert@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?AssertEx@TelemetryAssert@Diagnostics@Microsoft@@QEAAXK_N@Z @ 0x1802BE5F8 (-AssertEx@TelemetryAssert@Diagnostics@Microsoft@@QEAAXK_N@Z.c)
 * Callees:
 *     TraceLoggingRegisterEx_EventRegister_EventSetInformation @ 0x1800024F0 (TraceLoggingRegisterEx_EventRegister_EventSetInformation.c)
 *     ?IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18001FDA0 (-IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_W_ea_18001FDA0.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800380A0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003D554 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x180047998 (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     ?QueryUbiTime@Time@Utils@Diagnostics@Microsoft@@SA_KXZ @ 0x180048360 (-QueryUbiTime@Time@Utils@Diagnostics@Microsoft@@SA_KXZ.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x1800523F0 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x180073A64 (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x180073CF4 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ??$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEB_K@Z @ 0x180075A10 (--$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_.c)
 *     ??$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBK@Z @ 0x18007707C (--$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ??$AddField@PEB_W@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBQEB_W@Z @ 0x18007714C (--$AddField@PEB_W@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$bas.c)
 *     ??$AddField@_N@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEB_N@Z @ 0x180077318 (--$AddField@_N@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x1800FC284 (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ??$_Try_emplace@AEB_K$$V@?$map@_KUTriggeredAssert@Diagnostics@Microsoft@@U?$less@_K@std@@V?$allocator@U?$pair@$$CB_KUTriggeredAssert@Diagnostics@Microsoft@@@std@@@5@@std@@AEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CB_KUTriggeredAssert@Diagnostics@Microsoft@@@std@@PEAX@std@@_N@1@AEB_K@Z @ 0x18014C3C8 (--$_Try_emplace@AEB_K$$V@-$map@_KUTriggeredAssert@Diagnostics@Microsoft@@U-$less@_K@std@@V-$allo.c)
 *     ??$AddField@H@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBH@Z @ 0x18015E5D0 (--$AddField@H@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     __security_check_cookie @ 0x180168000 (__security_check_cookie.c)
 *     ?MakeTelemetryAssertEvent@AsimovSyntheticEvent@Diagnostics@Microsoft@@SA?AV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@VTriggerPersistence@23@VTriggerLatency@23@@Z @ 0x18027B690 (-MakeTelemetryAssertEvent@AsimovSyntheticEvent@Diagnostics@Microsoft@@SA-AV123@V-$basic_string_v.c)
 *     ??$AddField@$$BY09_W@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAY09$$CB_W@Z @ 0x1802BE4B0 (--$AddField@$$BY09_W@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$.c)
 *     ?CollectDump@TelemetryAssert@Diagnostics@Microsoft@@AEAAJXZ @ 0x1802BE620 (-CollectDump@TelemetryAssert@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     memmove_0 @ 0x180345794 (memmove_0.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::TelemetryAssert::AssertWorker(
        Microsoft::Diagnostics::TelemetryAssert *this,
        unsigned __int64 a2,
        char a3,
        int a4,
        bool a5)
{
  unsigned int v7; // edi
  char v8; // bl
  __int64 v9; // r14
  int v10; // r12d
  DWORD ModuleFileNameW; // eax
  int v12; // r9d
  DWORD v13; // edx
  DWORD i; // ecx
  REGHANDLE v15; // rcx
  const wchar_t *v16; // rax
  __int64 v17; // rcx
  WCHAR *v18; // rax
  int *v19; // rax
  int v20; // eax
  Microsoft::Diagnostics::TelemetryAssert *v21; // rcx
  int v22; // eax
  char v23[16]; // [rsp+30h] [rbp-D0h] BYREF
  __m128i v24; // [rsp+40h] [rbp-C0h] BYREF
  char v25[16]; // [rsp+50h] [rbp-B0h] BYREF
  __m128i v26; // [rsp+60h] [rbp-A0h] BYREF
  char v27[8]; // [rsp+70h] [rbp-90h] BYREF
  unsigned __int64 v28; // [rsp+78h] [rbp-88h] BYREF
  __int128 v29; // [rsp+80h] [rbp-80h] BYREF
  _BYTE v30[16]; // [rsp+90h] [rbp-70h] BYREF
  int v31[282]; // [rsp+A0h] [rbp-60h] BYREF
  _OWORD v32[3]; // [rsp+508h] [rbp+408h] BYREF
  WCHAR Filename[264]; // [rsp+540h] [rbp+440h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+798h] [rbp+698h]

  v28 = a2;
  *(_DWORD *)v27 = a4;
  v29 = *(_OWORD *)&off_180373E90;
  v7 = 0;
  if ( Microsoft::Diagnostics::Utils::General::IsTestHookEnabled(&v29) )
  {
    if ( (unsigned int)dword_18044C298 > 4 )
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
        (__int64)&dword_18044C298,
        byte_1803F7C2D);
    return;
  }
  *(_QWORD *)&v29 = this;
  std::_Mutex_base::lock(this);
  v8 = 1;
  BYTE8(v29) = 1;
  v9 = *(_QWORD *)std::map<unsigned __int64,Microsoft::Diagnostics::TriggeredAssert>::_Try_emplace<unsigned __int64 const &,>(
                    (char *)this + 80,
                    v30,
                    &v28);
  *(_QWORD *)(v9 + 40) = Microsoft::Diagnostics::Utils::Time::QueryUbiTime();
  ++*(_DWORD *)(v9 + 48);
  if ( *(WORD *)((char *)&_ImageBase.e_lfarlc + _ImageBase.e_lfanew) == 267
    || *(WORD *)((char *)&_ImageBase.e_lfarlc + _ImageBase.e_lfanew) == 523 )
  {
    v10 = *(_DWORD *)((char *)&_ImageBase.e_cparhdr + _ImageBase.e_lfanew);
    v7 = *(_DWORD *)&byte_180000040[_ImageBase.e_lfanew + 16];
  }
  else
  {
    v10 = 0;
  }
  ModuleFileNameW = GetModuleFileNameW((HMODULE)&_ImageBase, Filename, 0x104u);
  if ( ModuleFileNameW )
  {
    v13 = ModuleFileNameW - 1;
    for ( i = ModuleFileNameW - 1; i; --i )
    {
      if ( Filename[i] == 92 )
      {
        v13 = i;
        break;
      }
    }
    *(_DWORD *)v25 = 0;
    if ( v13 != 259 )
    {
      memmove_0(Filename, &Filename[v13 + 1], 259 - v13);
      if ( v28 >= (unsigned __int64)&_ImageBase )
      {
        v8 = 1;
        if ( v7 )
        {
          if ( v28 <= (unsigned __int64)&_ImageBase + v7 )
            *(_DWORD *)v25 = v28 - (unsigned int)&_ImageBase;
        }
      }
      goto LABEL_11;
    }
  }
  else
  {
    *(_DWORD *)v25 = 0;
  }
  v8 = 0;
LABEL_11:
  if ( *(_DWORD *)(v9 + 48) <= 1u )
  {
    v23[0] = 0;
    if ( a5
      && v8
      && !(unsigned int)TraceLoggingRegisterEx_EventRegister_EventSetInformation((ULONGLONG *)&dword_18044C2D0, 0LL) )
    {
      v23[0] = dword_18044C2D0 != 0;
      v15 = qword_18044C2F0;
      dword_18044C2D0 = 0;
      qword_18044C2F0 = 0LL;
      EventUnregister(v15);
    }
    v16 = L"AssertWithArgs";
    if ( !a3 )
      v16 = L"Assert";
    v26.m128i_i64[0] = (__int64)v16;
    v17 = -1LL;
    do
      ++v17;
    while ( v16[v17] );
    v26.m128i_i64[1] = v17;
    v24 = v26;
    LOBYTE(v12) = 0;
    Microsoft::Diagnostics::AsimovSyntheticEvent::MakeTelemetryAssertEvent(
      (unsigned int)v31,
      (unsigned int)&v24,
      0x1000000,
      v12,
      0);
    v26.m128i_i32[0] = 2;
    v24.m128i_i64[0] = (__int64)L"assertVersion";
    v24.m128i_i64[1] = 13LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<int>((int)v31, (int)v32);
    v24.m128i_i64[0] = (__int64)L"rva";
    v24.m128i_i64[1] = 3LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>((__int64)v31, (__int64)v32, &v24, v25);
    v26.m128i_i32[0] = v8 != 0 ? v10 : 0;
    v24.m128i_i64[0] = (__int64)L"timestamp";
    v24.m128i_i64[1] = 9LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
      (__int64)v31,
      (__int64)v32,
      &v24,
      v26.m128i_i8);
    v26.m128i_i32[0] = v8 != 0 ? v7 : 0;
    v24.m128i_i64[0] = (__int64)L"imageSize";
    v24.m128i_i64[1] = 9LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
      (__int64)v31,
      (__int64)v32,
      &v24,
      v26.m128i_i8);
    v18 = Filename;
    if ( !v8 )
      v18 = (WCHAR *)L"<unknown>";
    v26.m128i_i64[0] = (__int64)v18;
    v24.m128i_i64[0] = (__int64)L"imageName";
    v24.m128i_i64[1] = 9LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<wchar_t const *>(
      (__int64)v31,
      (__int64)v32,
      &v24,
      (char **)&v26);
    v24.m128i_i64[0] = (__int64)L"lastUpload";
    v24.m128i_i64[1] = 10LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>(
      (int)v31,
      (__int64)v32,
      &v24,
      (void *)(v9 + 40));
    v24.m128i_i64[0] = (__int64)L"count";
    v24.m128i_i64[1] = 5LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
      (__int64)v31,
      (__int64)v32,
      &v24,
      (char *)(v9 + 48));
    v24.m128i_i64[0] = (__int64)L"totalHits";
    v24.m128i_i64[1] = 9LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
      (__int64)v31,
      (__int64)v32,
      &v24,
      (char *)(v9 + 48));
    v24.m128i_i64[0] = (__int64)L"isDumpEnabled";
    v24.m128i_i64[1] = 13LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<bool>((__int64)v31, v32, &v24, v23);
    v26.m128i_i32[0] = 0;
    v24.m128i_i64[0] = (__int64)L"IRQL";
    v24.m128i_i64[1] = 4LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<int>((int)v31, (int)v32);
    v24.m128i_i64[0] = (__int64)L"message";
    v24.m128i_i64[1] = 7LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<wchar_t [10]>((int)v31, (int)v32);
    if ( a3 )
    {
      v24.m128i_i64[0] = (__int64)L"BucketArgument";
      v24.m128i_i64[1] = 14LL;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>((__int64)v31, (__int64)v32, &v24, v27);
    }
    v24 = 0LL;
    v19 = Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
            v27,
            (__int64)&v24);
    v20 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
            (Microsoft::Diagnostics::AsimovSyntheticEvent *)v31,
            *v19);
    v21 = retaddr;
    if ( v20 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x88,
        (int)"onecore\\base\\telemetry\\utc\\service\\telemetryasserts\\telemetryassert.cpp",
        (const char *)(unsigned int)v20);
    if ( v23[0] )
    {
      v22 = Microsoft::Diagnostics::TelemetryAssert::CollectDump(v21);
      if ( v22 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x8C,
          (int)"onecore\\base\\telemetry\\utc\\service\\telemetryasserts\\telemetryassert.cpp",
          (const char *)(unsigned int)v22);
    }
    Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((__int64 (__fastcall ****)())v31);
    std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)&v29);
  }
  else
  {
    _Mtx_unlock(this);
  }
}
