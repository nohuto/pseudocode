/*
 * XREFs of NtfsCompleteCreateRequest @ 0x1C020E870
 * Callers:
 *     NtfsCommonCreate @ 0x1C00F8D10 (NtfsCommonCreate.c)
 *     NtfsCommonCreateOnNewStack @ 0x1C0150000 (NtfsCommonCreateOnNewStack.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000BAD0 (NtfsExtendedCompleteRequestInternal.c)
 */

void __fastcall NtfsCompleteCreateRequest(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  int v4; // ebx
  int v7; // eax
  __int64 v8; // rdx
  BOOL v9; // eax

  v4 = a4;
  if ( (*(_DWORD *)(a1 + 12) & 2) != 0 || *(_QWORD *)(a2 + 136) )
  {
    if ( NtfsStatusDebugFlags
      && (_DWORD)a4 != 294
      && (_DWORD)a4
      && (unsigned int)(a4 - 298) > 1
      && (unsigned int)a4 < 0xFFFFFFED
      && (_DWORD)a4 != -1073741608
      && (_DWORD)a4 != -1073741802
      && (_DWORD)a4 != -1073741807
      && (unsigned int)(a4 + 2147483643) > 1
      && (_DWORD)a4 != 259 )
    {
      NtfsStatusTraceAndDebugInternal(a1, a4, 0xA600Du);
    }
    LOBYTE(a4) = 1;
    v9 = v4 >= 0;
    v8 = 0LL;
  }
  else
  {
    v7 = *(_DWORD *)(a1 + 16);
    if ( (v7 & 1) != 0 )
    {
      *(_DWORD *)(a1 + 16) = v7 | 2;
      return;
    }
    if ( NtfsStatusDebugFlags
      && (_DWORD)a4 != 294
      && (_DWORD)a4
      && (unsigned int)(a4 - 298) > 1
      && (unsigned int)a4 < 0xFFFFFFED
      && (_DWORD)a4 != -1073741608
      && (_DWORD)a4 != -1073741802
      && (_DWORD)a4 != -1073741807
      && (unsigned int)(a4 + 2147483643) > 1
      && (_DWORD)a4 != 259 )
    {
      NtfsStatusTraceAndDebugInternal(a1, a4, 0xA6024u);
    }
    v8 = a3;
    v9 = v4 >= 0;
    LOBYTE(a4) = a3 != 0;
  }
  NtfsExtendedCompleteRequestInternal(a1, v8, v4, a4, v9);
}
