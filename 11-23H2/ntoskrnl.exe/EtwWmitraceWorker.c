/*
 * XREFs of EtwWmitraceWorker
 * Callers:
 *     ExpDebuggerWorker
 * Callees:
 *     __security_check_cookie
 *     DbgPrintEx
 *     EtwEnableTrace
 *     EtwpPrepareWmitraceLoggerInfo
 *     EtwpQueryTrace
 *     EtwpStartTrace
 *     EtwpStopTrace
 *     EtwpUpdateTrace
 *     memset
 *     PsGetSiloBySessionId
 *     RtlAnsiStringToUnicodeString
 *     RtlFreeUnicodeString
 *     RtlInitAnsiString
 */

void EtwWmitraceWorker()
{
  __int64 v0; // rdi
  int SiloBySessionId; // ebx
  int Trace; // eax
  unsigned int v3; // ebx
  int v4; // eax
  int updated; // eax
  int v6; // eax
  int started; // eax
  __int64 v8; // [rsp+40h] [rbp-C0h] BYREF
  STRING DestinationString; // [rsp+48h] [rbp-B8h] BYREF
  UNICODE_STRING v10[11]; // [rsp+60h] [rbp-A0h] BYREF

  memset(v10, 0, sizeof(v10));
  v8 = 0LL;
  DestinationString = 0LL;
  if ( dword_140C323C4 )
  {
    SiloBySessionId = PsGetSiloBySessionId(dword_140C323C4, &v8);
    if ( SiloBySessionId < 0 || !v8 )
    {
      goto LABEL_34;
    }
    v0 = *(_QWORD *)(*(_QWORD *)(v8 + 1488) + 864LL);
  }
  else
  {
    v0 = EtwpHostSiloState;
  }
  switch ( EtwWmitraceWork )
  {
    case 1:
      EtwpPrepareWmitraceLoggerInfo(v10);
      RtlInitAnsiString(&DestinationString, qword_140C323C8);
      RtlAnsiStringToUnicodeString(&v10[9], &DestinationString, 1u);
      *(_DWORD *)(&v10[3].MaximumLength + 1) = dword_140C32490;
      v10[3].Buffer = (wchar_t *)__PAIR64__(dword_140C3248C, dword_140C32494);
      *(_DWORD *)&v10[3].Length = dword_140C32498;
      *(_DWORD *)&v10[4].Length = dword_140C3249C;
      *(_DWORD *)(&v10[4].MaximumLength + 1) = dword_140C324A0;
      if ( byte_140C32409 )
      {
        RtlInitAnsiString(&DestinationString, &byte_140C32409);
        RtlAnsiStringToUnicodeString(&v10[8], &DestinationString, 1u);
      }
      started = EtwpStartTrace(v0, (__int64)v10);
      SiloBySessionId = started;
      if ( started >= 0 )
      {
        EtwpWmitraceParams = LOWORD(v10[0].Buffer);
      }
      else
      {
        DbgPrintEx(0x17u, 3u, "wmitrace: EtwpStartTrace failed: 0x%x\n", started);
      }
      RtlFreeUnicodeString(&v10[9]);
      if ( byte_140C32409 )
      {
        RtlFreeUnicodeString(&v10[8]);
      }
      break;
    case 2:
      EtwpPrepareWmitraceLoggerInfo(v10);
      Trace = EtwpQueryTrace(v0, v10);
      SiloBySessionId = Trace;
      if ( Trace < 0 )
      {
        goto LABEL_24;
      }
      v6 = EtwpStopTrace(v0, v10, 0);
      SiloBySessionId = v6;
      if ( v6 < 0 )
      {
        DbgPrintEx(0x17u, 3u, "wmitrace: EtwpStopTrace failed: 0x%x\n", (unsigned int)v6);
      }
      break;
    case 3:
      EtwpPrepareWmitraceLoggerInfo(v10);
      Trace = EtwpQueryTrace(v0, v10);
      SiloBySessionId = Trace;
      if ( Trace < 0 )
      {
        goto LABEL_24;
      }
      *(_DWORD *)&v10[4].Length |= 0x80000u;
      updated = EtwpUpdateTrace(v0, (__int64)v10);
      SiloBySessionId = updated;
      if ( updated < 0 )
      {
        DbgPrintEx(0x17u, 3u, "wmitrace: failed to enable KD_FILTER 0x%x\n", (unsigned int)updated);
      }
      break;
    default:
      if ( EtwWmitraceWork != 4 && (unsigned int)(unsigned __int8)EtwWmitraceWork - 5 >= 2 )
      {
        SiloBySessionId = -1073741637;
        DbgPrintEx(0x17u, 3u, "Unknown command passed to EtwWmitraceWorker.\n");
        break;
      }
      EtwpPrepareWmitraceLoggerInfo(v10);
      Trace = EtwpQueryTrace(v0, v10);
      SiloBySessionId = Trace;
      if ( Trace >= 0 )
      {
        if ( EtwWmitraceWork == 4 )
        {
          v3 = 1;
        }
        else if ( EtwWmitraceWork == 5 )
        {
          v3 = 0;
        }
        else
        {
          v3 = 2;
        }
        v4 = EtwEnableTrace(
               (__int64)&unk_140C323DC,
               0LL,
               (unsigned int)EtwpWmitraceParams,
               v3,
               byte_140C323EC,
               *(__int64 *)qword_140C323C8,
               qword_140C323D0,
               dword_140C323D8);
        SiloBySessionId = v4;
        if ( v4 < 0 )
        {
          DbgPrintEx(0x17u, 3u, "wmitrace: EtwpEnableTraceEx failed: 0x%x\n", (unsigned int)v4);
        }
        break;
      }
LABEL_24:
      DbgPrintEx(0x17u, 3u, "wmitrace: EtwpQueryTrace failed: 0x%x\n", (unsigned int)Trace);
      break;
  }
LABEL_34:
  dword_140C324A8 = SiloBySessionId;
  EtwWmitraceWork = 0;
}
