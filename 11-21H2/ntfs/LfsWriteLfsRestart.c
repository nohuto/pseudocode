/*
 * XREFs of LfsWriteLfsRestart @ 0x1C0113F7C
 * Callers:
 *     LfsWriteRestartArea @ 0x1C01133C8 (LfsWriteRestartArea.c)
 *     LfsCloseLogFile @ 0x1C01873C4 (LfsCloseLogFile.c)
 *     LfsInitializeLogFilePriv @ 0x1C019F2A8 (LfsInitializeLogFilePriv.c)
 * Callees:
 *     LfsDeallocateLbcb @ 0x1C0111DFC (LfsDeallocateLbcb.c)
 *     LfsAllocateLbcb @ 0x1C01141F0 (LfsAllocateLbcb.c)
 *     LfsFlushToLsnPriv @ 0x1C011681C (LfsFlushToLsnPriv.c)
 */

__int64 __fastcall LfsWriteLfsRestart(__int64 a1, char a2, char a3, __int64 a4)
{
  bool v7; // r15
  __int64 v8; // r8
  __int64 v9; // r9
  __int64 Lbcb; // r14
  __int64 result; // rax
  __int64 *v12; // rsi
  int v13; // edx
  int v14; // eax
  __int64 v15; // rcx
  __int64 *v16; // rcx
  __int64 **v17; // rax
  int v18; // eax
  int v19; // ecx
  int v20; // eax
  __int64 v21; // rcx
  int v22; // edx
  int v23; // edx
  __int64 v24; // rdx
  __int64 **v25; // rcx
  __int64 v26; // rdx
  __int64 v27; // r9
  __int64 v28; // rcx
  __int64 v29; // [rsp+20h] [rbp-38h]
  __int64 v30; // [rsp+20h] [rbp-38h]

  v7 = qword_1C00A35B8 == 0LL;
  LOBYTE(a4) = a3;
  Lbcb = LfsAllocateLbcb(a1, 2LL, 0LL, a4, 0LL);
  v29 = Lbcb;
  if ( !Lbcb )
  {
    if ( *(_QWORD *)(a1 + 128) != a1 + 128 )
    {
      v26 = *(_QWORD *)(a1 + 136);
      if ( (*(_DWORD *)(v26 + 100) & 0x20) != 0 )
      {
        LOBYTE(v9) = 1;
        LOBYTE(v8) = 1;
        LfsFlushToLsnPriv(a1, *(_QWORD *)(v26 + 88), v8, v9, 0LL);
      }
    }
    LOBYTE(v9) = 1;
    LfsFlushToLsnPriv(a1, LfsLiMax, 0LL, v9, v29);
    LOBYTE(v27) = a3;
    Lbcb = LfsAllocateLbcb(a1, 2LL, 0LL, v27, v30);
    v29 = Lbcb;
  }
  result = a1 + 144;
  v12 = *(__int64 **)(a1 + 144);
  if ( v12 != (__int64 *)(a1 + 144) )
  {
    if ( (*((_DWORD *)v12 + 21) & 8) != 0 )
    {
      LOBYTE(v9) = 1;
      LfsFlushToLsnPriv(a1, LfsLiMax, 0LL, v9, v29);
    }
    v13 = -*(_DWORD *)(a1 + 40) & (*((_DWORD *)v12 + 10) + *(_DWORD *)(a1 + 40) - 1);
    v14 = *((_DWORD *)v12 + 6);
    if ( v13 != v14 )
    {
      *((_DWORD *)v12 + 6) = v13;
      v15 = *(_QWORD *)(a1 + 64);
      if ( v15 == *(_QWORD *)(a1 + 56) )
      {
        v15 = *(_QWORD *)(a1 + 32);
        *(_QWORD *)(a1 + 64) = v15;
        v13 = *((_DWORD *)v12 + 6);
      }
      *(_QWORD *)(a1 + 64) = v15 - (unsigned int)(v14 - v13);
      v16 = (__int64 *)*v12;
      v17 = (__int64 **)v12[1];
      if ( *(__int64 **)(*v12 + 8) != v12 || *v17 != v12 )
        goto LABEL_34;
      *v17 = v16;
      v16[1] = (__int64)v17;
      *((_DWORD *)v12 + 21) &= ~2u;
      v18 = *((_DWORD *)v12 + 6);
      v19 = *((_DWORD *)v12 + 10);
      if ( v18 == v19 )
      {
        if ( *((_DWORD *)v12 + 7) == v18 )
        {
          v24 = *(v12 - 2);
          v25 = (__int64 **)*(v12 - 1);
          if ( *(__int64 **)(v24 + 8) != v12 - 2 || *v25 != v12 - 2 )
            goto LABEL_34;
          *v25 = (__int64 *)v24;
          *(_QWORD *)(v24 + 8) = v25;
          LfsDeallocateLbcb(a1, v12 - 3);
        }
      }
      else
      {
        v8 = *(unsigned int *)(a1 + 40);
        v20 = v19 & *(_DWORD *)(a1 + 44);
        v21 = *(_QWORD *)(a1 + 64) - v8;
        *(_DWORD *)(a1 + 72) = v20;
        *(_QWORD *)(a1 + 64) = v21;
        if ( *(__int16 *)(a1 + 422) < 2 )
        {
          *((_DWORD *)v12 + 21) |= 0x40u;
        }
        else
        {
          v22 = *((_DWORD *)v12 + 21);
          if ( (_DWORD)v8 + *((_DWORD *)v12 + 7) == *((_DWORD *)v12 + 6) )
            v23 = v22 | 0x40;
          else
            v23 = v22 | 0x80;
          *((_DWORD *)v12 + 21) = v23;
        }
        *(_DWORD *)(a1 + 428) |= 0x810u;
      }
    }
    result = *(unsigned int *)(a1 + 428);
    if ( (result & 8) != 0 )
      goto LABEL_17;
    result = *((unsigned int *)v12 + 21);
    if ( (result & 4) == 0 )
      goto LABEL_17;
    v28 = *v12;
    result = v12[1];
    if ( *(__int64 **)(*v12 + 8) == v12 && *(__int64 **)result == v12 )
    {
      *(_QWORD *)result = v28;
      *(_QWORD *)(v28 + 8) = result;
      *((_DWORD *)v12 + 21) &= ~2u;
      goto LABEL_17;
    }
LABEL_34:
    __fastfail(3u);
  }
LABEL_17:
  if ( a2 )
  {
    LOBYTE(v9) = v7;
    LOBYTE(v8) = 1;
    return LfsFlushToLsnPriv(a1, *(_QWORD *)(Lbcb + 96), v8, v9, v29);
  }
  return result;
}
