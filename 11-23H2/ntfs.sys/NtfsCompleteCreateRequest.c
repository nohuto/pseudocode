/*
 * XREFs of NtfsCompleteCreateRequest
 * Callers:
 *     NtfsCommonCreate
 *     NtfsCommonCreateOnNewStack
 * Callees:
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsStatusTraceAndDebugInternal
 */

void __fastcall NtfsCompleteCreateRequest(__int64 a1, __int64 a2, _IRP *a3, unsigned int a4)
{
  int v7; // eax
  _IRP *v8; // rdx
  BOOL v9; // eax
  char v10; // r9

  if ( (*(_DWORD *)(a1 + 12) & 2) != 0 || *(_QWORD *)(a2 + 136) )
  {
    if ( NtfsStatusDebugFlags
      && a4 != 294
      && a4
      && a4 - 298 > 1
      && a4 < 0xFFFFFFED
      && a4 != -1073741608
      && a4 != -1073741802
      && a4 != -1073741807
      && a4 + 2147483643 > 1
      && a4 != 259 )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, a4, 0xA5F69u);
    }
    v10 = 1;
    v9 = (a4 & 0x80000000) == 0;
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
      && a4 != 294
      && a4
      && a4 - 298 > 1
      && a4 < 0xFFFFFFED
      && a4 != -1073741608
      && a4 != -1073741802
      && a4 != -1073741807
      && a4 + 2147483643 > 1
      && a4 != 259 )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, a4, 0xA5F80u);
    }
    v8 = a3;
    v9 = (a4 & 0x80000000) == 0;
    v10 = a3 != 0LL;
  }
  NtfsExtendedCompleteRequestInternal(a1, v8, a4, v10, v9);
}
