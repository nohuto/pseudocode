/*
 * XREFs of NtfsGetDelWindow @ 0x1C0151F1C
 * Callers:
 *     NtfsRemoveCachedLcn @ 0x1C001E8C4 (NtfsRemoveCachedLcn.c)
 *     NtfsInsertCachedLcn @ 0x1C001EB0C (NtfsInsertCachedLcn.c)
 *     NtfsAddDelWindow @ 0x1C014F05C (NtfsAddDelWindow.c)
 *     NtfsLookupCachedLcn @ 0x1C0151D20 (NtfsLookupCachedLcn.c)
 *     NtfsShrinkLengthInCachedLcn @ 0x1C015202C (NtfsShrinkLengthInCachedLcn.c)
 *     NtfsLookupCachedLcnByLengthInTier @ 0x1C01523AC (NtfsLookupCachedLcnByLengthInTier.c)
 *     NtfsGrowLengthInCachedLcn @ 0x1C01527DC (NtfsGrowLengthInCachedLcn.c)
 *     NtfsInsertCachedLcnAtIndex @ 0x1C0152A80 (NtfsInsertCachedLcnAtIndex.c)
 *     NtfsLookupCachedLcnByLength @ 0x1C02060AC (NtfsLookupCachedLcnByLength.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall NtfsGetDelWindow(
        __int64 a1,
        unsigned __int16 a2,
        unsigned __int16 a3,
        char a4,
        unsigned __int16 *a5)
{
  __int64 v5; // r10
  char v7; // di
  __int16 v8; // r11
  __int64 v9; // r9
  unsigned __int16 v10; // r8
  unsigned __int16 v11; // bx
  unsigned int v12; // ecx
  unsigned __int16 v13; // bx
  __int64 v15; // rcx
  int v16; // eax

  v5 = 0LL;
  v7 = 0;
  if ( a4 )
  {
    v8 = *(_WORD *)(a1 + 64);
    v9 = *(_QWORD *)(a1 + 32);
  }
  else
  {
    v8 = *(_WORD *)(a1 + 66);
    v9 = *(_QWORD *)(a1 + 40);
  }
  if ( v8 )
  {
    v10 = 0;
    v11 = v8 - 1;
    while ( 1 )
    {
      while ( 1 )
      {
        v12 = (v11 + (unsigned int)v10) >> 1;
        if ( a3 >= *(_WORD *)(v9 + 4LL * (unsigned __int16)v12) )
          break;
        if ( v10 == v11 )
          goto LABEL_8;
        v11 = (v11 + (unsigned int)v10) >> 1;
      }
      if ( a3 <= *(_WORD *)(v9 + 4LL * (unsigned __int16)v12 + 2) )
        break;
      v10 = v12 + 1;
      if ( (unsigned __int16)(v12 + 1) > v11 )
        goto LABEL_8;
    }
    v7 = 1;
    v10 = (v11 + (unsigned int)v10) >> 1;
LABEL_8:
    v13 = v10;
    if ( v10 == v8 )
    {
      v10 = v8 - 1;
    }
    else if ( v10 )
    {
      if ( !v7 )
      {
        v15 = v10--;
        v16 = *(unsigned __int16 *)(v9 + 4 * v15 - 2);
        if ( a2 > (unsigned __int16)v16 && (unsigned __int16)(*(_WORD *)(v9 + 4 * v15) - a3) <= a2 - v16 )
          v10 = v13;
      }
    }
    if ( a5 )
      *a5 = v10;
    return v9 + 4LL * v10;
  }
  return v5;
}
