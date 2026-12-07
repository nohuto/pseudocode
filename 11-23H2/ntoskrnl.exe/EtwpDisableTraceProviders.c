/*
 * XREFs of EtwpDisableTraceProviders
 * Callers:
 *     EtwpStopLoggerInstance
 * Callees:
 *     EtwpClearSessionAndUnreferenceEntry
 *     EtwpGetNextGuidEntry
 *     KeReleaseMutex
 *     KeWaitForSingleObject
 *     PsEnumProcesses
 */

LONG __fastcall EtwpDisableTraceProviders(__int64 a1, int a2)
{
  _WORD *v4; // rbx
  unsigned __int64 *i; // rax
  unsigned __int64 *v6; // rsi
  unsigned __int64 *j; // rdx
  unsigned __int64 *NextGuidEntry; // rax
  unsigned __int64 *v9; // rsi
  unsigned int k; // edi
  __int64 v12; // [rsp+50h] [rbp+8h] BYREF

  if ( a1 == EtwpHostSiloState )
  {
    v4 = (_WORD *)(MmWriteableSharedUserData + 896);
  }
  else
  {
    v4 = (_WORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 8) + 1320LL) + 550LL);
  }
  for ( i = EtwpGetNextGuidEntry(a1, 0LL, 0); ; i = EtwpGetNextGuidEntry(a1, v6, 0) )
  {
    v6 = i;
    if ( !i )
    {
      break;
    }
    EtwpClearSessionAndUnreferenceEntry(a2, (__int64)i, 0);
  }
  for ( j = 0LL; ; j = v9 )
  {
    NextGuidEntry = EtwpGetNextGuidEntry(a1, j, 2);
    v9 = NextGuidEntry;
    if ( !NextGuidEntry )
    {
      break;
    }
    EtwpClearSessionAndUnreferenceEntry(a2, (__int64)NextGuidEntry, 2);
  }
  KeWaitForSingleObject(&EtwpGlobalMutex, Executive, 0, 0, 0LL);
  for ( k = 0; k < 9; ++k )
  {
    if ( *(_BYTE *)v4 == (_BYTE)a2 )
    {
      if ( k <= 1 )
      {
        v12 = k;
        PsEnumProcesses((__int64 (__fastcall *)(__int64 *, __int64))EtwpUpdateProcessTracingCallback, (__int64)&v12);
      }
      *v4 = 0;
    }
    ++v4;
  }
  return KeReleaseMutex(&EtwpGlobalMutex, 0);
}
