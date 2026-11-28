/*
 * XREFs of NtfsRemoveCachedLcn @ 0x1C001D724
 * Callers:
 *     NtfsRemoveCachedRunInTier @ 0x1C001D63C (NtfsRemoveCachedRunInTier.c)
 *     NtfsInsertCachedRunInTier @ 0x1C001D6AC (NtfsInsertCachedRunInTier.c)
 * Callees:
 *     NtfsGetCachedBinIndex @ 0x1C001DC90 (NtfsGetCachedBinIndex.c)
 *     NtfsLookupCachedLcn @ 0x1C0140844 (NtfsLookupCachedLcn.c)
 *     NtfsGetDelWindow @ 0x1C0140A30 (NtfsGetDelWindow.c)
 *     NtfsShrinkLengthInCachedLcn @ 0x1C014BCC0 (NtfsShrinkLengthInCachedLcn.c)
 *     NtfsInsertCachedLcnAtIndex @ 0x1C014C1AC (NtfsInsertCachedLcnAtIndex.c)
 *     NtfsDeleteCachedLcnAtIndex @ 0x1C014CD80 (NtfsDeleteCachedLcnAtIndex.c)
 */

__int16 __fastcall NtfsRemoveCachedLcn(__int64 a1, __int64 *a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 v5; // r15
  __int64 v6; // rbx
  __int64 v9; // r14
  unsigned __int16 v10; // di
  __int64 v11; // r12
  __int64 v12; // r9
  __int64 v13; // rbp
  unsigned __int16 v14; // ax
  unsigned __int16 v15; // ax
  __int64 v16; // rcx
  unsigned __int16 CachedBinIndex; // ax
  unsigned __int16 v18; // ax
  __int64 v19; // rcx
  unsigned __int16 v21; // [rsp+88h] [rbp+10h] BYREF
  __int64 v22; // [rsp+90h] [rbp+18h] BYREF
  __int64 v23; // [rsp+98h] [rbp+20h] BYREF

  v4 = *a2;
  v5 = a3 + a4;
  v6 = a3;
  v21 = 0;
  v23 = 0LL;
  v9 = *(_QWORD *)v4;
  v22 = 0LL;
  if ( a4 )
  {
    NtfsLookupCachedLcn(a1, (_DWORD)a2, a3, 0, (__int64)&v23, (__int64)&v22, (__int64)&v21);
    v10 = v21;
    while ( v10 < *((_WORD *)a2 + 31) )
    {
      v11 = a2[1] + 24LL * v10;
      v12 = *(_QWORD *)(v11 + 8);
      if ( v12 )
      {
        v13 = *(_QWORD *)v11 + v12;
        if ( v5 <= *(_QWORD *)v11 )
          break;
        if ( v6 > *(_QWORD *)v11 )
        {
          CachedBinIndex = NtfsGetCachedBinIndex(a1, *(_QWORD *)*a2, *((unsigned __int16 *)a2 + 34));
          --*(_WORD *)(a2[3] + 2LL * CachedBinIndex);
          v18 = NtfsGetCachedBinIndex(a1, *(_QWORD *)*a2, *((unsigned __int16 *)a2 + 34));
          ++*(_WORD *)(a2[3] + 2LL * v18);
          v19 = *(_QWORD *)*a2;
          *(_QWORD *)(v19 + 4960) += v6 - *(_QWORD *)v11 - *(_QWORD *)(v11 + 8);
          *(_QWORD *)(v11 + 8) = v6 - *(_QWORD *)v11;
          NtfsShrinkLengthInCachedLcn(v19, a2, v11, v10);
          if ( v5 < v13 )
          {
            NtfsInsertCachedLcnAtIndex(a1, (_DWORD)a2, v5, v13 - v5, v10 + 1);
            break;
          }
          if ( v5 <= v13 )
            break;
          ++v10;
        }
        else
        {
          if ( v5 < v13 )
          {
            v14 = NtfsGetCachedBinIndex(a1, *(_QWORD *)*a2, *((unsigned __int16 *)a2 + 34));
            --*(_WORD *)(a2[3] + 2LL * v14);
            v15 = NtfsGetCachedBinIndex(a1, *(_QWORD *)*a2, *((unsigned __int16 *)a2 + 34));
            ++*(_WORD *)(a2[3] + 2LL * v15);
            v16 = *(_QWORD *)*a2;
            *(_QWORD *)(v16 + 4960) += v13 - v5 - *(_QWORD *)(v11 + 8);
            *(_QWORD *)(v11 + 8) = v13 - v5;
            *(_QWORD *)v11 = v5;
            NtfsShrinkLengthInCachedLcn(v16, a2, v11, v10);
            break;
          }
          NtfsDeleteCachedLcnAtIndex(a1, a2, v10, *(unsigned __int16 *)(v11 + 16));
          if ( v5 <= v13 )
            break;
        }
        v6 = v13;
      }
      else
      {
        v10 = *(_WORD *)(NtfsGetDelWindow((_DWORD)a2, v10, v10, 1, 0LL) + 2) + 1;
      }
    }
    LODWORD(v4) = *(_DWORD *)(v9 + 5588);
    if ( (v4 & 2) == 0 )
    {
      LOWORD(v4) = *((_WORD *)a2 + 36) >> 2;
      if ( *((_WORD *)a2 + 37) < (unsigned __int16)v4 )
      {
        v4 = *(__int64 *)(v9 + 304) >> 2;
        if ( *(_QWORD *)(v9 + 4960) < v4 )
        {
          LOWORD(v4) = MEMORY[0xFFFFF78000000014];
          if ( MEMORY[0xFFFFF78000000014] - 144000000000LL > *(_QWORD *)(v9 + 4968) )
            *(_DWORD *)(v9 + 5588) |= 2u;
        }
      }
    }
  }
  return v4;
}
