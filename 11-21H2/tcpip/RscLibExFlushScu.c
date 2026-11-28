/*
 * XREFs of RscLibExFlushScu @ 0x1C007B520
 * Callers:
 *     FlReceiveNetBufferListChain @ 0x1C007A980 (FlReceiveNetBufferListChain.c)
 *     RSCLIBFlushContext @ 0x1C007B840 (RSCLIBFlushContext.c)
 * Callees:
 *     RsclibFixupTCPChecksum @ 0x1C01CB698 (RsclibFixupTCPChecksum.c)
 */

__int64 **__fastcall RscLibExFlushScu(unsigned __int8 *a1, __int64 a2, _WORD *a3, _DWORD *a4)
{
  __int64 **v4; // rdi
  __int64 *v9; // r11
  __int64 *v10; // r8
  __int64 v11; // r13
  unsigned __int16 *v12; // r9
  unsigned __int16 *v13; // r15
  _QWORD *v14; // r10
  unsigned __int16 v15; // cx
  __int64 v16; // rdx
  __int16 v17; // r8
  _WORD *v18; // r9
  unsigned __int16 v19; // r8
  int v20; // edx
  unsigned __int16 v21; // ax
  char *v22; // r8
  int v23; // eax
  int v24; // edx
  __int16 v25; // ax
  bool v26; // zf
  __int64 v27; // rax
  __int64 v28; // rax
  int v29; // ecx
  int v30; // ecx

  v4 = (__int64 **)*((_QWORD *)a1 + 3);
  if ( !v4 )
    return 0LL;
  if ( a1[42] == 1 )
  {
    *((_QWORD *)a1 + 3) = 0LL;
  }
  else
  {
    v9 = v4[1];
    v10 = *v4;
    v11 = v9[1];
    *v4 = 0LL;
    v12 = (unsigned __int16 *)(v10 + 9);
    v4[6] = v10;
    v13 = (unsigned __int16 *)v10 + 37;
    *((_QWORD *)a1 + 3) = 0LL;
    v14 = (_QWORD *)v11;
    v10[8] = a2;
    *((_WORD *)v10 + 36) = *((_WORD *)v9 + 20) + a1[1] + *a1 + a1[2];
    v15 = *(_WORD *)(v11 + 40) - *((_WORD *)v9 + 20) - *((_WORD *)v9 + 12);
    *((_WORD *)v10 + 37) = v15;
    *(_DWORD *)(v11 + 40) -= v15;
    do
    {
      v16 = *(_QWORD *)(v10[1] + 8);
      *(_DWORD *)(v16 + 40) -= *v12 + *v13;
      *(_DWORD *)(v16 + 44) += *v12;
      *(_QWORD *)(v16 + 24) += *v12;
      *v14 = v16;
      v14 = (_QWORD *)v16;
      v10 = (__int64 *)*v10;
    }
    while ( v10 );
    *((_DWORD *)v9 + 6) += *(_DWORD *)(v16 + 40) * (a1[42] - 1);
    v17 = *((_WORD *)a1 + 20);
    v18 = (_WORD *)(*a1 + *((unsigned int *)v9 + 10) + *(_QWORD *)(v11 + 24));
    if ( a1[1] == 40 )
    {
      v18[2] = __ROR2__(v17, 8);
    }
    else
    {
      v19 = __ROR2__(v17 + 20, 8);
      v20 = (unsigned __int16)~v18[1];
      v21 = ~v18[5];
      v18[1] = v19;
      v18[5] = ~(v19
               + v21
               + v20
               + ((v19 + (unsigned int)v21 + v20) >> 16)
               + (((unsigned __int16)(v19 + v21 + v20) + ((v19 + (unsigned int)v21 + v20) >> 16)) >> 16));
    }
    v22 = (char *)v18 + a1[1];
    if ( a1[5] == 6 )
    {
      *((_DWORD *)v22 + 2) = *((_DWORD *)a1 + 13);
      *((_WORD *)v22 + 7) = *((_WORD *)a1 + 22);
      if ( a1[43] )
        v22[13] |= 8u;
      if ( a1[2] > 0x14u )
      {
        v26 = v22[20] == 1;
        v27 = 24LL;
        if ( v22[20] != 1 )
          v27 = 22LL;
        *(_DWORD *)&v22[v27] = _byteswap_ulong(*((_DWORD *)v4 + 17));
        v28 = 28LL;
        if ( !v26 )
          v28 = 26LL;
        *(_DWORD *)&v22[v28] = _byteswap_ulong(*((_DWORD *)v4 + 18));
        v29 = *((_DWORD *)v4 + 17);
        if ( *((_DWORD *)v4 + 16) - v29 >= 0 )
          v30 = *((_DWORD *)v4 + 16) - v29;
        else
          v30 = v29 - *((_DWORD *)v4 + 16);
        *((_DWORD *)v4 + 82) = v30;
      }
      v23 = *((_DWORD *)v4 + 36);
      if ( (v23 & 8) != 0 )
      {
        *((_DWORD *)v4 + 36) = v23 | 0x80;
        *((_WORD *)v22 + 8) = 0;
      }
      else
      {
        RsclibFixupTCPChecksum(&v22[-a1[1]], a1);
      }
      v4[40] = 0LL;
      *((_WORD *)v4 + 160) = a1[42];
    }
    else
    {
      v25 = *((_WORD *)a1 + 20);
      *((_WORD *)v22 + 3) = 0;
      *((_WORD *)v22 + 2) = __ROR2__(v25, 8);
      v4[35] = 0LL;
      *((_WORD *)v4 + 140) = a1[42];
      *((_WORD *)v4 + 141) = *((_WORD *)a1 + 4) - *a1 - a1[1] - 8;
    }
    v24 = *((unsigned __int16 *)a1 + 20);
    *a3 = a1[42];
    *a4 = v24 - a1[2];
  }
  return v4;
}
