/*
 * XREFs of PfpLogEventRequest
 * Callers:
 *     PfSetSuperfetchInformation
 * Callees:
 *     MmGetDefaultPagePriority
 *     MmIssueMemoryListCommand
 *     PfGenerateTrace
 *     PfLogEvent
 *     PfTSetTracingPriority
 */

__int64 __fastcall PfpLogEventRequest(__int64 a1)
{
  __int64 v2; // rcx
  int DefaultPagePriority; // ecx
  int v4; // edi
  int v6; // [rsp+30h] [rbp+8h] BYREF

  if ( (*(_DWORD *)a1 & 0x1Fu) - 2 <= 1 )
  {
    v2 = *(_QWORD *)(a1 + 8);
    *(_OWORD *)v2 = xmmword_140C65510;
    *(_QWORD *)(v2 + 16) = unk_140C65520;
    if ( (*(_DWORD *)a1 & 0x1F) == 2 )
    {
      DefaultPagePriority = (*(_DWORD *)(v2 + 24) >> 5) & 7;
    }
    else
    {
      DefaultPagePriority = MmGetDefaultPagePriority();
    }
    PfTSetTracingPriority(DefaultPagePriority);
  }
  if ( (*(_BYTE *)a1 & 0x1F) == 0x1B && (*(_DWORD *)(*(_QWORD *)(a1 + 8) + 8LL) & 3) == 1 )
  {
    _InterlockedAnd(&dword_140D0C394, 0xFFFFFFFE);
  }
  v4 = dword_140C6506C
     + ((((SharedUserData.TickCountMultiplier * (unsigned __int64)SharedUserData.ReservedTickCountOverlay[1]) << 8)
       + ((SharedUserData.TickCountMultiplier * (unsigned __int64)SharedUserData.TickCount.LowPart) >> 24)) >> 10);
  if ( (*(_DWORD *)a1 & 0x20) != 0 )
  {
    v6 = (*(_DWORD *)a1 >> 6) & 1;
    MmIssueMemoryListCommand((unsigned int *)&v6, 4u, 0);
    PfGenerateTrace((__int64)&Thread, 0);
  }
  return PfLogEvent(*(_DWORD *)a1 & 0x1F, v4, *(const void **)(a1 + 8), *(_DWORD *)a1 >> 7);
}
