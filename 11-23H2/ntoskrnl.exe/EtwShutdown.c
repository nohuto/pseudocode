/*
 * XREFs of EtwShutdown
 * Callers:
 *     PopGracefulShutdown
 *     PopIssueActionRequest
 *     PspDeleteExternalServerSiloState
 * Callees:
 *     __security_check_cookie
 *     EtwpAcquireLoggerContextByLoggerId
 *     EtwpFlushCoverage
 *     EtwpReleaseLoggerContext
 *     EtwpStopTrace
 *     EtwpTraceSystemShutdown
 *     memset
 *     PsGetCurrentServerSiloGlobals
 *     PsIsCurrentThreadInServerSilo
 */

void __fastcall EtwShutdown(char a1)
{
  __int64 v2; // rsi
  BOOLEAN IsCurrentThreadInServerSilo; // al
  BOOLEAN v4; // bp
  unsigned __int16 v5; // bx
  unsigned int *v6; // rax
  _QWORD v7[22]; // [rsp+20h] [rbp-D8h] BYREF

  v2 = *((_QWORD *)PsGetCurrentServerSiloGlobals() + 108);
  IsCurrentThreadInServerSilo = PsIsCurrentThreadInServerSilo();
  v4 = IsCurrentThreadInServerSilo;
  if ( !a1 )
  {
    if ( !IsCurrentThreadInServerSilo )
    {
      EtwpTraceSystemShutdown();
    }
    *(_DWORD *)(v2 + 4068) = 1;
  }
  if ( !v4 )
  {
    EtwpFlushCoverage();
  }
  memset(v7, 0, sizeof(v7));
  LODWORD(v7[0]) = 176;
  v5 = *(_WORD *)(v2 + 16);
  HIDWORD(v7[5]) = 0x20000;
  while ( (--v5 & 0x8000u) == 0 )
  {
    v6 = EtwpAcquireLoggerContextByLoggerId(v2, v5, 0);
    if ( v6 )
    {
      if ( v4 )
      {
        goto LABEL_12;
      }
      if ( a1 )
      {
        if ( (v6[3] & 0x400000) == 0 )
        {
          goto LABEL_15;
        }
LABEL_12:
        if ( v5 )
        {
          LOWORD(v7[1]) = v5;
        }
        else
        {
          LOWORD(v7[1]) = -1;
        }
        *(_OWORD *)&v7[3] = *(_OWORD *)(v6 + 69);
        EtwpReleaseLoggerContext(v6, 0);
        if ( !a1 )
        {
          ++EtwpStopTraceCount;
        }
        EtwpStopTrace(v2, v7, 1);
      }
      else
      {
        if ( (v6[3] & 0x400) == 0 )
        {
          goto LABEL_12;
        }
LABEL_15:
        EtwpReleaseLoggerContext(v6, 0);
      }
    }
  }
  if ( !a1 )
  {
    EtwpStopTraceCount = 0;
  }
}
