/*
 * XREFs of FsLibTelemetryAddDeleteFileTableEntry @ 0x1C02ADE70
 * Callers:
 *     NtfsCommonCreate @ 0x1C00DD9E0 (NtfsCommonCreate.c)
 *     NtfsSetDispositionInfo @ 0x1C0126A00 (NtfsSetDispositionInfo.c)
 * Callees:
 *     memmove @ 0x1C0037B40 (memmove.c)
 *     FsLibTelemetryDeleteFileIncrementGlobalCounters @ 0x1C003E8CE (FsLibTelemetryDeleteFileIncrementGlobalCounters.c)
 */

__int64 __fastcall FsLibTelemetryAddDeleteFileTableEntry(__int64 a1, const CHAR *a2, unsigned __int8 a3)
{
  int v3; // r15d
  const CHAR *v6; // rdx
  unsigned int v7; // eax
  unsigned int v8; // esi
  unsigned int v9; // ebp
  unsigned __int64 v10; // rbx
  _STRING DestinationString; // [rsp+20h] [rbp-28h] BYREF

  v3 = a3;
  DestinationString = 0LL;
  if ( a1 && *(_QWORD *)a1 )
  {
    ExAcquireFastMutex((PFAST_MUTEX)(a1 + 40));
    v6 = "Unknown";
    if ( a2 )
      v6 = a2;
    RtlInitAnsiString(&DestinationString, v6);
    v7 = *(_DWORD *)(a1 + 36);
    v8 = -1;
    v9 = 0;
    if ( v7 )
    {
      while ( 1 )
      {
        v10 = *(_QWORD *)a1 + ((unsigned __int64)v9 << 6);
        if ( RtlEqualString(&DestinationString, (const STRING *)v10, 0) )
          break;
        v7 = *(_DWORD *)(a1 + 36);
        if ( ++v9 >= v7 )
          goto LABEL_8;
      }
    }
    else
    {
LABEL_8:
      if ( v7 >= 0x19 )
      {
LABEL_25:
        FsLibTelemetryDeleteFileIncrementGlobalCounters((_DWORD *)a1, v3);
        ExReleaseFastMutex((PFAST_MUTEX)(a1 + 40));
        return v8;
      }
      v10 = *(_QWORD *)a1 + ((unsigned __int64)v7 << 6);
      *(_DWORD *)(v10 + 32) = 0;
      *(_DWORD *)(v10 + 36) = 0;
      *(_DWORD *)(v10 + 40) = 0;
      *(_DWORD *)(v10 + 44) = 0;
      *(_DWORD *)(v10 + 48) = 0;
      *(_DWORD *)(v10 + 52) = 0;
      *(_DWORD *)(v10 + 56) = 0;
      *(_QWORD *)(v10 + 8) = v10 + 16;
      *(_WORD *)(v10 + 2) = 15;
      *(_WORD *)v10 = DestinationString.Length;
      memmove((void *)(v10 + 16), DestinationString.Buffer, DestinationString.Length);
      v8 = *(_DWORD *)(a1 + 36);
      *(_DWORD *)(a1 + 36) = v8 + 1;
    }
    if ( v10 )
    {
      switch ( v3 )
      {
        case 1:
          ++*(_DWORD *)(v10 + 32);
          break;
        case 2:
          ++*(_DWORD *)(v10 + 36);
          break;
        case 3:
          ++*(_DWORD *)(v10 + 40);
          break;
        case 4:
          ++*(_DWORD *)(v10 + 44);
          break;
        case 5:
          ++*(_DWORD *)(v10 + 48);
          break;
        case 6:
          ++*(_DWORD *)(v10 + 52);
          break;
        case 7:
          ++*(_DWORD *)(v10 + 56);
          break;
      }
    }
    goto LABEL_25;
  }
  return 0xFFFFFFFFLL;
}
