/*
 * XREFs of NtfsGetDelWindow @ 0x1C0140A30
 * Callers:
 *     NtfsRemoveCachedLcn @ 0x1C001D724 (NtfsRemoveCachedLcn.c)
 *     NtfsInsertCachedLcn @ 0x1C001D8E4 (NtfsInsertCachedLcn.c)
 *     NtfsLookupCachedLcn @ 0x1C0140844 (NtfsLookupCachedLcn.c)
 *     NtfsGrowLengthInCachedLcn @ 0x1C0140B48 (NtfsGrowLengthInCachedLcn.c)
 *     NtfsShrinkLengthInCachedLcn @ 0x1C014BCC0 (NtfsShrinkLengthInCachedLcn.c)
 *     NtfsInsertCachedLcnAtIndex @ 0x1C014C1AC (NtfsInsertCachedLcnAtIndex.c)
 *     NtfsLookupCachedLcnByLengthInTier @ 0x1C014C8D4 (NtfsLookupCachedLcnByLengthInTier.c)
 *     NtfsAddDelWindow @ 0x1C014CE38 (NtfsAddDelWindow.c)
 *     NtfsLookupCachedLcnByLength @ 0x1C01FCB68 (NtfsLookupCachedLcnByLength.c)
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
  __int16 v8; // r9
  __int64 v9; // r11
  unsigned __int16 v10; // r8
  unsigned __int16 v11; // bx
  unsigned int v12; // ecx
  unsigned __int16 v14; // r9
  int v15; // eax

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
    if ( v10 == v8 )
    {
      v10 = v8 - 1;
    }
    else if ( v10 && !v7 )
    {
      v14 = v10 - 1;
      v15 = *(unsigned __int16 *)(v9 + 4LL * v10 - 2);
      if ( a2 > (unsigned __int16)v15 && (unsigned __int16)(*(_WORD *)(v9 + 4LL * v10) - a3) <= a2 - v15 )
        v14 = v10;
      v10 = v14;
    }
    if ( a5 )
      *a5 = v10;
    return v9 + 4LL * v10;
  }
  return v5;
}
