/*
 * XREFs of ProcLibTraceControlCallback
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     EnumerateNextDevice
 *     InitializeEnumerationContext
 *     ProcLibTraceBiosCStatesRundown
 *     ProcLibTraceBiosPStatesRundown
 *     ProcLibTraceBiosTStatesRundown
 *     ProcLibTraceCoordinatedIdleStates
 *     ProcLibTraceCoordinatedLpiStates
 *     ProcLibTraceCStateDomainRundown
 *     ProcLibTraceEnergyEsuRundown
 *     ProcLibTraceGetPlatformIdleStates
 *     ProcLibTraceGetProcessorIdleStatesV2
 *     ProcLibTraceIdleStatesErrata
 *     ProcLibTracePccErrata
 *     ProcLibTracePccSummary
 *     ProcLibTracePepPerfCapabilities
 *     ProcLibTracePepPerfDomain
 *     ProcLibTracePerfStatesErrata
 *     ProcLibTracePerfStatesRundown
 *     ProcLibTracePlatformIdleStates
 *     ProcLibTraceProcessorIds
 *     ProcLibTraceProcessorIdsHv
 *     ProcLibTraceProcessorLpiRundown
 *     ProcLibTraceProcessorRundown
 *     ProcLibTracePStateDomainRundown
 *     ProcLibTraceQueryCapabilities
 *     ProcLibTraceRegisterGroupEvents
 *     ProcLibTraceSummary
 *     ProcLibTraceSummary2
 *     ProcLibTraceThrottleStatesErrata
 *     ResetEnumerationContext
 */

void __fastcall ProcLibTraceControlCallback(
        LPCGUID SourceId,
        ULONG ControlCode,
        UCHAR Level,
        ULONGLONG MatchAnyKeyword)
{
  __int64 *i; // rbx
  unsigned __int8 *j; // rbx
  __int64 v6; // rbx
  bool v7; // zf
  void (__fastcall *v8)(PWDF_DRIVER_GLOBALS, __int64); // rax
  char **v9; // rsi
  __int64 v10; // rbp
  char *v11; // rdi
  char *k; // rbx
  __int64 v13; // [rsp+20h] [rbp-38h] BYREF
  __int64 v14[6]; // [rsp+28h] [rbp-30h] BYREF

  if ( ControlCode == 2 )
  {
    v13 = 0LL;
    memset(v14, 0, 32);
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD, ULONGLONG))(WdfFunctions_01015 + 2504))(
      WdfDriverGlobals,
      qword_1400155D8,
      0LL,
      MatchAnyKeyword);
    ProcLibTracePccSummary();
    for ( i = (__int64 *)qword_140015648; i != &qword_140015648; i = (__int64 *)*i )
    {
      ProcLibTraceCStateDomainRundown((__int64)i);
    }
    for ( j = (unsigned __int8 *)qword_140015628; j != (unsigned __int8 *)&qword_140015628; j = *(unsigned __int8 **)j )
    {
      ProcLibTracePStateDomainRundown((__int64)j);
      if ( j[48] )
      {
        ProcLibTracePepPerfDomain(j, 1);
      }
    }
    if ( (dword_140015B74 & 0x7F077) != 0 )
    {
      ProcLibTraceIdleStatesErrata(1);
    }
    if ( (dword_140015B74 & 0x70000000) != 0 )
    {
      ProcLibTracePerfStatesErrata(1);
    }
    if ( (dword_140015B74 & 0x3300000) != 0 )
    {
      ProcLibTraceThrottleStatesErrata(1);
    }
    if ( dword_140015B74 < 0 )
    {
      ProcLibTracePccErrata(1);
    }
    InitializeEnumerationContext((__int64)&qword_140015618, 32, (__int64)v14);
    ProcLibTraceGetPlatformIdleStates(1);
    ProcLibTracePlatformIdleStates(1);
    ProcLibTraceCoordinatedIdleStates(1);
    ProcLibTraceCoordinatedLpiStates();
    if ( _bittest64(Globals, 0x25u) )
    {
      ProcLibTraceEnergyEsuRundown();
    }
    ResetEnumerationContext(v14);
    while ( 1 )
    {
      v7 = (unsigned int)EnumerateNextDevice(v14, &v13) == 0;
      v8 = *(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 2512);
      if ( !v7 )
      {
        break;
      }
      v8(WdfDriverGlobals, qword_1400155D8);
      v6 = v13;
      ProcLibTraceProcessorRundown(v13);
      ProcLibTraceSummary((_QWORD *)v6);
      ProcLibTraceSummary2(v6, 1);
      ProcLibTracePerfStatesRundown(v6);
      ProcLibTraceBiosPStatesRundown((_QWORD *)v6);
      ProcLibTraceBiosCStatesRundown((_QWORD *)v6);
      ProcLibTraceBiosTStatesRundown(v6);
      ProcLibTraceProcessorLpiRundown(v6);
      ProcLibTraceQueryCapabilities(v6, 1);
      ProcLibTraceGetProcessorIdleStatesV2(v6, 1);
      ProcLibTracePepPerfCapabilities(v6, 1);
      if ( *(_DWORD *)(v6 + 80) == 1 )
      {
        ProcLibTraceProcessorIdsHv(v6);
      }
      else
      {
        ProcLibTraceProcessorIds(v6);
      }
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01015 + 2504))(
        WdfDriverGlobals,
        qword_1400155D8,
        0LL);
    }
    v8(WdfDriverGlobals, qword_1400155D8);
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01015 + 2504))(
      WdfDriverGlobals,
      qword_1400155F0,
      0LL);
    v9 = (char **)&unk_1400155F8;
    v10 = 2LL;
    v11 = (char *)&unk_1400155F8;
    do
    {
      for ( k = *v9; k != v11; k = *(char **)k )
      {
        ProcLibTraceRegisterGroupEvents((__int64)k, 2);
      }
      v11 += 16;
      v9 += 2;
      --v10;
    }
    while ( v10 );
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 2512))(
      WdfDriverGlobals,
      qword_1400155F0);
  }
}
