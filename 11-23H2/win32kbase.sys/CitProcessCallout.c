/*
 * XREFs of CitProcessCallout
 * Callers:
 *     DestroyProcessInfo
 *     xxxInitProcessInfo
 * Callees:
 *     ?CitpAudioStatDecrementStreams@@YAXPEAU_CIT_AUDIO_STATS@@E@Z
 *     ?CitpCleanup@@YAXXZ
 *     ?CitpClearDelegation@@YAXPEAU_CIT_PROCESS@@@Z
 *     ?CitpContextFlush@@YAJPEAU_CIT_IMPACT_CONTEXT@@I@Z
 *     ?CitpContextUserLogon@@YAJPEAU_CIT_IMPACT_CONTEXT@@PEBU_LUID@@@Z
 *     ?CitpInitialize@@YAJPEBG@Z
 *     ?CitpInteractionSummaryDelete@@YAXPEAPEAU_CIT_INTERACTION_SUMMARY@@@Z
 *     ?CitpInteractionSummaryGetOutstanding@@YAPEAU_CIT_INTERACTION_SUMMARY@@PEAU_CIT_PROCESS@@G@Z
 *     ?CitpProcessInfoIsValid@@YA_NPEAU_CIT_PROCESS@@@Z
 *     ?CitpProgramIdCleanup@@YAXPEAU_CIT_PROGRAM_ID@@@Z
 *     ?CitpSetForegroundProcess@@YAHPEAU_CIT_IMPACT_CONTEXT@@IPEAUtagPROCESSINFO@@PEAUtagWND@@PEAUtagSHELL_INPUT_USAGE_DATA_INFO@@@Z
 *     ?Free@CLeakTrackingAllocator@NSInstrumentation@@QEAAXPEAX@Z
 */

void __fastcall CitProcessCallout(__int64 a1, char a2, __int64 a3)
{
  __int64 i; // rax
  struct _LUID v5; // rax
  __int64 v6; // rbx
  BOOLEAN IsStateSeparationEnabled; // al
  const unsigned __int16 *v8; // rcx
  struct _CIT_IMPACT_CONTEXT *v9; // rsi
  struct _CIT_INTERACTION_SUMMARY *Outstanding; // rsi
  struct _LUID v11; // [rsp+60h] [rbp+18h] BYREF

  if ( a2 )
  {
    *(_QWORD *)(a1 + 944) = 52976LL;
    if ( gppiList && !*(_QWORD *)(gppiList + 376) && !(_BYTE)g_CompatImpact )
    {
      IsStateSeparationEnabled = RtlIsStateSeparationEnabled();
      v8 = L"\\Registry\\Machine\\OSDATA\\Software\\Microsoft\\Windows NT\\CurrentVersion\\AppCompatFlags\\CIT";
      if ( !IsStateSeparationEnabled )
      {
        v8 = L"\\Registry\\Machine\\Software\\Microsoft\\Windows NT\\CurrentVersion\\AppCompatFlags\\CIT";
      }
      CitpInitialize(v8);
    }
    if ( xmmword_1C028BD20 && !*((_QWORD *)xmmword_1C028BD20 + 12) )
    {
      for ( i = grpWinStaList; i; i = *(_QWORD *)(i + 8) )
      {
        if ( *(_UNKNOWN **)(i + 56) == &gTermIO )
        {
          v5 = *(struct _LUID *)(i + 184);
          goto LABEL_10;
        }
      }
      v5 = 0LL;
LABEL_10:
      v11 = v5;
      if ( v5 )
      {
        CitpContextUserLogon(xmmword_1C028BD20, &v11, a3);
      }
    }
  }
  else
  {
    v6 = *(_QWORD *)(a1 + 944);
    if ( CitpProcessInfoIsValid((struct _CIT_PROCESS *)v6) )
    {
      v9 = xmmword_1C028BD20;
      if ( xmmword_1C028BD20 )
      {
        if ( a1 == *((_QWORD *)xmmword_1C028BD20 + 15) )
        {
          CitpSetForegroundProcess(
            xmmword_1C028BD20,
            (SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24,
            0LL,
            0LL,
            0LL);
        }
        if ( a1 == *((_QWORD *)v9 + 16) )
        {
          *((_QWORD *)v9 + 16) = 0LL;
        }
        CitpClearDelegation((struct _CIT_PROCESS *)v6);
      }
      if ( *(_BYTE *)(v6 + 104) || *(_BYTE *)(v6 + 105) )
      {
        Outstanding = CitpInteractionSummaryGetOutstanding((struct _CIT_PROCESS *)v6);
        if ( *(_BYTE *)(v6 + 104) )
        {
          PsUpdateComponentPower(**(_QWORD **)(v6 + 8), 10LL, 0LL);
          if ( Outstanding )
          {
            CitpAudioStatDecrementStreams(
              (struct _CIT_INTERACTION_SUMMARY *)((char *)Outstanding + 116),
              *(_BYTE *)(v6 + 104));
          }
        }
        if ( *(_BYTE *)(v6 + 105) )
        {
          PsUpdateComponentPower(**(_QWORD **)(v6 + 8), 11LL, 0LL);
          if ( Outstanding )
          {
            CitpAudioStatDecrementStreams(
              (struct _CIT_INTERACTION_SUMMARY *)((char *)Outstanding + 124),
              *(_BYTE *)(v6 + 105));
          }
        }
      }
      CitpInteractionSummaryDelete((struct _CIT_INTERACTION_SUMMARY **)(v6 + 32));
      CitpProgramIdCleanup((char **)(v6 + 48));
      NSInstrumentation::CLeakTrackingAllocator::Free(gpLeakTrackingAllocator, (char *)v6);
    }
    *(_QWORD *)(a1 + 944) = 52977LL;
    if ( gppiList && !*(_QWORD *)(gppiList + 376) )
    {
      if ( xmmword_1C028BD20 )
      {
        CitpContextFlush(xmmword_1C028BD20, (SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24);
      }
      CitpCleanup();
    }
  }
}
