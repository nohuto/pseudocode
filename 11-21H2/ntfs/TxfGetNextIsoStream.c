/*
 * XREFs of TxfGetNextIsoStream @ 0x1C010A4D4
 * Callers:
 *     NtfsQueryStreamsInfo @ 0x1C010A088 (NtfsQueryStreamsInfo.c)
 * Callees:
 *     NtfsCollateNames @ 0x1C01075B8 (NtfsCollateNames.c)
 *     NtfsCreateScb @ 0x1C01292B0 (NtfsCreateScb.c)
 */

bool __fastcall TxfGetNextIsoStream(
        int a1,
        __int64 a2,
        __int64 a3,
        _OWORD **a4,
        _OWORD *a5,
        _DWORD *a6,
        __int64 a7,
        _QWORD *a8,
        __int64 *a9,
        bool *a10,
        bool *a11)
{
  _OWORD *v11; // rdi
  bool v16; // si
  __int16 v17; // ax
  __int64 Scb; // rax
  __int64 v19; // rbp
  __int64 v20; // rbx
  _OWORD *v22; // r8
  __int64 v23; // rcx
  __int16 v24; // ax
  unsigned int v25; // edx
  __int64 v26; // rcx
  int v27; // eax
  int v28; // edx
  __int64 v29; // rax
  __int64 v30; // rcx
  __int128 v31; // [rsp+40h] [rbp-28h] BYREF

  v11 = *a4;
  if ( *a4 == a5 )
  {
LABEL_2:
    *a11 = a3 == 0;
    v16 = a3 != 0;
    *a10 = a3 == 0;
    if ( a3 )
    {
LABEL_3:
      *a6 = *(_DWORD *)a3;
      v17 = 2 * *(unsigned __int8 *)(a3 + 9);
      *(_WORD *)a7 = v17;
      *(_WORD *)(a7 + 2) = v17;
      *(_QWORD *)(a7 + 8) = a3 + *(unsigned __int16 *)(a3 + 10);
      Scb = NtfsCreateScb(a1, a2, *a6, a7, 1, 0LL, 0LL);
      v19 = Scb;
      if ( Scb && (*(_DWORD *)(Scb + 192) & 0x20) != 0 )
      {
        v20 = Scb + 152;
        FsRtlAcquireHeaderMutex(Scb + 112, Scb + 152);
        *a8 = *(_QWORD *)(v19 + 32);
        *a9 = *(_QWORD *)(v19 + 456);
        FsRtlReleaseHeaderMutex(v19 + 112, v20);
      }
      else if ( *(_BYTE *)(a3 + 8) )
      {
        *a8 = *(_QWORD *)(a3 + 48);
        *a9 = *(_QWORD *)(a3 + 40);
        if ( (*(_WORD *)(a3 + 12) & 0x80FF) != 0 )
        {
          v29 = *(_QWORD *)(a3 + 64);
          *a9 = v29;
          if ( v29 >= 0 )
          {
            v30 = v29;
            if ( v29 > *(_QWORD *)(a3 + 40) )
              v30 = *(_QWORD *)(a3 + 40);
            *a9 = v30;
          }
          else
          {
            *a9 = 0LL;
          }
        }
      }
      else
      {
        *a8 = *(unsigned int *)(a3 + 16);
        *a9 = (*(_DWORD *)(a3 + 16) + 7) & 0xFFFFFFF8;
      }
    }
  }
  else
  {
    v22 = *a4;
    while ( a3 )
    {
      v23 = *(_QWORD *)(a2 + 96);
      v24 = 2 * *(unsigned __int8 *)(a3 + 9);
      v31 = 0LL;
      v25 = *(_DWORD *)(v23 + 780);
      v26 = *(_QWORD *)(v23 + 784);
      LOWORD(v31) = v24;
      WORD1(v31) = v24;
      *((_QWORD *)&v31 + 1) = a3 + *(unsigned __int16 *)(a3 + 10);
      v27 = NtfsCollateNames(v26, v25, (unsigned __int16 *)v11, (unsigned __int16 *)&v31, 0, 1);
      if ( !v27 )
      {
        v16 = 1;
        v28 = *((_DWORD *)v11 + 5) & 1;
        *a11 = !(*((_BYTE *)v11 + 20) & 1);
        *a10 = 0;
        goto LABEL_21;
      }
      if ( v27 != -1 )
      {
        v16 = 1;
        *a11 = 0;
        *a10 = 0;
        goto LABEL_3;
      }
      if ( (*((_DWORD *)v11 + 5) & 1) != 0 )
      {
        v16 = 1;
        *a11 = 0;
        *a10 = 1;
        goto LABEL_22;
      }
      v11 = (_OWORD *)((char *)v11 + 40);
      *a4 = v11;
      v22 = v11;
      if ( v11 == a5 )
        goto LABEL_2;
    }
    if ( v11 != a5 )
    {
      do
      {
        if ( (*((_DWORD *)v11 + 5) & 1) != 0 )
          break;
        v22 = (_OWORD *)((char *)v11 + 40);
        *a4 = (_OWORD *)((char *)v11 + 40);
        v11 = v22;
      }
      while ( v22 != a5 );
    }
    v16 = v22 != a5;
    LOBYTE(v28) = v22 != a5;
    *a11 = v22 == a5;
    *a10 = 1;
LABEL_21:
    if ( !(_BYTE)v28 )
      return v16;
LABEL_22:
    *a6 = *((_DWORD *)*a4 + 4);
    *(_OWORD *)a7 = **a4;
    *a8 = *((_QWORD *)*a4 + 3);
    *a9 = *((_QWORD *)*a4 + 4);
    *a4 = (_OWORD *)((char *)*a4 + 40);
  }
  return v16;
}
