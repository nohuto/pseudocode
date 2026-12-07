/*
 * XREFs of CitSessionConnectChange
 * Callers:
 *     <none>
 * Callees:
 *     ?CitpAllowForegroundProcess@@YAHPEBU_CIT_IMPACT_CONTEXT@@@Z
 *     ?CitpSetForegroundProcess@@YAHPEAU_CIT_IMPACT_CONTEXT@@IPEAUtagPROCESSINFO@@PEAUtagWND@@PEAUtagSHELL_INPUT_USAGE_DATA_INFO@@@Z
 */

void __fastcall CitSessionConnectChange(char a1, char a2)
{
  struct _CIT_IMPACT_CONTEXT *v2; // rbx
  ULONG64 v5; // rdi
  int v6; // eax
  struct _CIT_IMPACT_CONTEXT *v7; // rcx
  struct tagPROCESSINFO *v8; // r8
  char **v9; // rcx

  v2 = xmmword_1C028BD20;
  if ( !xmmword_1C028BD20 || ((*((_BYTE *)xmmword_1C028BD20 + 112) & 2) != 0) == a1 )
  {
    return;
  }
  v5 = (SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24;
  if ( a1 )
  {
    ++*((_WORD *)xmmword_1C028BD20 + 57);
  }
  else
  {
    CitpSetForegroundProcess(xmmword_1C028BD20, v5, 0LL, 0LL, 0LL);
  }
  if ( !a2 )
  {
    if ( a1 )
    {
      if ( dword_1C027F8FC >= SharedUserData.TelemetryCoverageRound )
      {
        goto LABEL_6;
      }
      v9 = &off_1C027F8F0;
    }
    else
    {
      if ( dword_1C027E4F4 >= SharedUserData.TelemetryCoverageRound )
      {
        goto LABEL_6;
      }
      v9 = &off_1C027E4E8;
    }
    EtwTelemetryCoverageReport((__int64)v9);
  }
LABEL_6:
  *((_BYTE *)v2 + 112) = (*((_BYTE *)v2 + 112) & 0xFB | (a2 == 0 ? 4 : 0)) ^ ((2 * a1) ^ (*((_BYTE *)v2 + 112) | (a2 == 0 ? 4 : 0))) & 2;
  if ( a1 )
  {
    LOBYTE(v6) = CitpAllowForegroundProcess(v2);
    if ( v6 )
    {
      v8 = (struct tagPROCESSINFO *)*((_QWORD *)v2 + 16);
      if ( v8 )
      {
        CitpSetForegroundProcess(v7, v5, v8, 0LL, 0LL);
      }
    }
  }
}
