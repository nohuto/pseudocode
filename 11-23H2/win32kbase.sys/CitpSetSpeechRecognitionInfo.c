/*
 * XREFs of ?CitpSetSpeechRecognitionInfo@@YAJPEAT_CIT_SI_INFOFLAGS@@PEAT_CIT_SI_INFO@@@Z
 * Callers:
 *     CitSetInfo
 * Callees:
 *     ?CitpInteractionSummaryEnsure@@YAPEAU_CIT_INTERACTION_SUMMARY@@PEAU_CIT_IMPACT_CONTEXT@@PEAU_CIT_PROCESS@@G@Z
 *     ?CitpProcessEnsureContext@@YAPEAU_CIT_PROCESS@@PEAUtagPROCESSINFO@@@Z
 *     ?CitpStatIncrement@@YAXPEAGG@Z
 */

__int64 __fastcall CitpSetSpeechRecognitionInfo(union _CIT_SI_INFOFLAGS *a1, union _CIT_SI_INFO *a2, __int64 a3)
{
  struct _CIT_IMPACT_CONTEXT *v3; // rbx
  __int64 CurrentProcessWin32Process; // rax
  struct tagPROCESSINFO *v7; // r11
  unsigned __int16 v9; // r8
  unsigned __int64 v10; // rdx
  unsigned __int64 v11; // r9
  unsigned __int16 v12; // dx
  unsigned int v13; // r8d
  int v14; // eax
  __int16 v15; // di
  unsigned int v16; // r10d
  unsigned __int64 v17; // rsi
  unsigned __int64 v18; // r8
  __int16 v19; // ax
  __int64 v20; // rdx
  __int64 v21; // rsi
  __int64 v22; // rax
  struct _CIT_PROCESS ***v23; // rax
  struct _CIT_INTERACTION_SUMMARY *v24; // rax

  v3 = xmmword_1C028BD20;
  if ( dword_1C027F8CC < SharedUserData.TelemetryCoverageRound )
  {
    EtwTelemetryCoverageReport((__int64)&off_1C027F8C0);
  }
  CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(a1, a2, a3);
  v7 = (struct tagPROCESSINFO *)CurrentProcessWin32Process;
  if ( CurrentProcessWin32Process )
  {
    v7 = (struct tagPROCESSINFO *)(-(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL) & CurrentProcessWin32Process);
  }
  if ( (*(_DWORD *)a2 & 0x10000) != 0 )
  {
    v7 = (struct tagPROCESSINFO *)*((_QWORD *)v3 + 15);
  }
  if ( !v7 )
  {
    return 3221226021LL;
  }
  v9 = *((_WORD *)a1 + 1);
  if ( v9 >= 0x40u )
  {
    v9 = 64;
  }
  v10 = (((unsigned __int64)SharedUserData.TickCountMultiplier << 32)
       * (unsigned __int128)(SharedUserData.TickCountQuad << 8)) >> 64;
  if ( v10 >= 0x3E800000000LL )
  {
    LODWORD(v11) = -1;
  }
  else
  {
    v11 = v10 / 0x3E8;
  }
  v12 = v11;
  if ( v9 <= (unsigned int)v11 )
  {
    v12 = v9;
  }
  if ( (unsigned int)v11 >= 0x40 )
  {
    v13 = *((_DWORD *)v3 + 76);
    v14 = v11 - 63;
    if ( (int)v11 - 63 > v13 )
    {
      *((_DWORD *)v3 + 76) = v14;
      if ( v14 - v13 < 0x40 )
      {
        *((_QWORD *)v3 + 37) >>= (unsigned __int8)v14 - (unsigned __int8)v13;
      }
      else
      {
        *((_QWORD *)v3 + 37) = 0LL;
      }
    }
  }
  v15 = 0;
  if ( (unsigned int)v11 > 0x40 )
  {
    LODWORD(v11) = 64;
  }
  v16 = 64 - v12;
  if ( v16 < (unsigned int)v11 )
  {
    v17 = *((_QWORD *)v3 + 37);
    do
    {
      v18 = v17;
      v19 = v15;
      v20 = 1LL << v16;
      v21 = (1LL << v16) & v17;
      ++v15;
      if ( v21 )
      {
        v15 = v19;
      }
      v22 = v21;
      v17 = v20 | v18;
      if ( v22 )
      {
        v17 = v18;
      }
      ++v16;
    }
    while ( v16 < (unsigned int)v11 );
    *((_QWORD *)v3 + 37) = v17;
    if ( v15 )
    {
      v23 = (struct _CIT_PROCESS ***)CitpProcessEnsureContext(v7, (const char *)v20);
      if ( v23 )
      {
        v24 = CitpInteractionSummaryEnsure(v3, v23, 1);
        if ( v24 )
        {
          CitpStatIncrement((unsigned __int16 *)v24 + 52, v15);
        }
      }
    }
  }
  return 0LL;
}
