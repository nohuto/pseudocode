/*
 * XREFs of NtfsCorruptLogCountRecords @ 0x1C0203788
 * Callers:
 *     NtfsCorruptLogDeleteRecords @ 0x1C0203D88 (NtfsCorruptLogDeleteRecords.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsCorruptLogSkipRecord @ 0x1C0204FB0 (NtfsCorruptLogSkipRecord.c)
 */

__int64 __fastcall NtfsCorruptLogCountRecords(__int64 a1, int a2, __int64 a3, unsigned __int64 a4, int *a5)
{
  unsigned __int64 v6; // r11
  unsigned __int64 v7; // rsi
  unsigned __int64 v8; // rdx
  unsigned __int64 v9; // r10
  int v10; // ebp
  unsigned __int64 v11; // rcx
  unsigned int v12; // r8d
  unsigned __int64 v14; // rax
  unsigned __int64 v15; // rcx
  unsigned int v16; // ebx
  unsigned int v17; // r8d
  int i; // edi
  __int64 v19; // [rsp+50h] [rbp+8h] BYREF

  v19 = 0LL;
  v6 = *(unsigned __int16 *)(a3 + 46);
  v7 = *(_QWORD *)(a3 + 56);
  v8 = (unsigned int)(*(_DWORD *)(a3 + 4) + 5);
  v9 = HIWORD(a4);
  v10 = a3;
  v11 = v6 - HIWORD(a4);
  if ( HIWORD(a4) >= v6 )
    v11 = HIWORD(a4) - v6;
  if ( v11 <= v8 )
  {
    if ( v9 < v6 )
      goto LABEL_5;
  }
  else if ( v9 > v6 )
  {
LABEL_5:
    if ( !NtfsStatusDebugFlags )
      return 3221226021LL;
    v12 = 4395663;
LABEL_7:
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0000225, v12);
    return 3221226021LL;
  }
  if ( v9 == v6 && (a4 & 0xFFFFFFFFFFFFLL) < (*(_QWORD *)(a3 + 40) & 0xFFFFFFFFFFFFuLL) )
    goto LABEL_5;
  v14 = HIWORD(v7);
  if ( HIWORD(v7) >= v9 )
    v15 = v14 - v9;
  else
    v15 = v9 - v14;
  if ( v15 <= v8 )
  {
    if ( v14 < v9 )
      goto LABEL_5;
  }
  else if ( v14 > v9 )
  {
    goto LABEL_5;
  }
  if ( v14 == v9 )
  {
    LODWORD(v15) = *(_QWORD *)(a3 + 56);
    if ( (v7 & 0xFFFFFFFFFFFFLL) < (a4 & 0xFFFFFFFFFFFFLL) )
      goto LABEL_5;
  }
  v16 = NtfsCorruptLogSkipRecord(v15, a2, a3, a4, (__int64)&v19);
  if ( (v16 & 0x80000000) == 0 )
  {
    for ( i = 1; ; ++i )
    {
      if ( v19 == v7 )
      {
        *a5 = i;
        if ( NtfsStatusDebugFlags && v16 != 294 && v16 && v16 - 298 > 1 && v16 != 259 )
        {
          v17 = 4395741;
          goto LABEL_32;
        }
        return v16;
      }
      v16 = NtfsCorruptLogSkipRecord((unsigned int)&v19, a2, v10, v19, (__int64)&v19);
      if ( (v16 & 0x80000000) != 0 )
        break;
    }
    if ( NtfsStatusDebugFlags
      && v16 < 0xFFFFFFED
      && v16 != -1073741802
      && v16 != -1073741807
      && v16 + 2147483643 > 1
      && v16 != -1073741608 )
    {
      v17 = 4395719;
      goto LABEL_32;
    }
  }
  else
  {
    if ( v16 == -1073739766 )
    {
      if ( !NtfsStatusDebugFlags )
        return 3221226021LL;
      v12 = 4395689;
      goto LABEL_7;
    }
    if ( NtfsStatusDebugFlags
      && v16 < 0xFFFFFFED
      && v16 != -1073741802
      && v16 != -1073741807
      && v16 + 2147483643 > 1
      && v16 != -1073741608 )
    {
      v17 = 4395693;
LABEL_32:
      NtfsStatusTraceAndDebugInternal(0LL, v16, v17);
    }
  }
  return v16;
}
