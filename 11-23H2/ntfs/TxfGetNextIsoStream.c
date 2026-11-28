/*
 * XREFs of TxfGetNextIsoStream @ 0x1C00D0408
 * Callers:
 *     NtfsQueryStreamsInfo @ 0x1C00CFFBC (NtfsQueryStreamsInfo.c)
 * Callees:
 *     NtfsCollateNames @ 0x1C00D1E24 (NtfsCollateNames.c)
 *     NtfsCreateScb @ 0x1C0135860 (NtfsCreateScb.c)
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
  unsigned __int8 *v15; // r15
  unsigned __int16 *v16; // r12
  bool v17; // bp
  __int16 v18; // ax
  __int64 Scb; // rax
  __int64 v20; // rsi
  __int64 v21; // rbx
  _OWORD *v23; // r8
  __int64 v24; // rcx
  __int16 v25; // ax
  int v26; // edx
  __int64 v27; // rcx
  int v28; // eax
  int v29; // edx
  __int64 v30; // rax
  __int64 v31; // rcx
  __int64 v32; // [rsp+28h] [rbp-50h]
  __int128 v33; // [rsp+40h] [rbp-38h] BYREF

  v11 = *a4;
  if ( *a4 == a5 )
  {
    v15 = (unsigned __int8 *)(a3 + 9);
    v16 = (unsigned __int16 *)(a3 + 10);
LABEL_3:
    *a11 = a3 == 0;
    v17 = a3 != 0;
    *a10 = a3 == 0;
    if ( a3 )
    {
LABEL_4:
      *a6 = *(_DWORD *)a3;
      v18 = 2 * *v15;
      *(_WORD *)a7 = v18;
      *(_WORD *)(a7 + 2) = v18;
      *(_QWORD *)(a7 + 8) = a3 + *v16;
      Scb = NtfsCreateScb(a1, a2, *a6, a7, 1, 0LL, 0LL);
      v20 = Scb;
      if ( Scb && (*(_DWORD *)(Scb + 192) & 0x20) != 0 )
      {
        v21 = Scb + 152;
        FsRtlAcquireHeaderMutex(Scb + 112, Scb + 152);
        *a8 = *(_QWORD *)(v20 + 32);
        *a9 = *(_QWORD *)(v20 + 456);
        FsRtlReleaseHeaderMutex(v20 + 112, v21);
      }
      else if ( *(_BYTE *)(a3 + 8) )
      {
        *a8 = *(_QWORD *)(a3 + 48);
        *a9 = *(_QWORD *)(a3 + 40);
        if ( (*(_WORD *)(a3 + 12) & 0x80FF) != 0 )
        {
          v30 = *(_QWORD *)(a3 + 64);
          *a9 = v30;
          if ( v30 >= 0 )
          {
            v31 = v30;
            if ( v30 > *(_QWORD *)(a3 + 40) )
              v31 = *(_QWORD *)(a3 + 40);
            *a9 = v31;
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
    v23 = *a4;
    while ( a3 )
    {
      v24 = *(_QWORD *)(a2 + 96);
      v15 = (unsigned __int8 *)(a3 + 9);
      v16 = (unsigned __int16 *)(a3 + 10);
      v25 = 2 * *(unsigned __int8 *)(a3 + 9);
      LOBYTE(v32) = 1;
      v26 = *(_DWORD *)(v24 + 780);
      v27 = *(_QWORD *)(v24 + 784);
      v33 = 0LL;
      LOWORD(v33) = v25;
      WORD1(v33) = v25;
      *((_QWORD *)&v33 + 1) = a3 + *(unsigned __int16 *)(a3 + 10);
      v28 = NtfsCollateNames(v27, v26, (_DWORD)v11, (unsigned int)&v33, 0, v32);
      if ( !v28 )
      {
        v17 = 1;
        v29 = *((_DWORD *)v11 + 5) & 1;
        *a11 = !(*((_BYTE *)v11 + 20) & 1);
        *a10 = 0;
        goto LABEL_22;
      }
      if ( v28 != -1 )
      {
        v17 = 1;
        *a11 = 0;
        *a10 = 0;
        goto LABEL_4;
      }
      if ( (*((_DWORD *)v11 + 5) & 1) != 0 )
      {
        v17 = 1;
        *a11 = 0;
        *a10 = 1;
        goto LABEL_23;
      }
      v11 = (_OWORD *)((char *)v11 + 40);
      v23 = v11;
      *a4 = v11;
      if ( v11 == a5 )
        goto LABEL_3;
    }
    if ( v11 != a5 )
    {
      do
      {
        if ( (*((_DWORD *)v11 + 5) & 1) != 0 )
          break;
        v23 = (_OWORD *)((char *)v11 + 40);
        v11 = v23;
        *a4 = v23;
      }
      while ( v23 != a5 );
    }
    v17 = v23 != a5;
    LOBYTE(v29) = v23 != a5;
    *a11 = v23 == a5;
    *a10 = 1;
LABEL_22:
    if ( !(_BYTE)v29 )
      return v17;
LABEL_23:
    *a6 = *((_DWORD *)*a4 + 4);
    *(_OWORD *)a7 = **a4;
    *a8 = *((_QWORD *)*a4 + 3);
    *a9 = *((_QWORD *)*a4 + 4);
    *a4 = (_OWORD *)((char *)*a4 + 40);
  }
  return v17;
}
