/*
 * XREFs of NtfsIsRangeAllocated @ 0x1C01650F8
 * Callers:
 *     NtfsFlushStreamThroughCache @ 0x1C000C960 (NtfsFlushStreamThroughCache.c)
 *     NtfsQueryAllocatedRanges @ 0x1C01645E0 (NtfsQueryAllocatedRanges.c)
 *     NtfsReadRawEncrypted @ 0x1C0239230 (NtfsReadRawEncrypted.c)
 *     NtfsWriteRawEncrypted @ 0x1C0247E78 (NtfsWriteRawEncrypted.c)
 * Callees:
 *     NtfsGetNextNtfsMcbEntry @ 0x1C000E0F0 (NtfsGetNextNtfsMcbEntry.c)
 *     NtfsLookupNtfsMcbEntryWithSyncFlag @ 0x1C001A970 (NtfsLookupNtfsMcbEntryWithSyncFlag.c)
 */

char __fastcall NtfsIsRangeAllocated(__int64 a1, __int64 a2, LONGLONG a3, char a4, __int64 *a5)
{
  __int64 v7; // r12
  unsigned int v9; // r13d
  __int64 v10; // rbx
  int v11; // r13d
  int v12; // eax
  char v13; // si
  LONGLONG v14; // r8
  LONGLONG v15; // r10
  int v16; // edx
  __int64 v17; // r10
  LONGLONG v18; // rdx
  LONGLONG v19; // rdi
  __int64 v20; // rcx
  LONGLONG i; // rax
  __int64 v23; // rax
  int v24[2]; // [rsp+50h] [rbp-28h] BYREF
  __int64 v25; // [rsp+58h] [rbp-20h]
  __int64 v26[3]; // [rsp+60h] [rbp-18h] BYREF
  LONGLONG v27; // [rsp+C0h] [rbp+48h] BYREF
  __int64 v28; // [rsp+C8h] [rbp+50h]
  LONGLONG v29; // [rsp+D0h] [rbp+58h] BYREF
  ULONG v30; // [rsp+D8h] [rbp+60h] BYREF

  v28 = a2;
  v29 = a2;
  *(_QWORD *)v24 = 0LL;
  v7 = a2;
  v27 = 0LL;
  v26[0] = 0LL;
  v9 = 0;
  v30 = 0;
  v10 = 0LL;
  if ( a4 )
  {
    v11 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 176) + 96LL) + 4812LL) - 1;
    v12 = ~v11;
    v9 = a2 & v11;
    LODWORD(v29) = a2 & v12;
    a2 = v29;
  }
  v13 = NtfsLookupNtfsMcbEntryWithSyncFlag(a1 + 384, a2, (LONGLONG *)v24, &v27, 0LL, 0LL, v26, &v30);
  if ( v13 )
  {
    if ( *(_QWORD *)v24 == -1LL )
    {
      v10 = v27;
      v13 = 0;
      for ( i = v27 + v29; ; i = v27 + v29 )
      {
        v18 = 0LL;
        v29 = i;
        v27 = 0LL;
        v25 = v10;
        if ( i >= a3 )
          break;
        if ( !(unsigned __int8)NtfsGetNextNtfsMcbEntry(a1 + 384, v26, ++v30, &v29, (LONGLONG *)v24, &v27) )
        {
          v30 = 0;
          if ( !(unsigned __int8)NtfsGetNextNtfsMcbEntry(a1 + 384, v26, 0xFFFFFFFF, &v29, (LONGLONG *)v24, &v27) )
          {
            v18 = 0x7FFFFFFFFFFFFFFFLL - v10;
            break;
          }
        }
        if ( *(_QWORD *)v24 != -1LL )
        {
          if ( a4 )
          {
            if ( v10 < *(unsigned int *)(*(_QWORD *)(*(_QWORD *)(a1 + 176) + 96LL) + 4812LL) )
            {
              v13 = 1;
              v15 = v29 - v10;
              v14 = v10 + v27;
              v29 -= v10;
              v27 += v10;
              v10 = 0LL;
              goto LABEL_6;
            }
            v23 = *(_QWORD *)(a1 + 184);
            v18 = 0LL;
            v27 = 0LL;
            LODWORD(v25) = -*(_DWORD *)(v23 + 4812) & v25;
            v10 = v25;
          }
          else
          {
            v18 = v27;
          }
          break;
        }
        v10 += v27;
      }
    }
    else
    {
      do
      {
        v14 = v27;
        v15 = v29;
LABEL_6:
        if ( a4 )
        {
          v16 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 176) + 96LL) + 4812LL);
          v14 = -v16 & (unsigned __int64)(v16 - 1 + v14);
          v27 = v14;
        }
        v17 = v14 + v15;
        v10 += v14;
        v29 = v17;
      }
      while ( v17 < a3
           && NtfsLookupNtfsMcbEntryWithSyncFlag(a1 + 384, v17, (LONGLONG *)v24, &v27, 0LL, 0LL, v26, &v30)
           && *(_QWORD *)v24 != -1LL );
      v7 = v28;
      v18 = 0LL;
    }
  }
  else
  {
    v18 = 0x7FFFFFFFFFFFFFFFLL;
  }
  v19 = a3 - v7;
  v20 = v10 - v9 + v18;
  if ( v19 < v20 )
    v20 = v19;
  *a5 = v20;
  return v13;
}
