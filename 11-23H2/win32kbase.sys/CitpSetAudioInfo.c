/*
 * XREFs of ?CitpSetAudioInfo@@YAJPEAT_CIT_SI_INFOFLAGS@@PEAT_CIT_SI_INFO@@@Z
 * Callers:
 *     CitSetInfo
 * Callees:
 *     ?CitpAudioStatDecrementStreams@@YAXPEAU_CIT_AUDIO_STATS@@E@Z
 *     ?CitpInteractionSummaryEnsure@@YAPEAU_CIT_INTERACTION_SUMMARY@@PEAU_CIT_IMPACT_CONTEXT@@PEAU_CIT_PROCESS@@G@Z
 *     ?CitpProcessEnsureContext@@YAPEAU_CIT_PROCESS@@PEAUtagPROCESSINFO@@@Z
 */

__int64 __fastcall CitpSetAudioInfo(union _CIT_SI_INFOFLAGS *a1, union _CIT_SI_INFO *a2, __int64 a3)
{
  struct _CIT_IMPACT_CONTEXT *v3; // rbx
  __int16 v4; // r14
  __int64 v5; // r15
  __int64 CurrentProcessWin32Process; // rax
  __int64 v7; // rdx
  struct tagPROCESSINFO *v8; // rdi
  struct _CIT_PROCESS ***v9; // rax
  struct _CIT_PROCESS ***v10; // rbp
  struct _CIT_INTERACTION_SUMMARY *v11; // rsi
  char *v12; // rbx
  char *v13; // rcx
  __int64 v14; // rdx
  char v15; // al
  char v16; // al
  char v18; // al
  char v19; // al
  char v20; // al

  v3 = xmmword_1C028BD20;
  v4 = *((_WORD *)a1 + 1);
  v5 = (unsigned __int16)*(_DWORD *)a1;
  CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(a1, a2, a3);
  v8 = (struct tagPROCESSINFO *)CurrentProcessWin32Process;
  if ( CurrentProcessWin32Process )
  {
    v7 = -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL);
    v8 = (struct tagPROCESSINFO *)(v7 & CurrentProcessWin32Process);
  }
  v9 = (struct _CIT_PROCESS ***)CitpProcessEnsureContext(v8, (const char *)v7);
  v10 = v9;
  if ( !v9 )
  {
    return 3221225473LL;
  }
  v11 = CitpInteractionSummaryEnsure(v3, v9, 16);
  v12 = 0LL;
  if ( v4 )
  {
    if ( dword_1C027F8E4 < SharedUserData.TelemetryCoverageRound )
    {
      EtwTelemetryCoverageReport((__int64)&off_1C027F8D8);
    }
    v13 = (char *)(v10 + 13);
    v14 = 10LL;
    if ( v11 )
    {
      v12 = (char *)v11 + 116;
    }
  }
  else
  {
    if ( dword_1C027E4AC < SharedUserData.TelemetryCoverageRound )
    {
      EtwTelemetryCoverageReport((__int64)&off_1C027E4A0);
    }
    v13 = (char *)v10 + 105;
    v14 = 11LL;
    if ( v11 )
    {
      v12 = (char *)v11 + 124;
    }
  }
  v15 = *v13;
  if ( v5 == 3 )
  {
    if ( v15 != -1 )
    {
      v18 = v15 + 1;
      *v13 = v18;
      if ( v18 == 1 )
      {
        PsUpdateComponentPower(*(_QWORD *)v8, v14, 1LL);
      }
    }
    if ( v12 )
    {
      v19 = v12[3];
      if ( v19 != -1 )
      {
        v20 = v19 + 1;
        v12[3] = v20;
        if ( v20 == 1 )
        {
          *((_DWORD *)v12 + 1) = (*(_QWORD *)&SharedUserData.InterruptTime.LowPart - SharedUserData.InterruptTimeBias)
                               / 0x2710;
        }
      }
    }
  }
  else
  {
    if ( v15 )
    {
      v16 = v15 - 1;
      *v13 = v16;
      if ( !v16 )
      {
        PsUpdateComponentPower(*(_QWORD *)v8, v14, 0LL);
      }
    }
    if ( v12 )
    {
      CitpAudioStatDecrementStreams((struct _CIT_AUDIO_STATS *)v12, 1u);
    }
  }
  return 0LL;
}
