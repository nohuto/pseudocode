/*
 * XREFs of RscLibExFlushScu
 * Callers:
 *     FlReceiveNetBufferListChain
 *     RSCLIBFlushContext
 * Callees:
 *     RsclibFixupTCPChecksum
 */

__int64 __fastcall RscLibExFlushScu(unsigned __int8 *a1, __int64 a2, _WORD *a3, _DWORD *a4)
{
  __int64 v4; // rdi
  __int64 v9; // r11
  __int64 v10; // r8
  __int64 v11; // r13
  unsigned __int16 *v12; // r9
  unsigned __int16 *v13; // r15
  _QWORD *v14; // r10
  unsigned __int16 v15; // cx
  __int64 v16; // rdx
  __int64 v17; // rdx
  __int64 v18; // rax
  __int64 v19; // rcx
  __int16 v20; // r9
  unsigned __int16 v21; // r9
  unsigned __int16 v22; // ax
  unsigned int v23; // edx
  __int64 v24; // r9
  int v25; // eax
  int v26; // edx
  __int64 v27; // rcx
  int v28; // edx
  __int64 v29; // rcx
  __int16 v30; // ax

  v4 = *((_QWORD *)a1 + 3);
  if ( !v4 )
  {
    return 0LL;
  }
  if ( a1[42] == 1 )
  {
    *((_QWORD *)a1 + 3) = 0LL;
  }
  else
  {
    v9 = *(_QWORD *)(v4 + 8);
    v10 = *(_QWORD *)v4;
    v11 = *(_QWORD *)(v9 + 8);
    *(_QWORD *)v4 = 0LL;
    v12 = (unsigned __int16 *)(v10 + 72);
    *(_QWORD *)(v4 + 48) = v10;
    v13 = (unsigned __int16 *)(v10 + 74);
    *((_QWORD *)a1 + 3) = 0LL;
    v14 = (_QWORD *)v11;
    *(_QWORD *)(v10 + 64) = a2;
    *(_WORD *)(v10 + 72) = *(_WORD *)(v9 + 40) + a1[2] + *a1 + a1[1];
    v15 = *(_WORD *)(v11 + 40) - *(_WORD *)(v9 + 24) - *(_WORD *)(v9 + 40);
    *(_WORD *)(v10 + 74) = v15;
    *(_DWORD *)(v11 + 40) -= v15;
    do
    {
      v16 = *(_QWORD *)(*(_QWORD *)(v10 + 8) + 8LL);
      *(_DWORD *)(v16 + 40) = *(_DWORD *)(v16 + 40) - *v13 - *v12;
      *(_DWORD *)(v16 + 44) += *v12;
      *(_QWORD *)(v16 + 24) += *v12;
      *v14 = v16;
      v14 = (_QWORD *)v16;
      v10 = *(_QWORD *)v10;
    }
    while ( v10 );
    *(_DWORD *)(v9 + 24) += *(_DWORD *)(v16 + 40) * (a1[42] - 1);
    v17 = *(_QWORD *)(v11 + 24);
    v18 = *(unsigned int *)(v9 + 40);
    v19 = *a1;
    v20 = *((_WORD *)a1 + 20);
    if ( a1[1] == 40 )
    {
      v29 = v17 + v18 + v19;
      *(_WORD *)(v29 + 4) = __ROR2__(v20, 8);
      v24 = v29 + a1[1];
    }
    else
    {
      v10 = v19 + v17 + v18;
      v21 = __ROR2__(v20 + 20, 8);
      v22 = ~*(_WORD *)(v10 + 2);
      *(_WORD *)(v10 + 2) = v21;
      v23 = v21 + (unsigned __int16)~*(_WORD *)(v10 + 10) + v22;
      *(_WORD *)(v10 + 10) = ~(v21
                             + ~*(_WORD *)(v10 + 10)
                             + v22
                             + HIWORD(v23)
                             + ((unsigned int)((unsigned __int16)(v21 + ~*(_WORD *)(v10 + 10) + v22) + HIWORD(v23)) >> 16));
      v24 = v10 + a1[1];
    }
    if ( a1[5] == 6 )
    {
      *(_DWORD *)(v24 + 8) = *((_DWORD *)a1 + 13);
      *(_WORD *)(v24 + 14) = *((_WORD *)a1 + 22);
      if ( a1[43] )
      {
        *(_BYTE *)(v24 + 13) |= 8u;
      }
      if ( a1[2] > 0x14u )
      {
        v27 = v24 + 20;
        if ( *(_BYTE *)(v24 + 20) == 1 )
        {
          v27 = v24 + 22;
        }
        *(_DWORD *)(v27 + 2) = _byteswap_ulong(*(_DWORD *)(v4 + 68));
        *(_DWORD *)(v27 + 6) = _byteswap_ulong(*(_DWORD *)(v4 + 72));
        v10 = *(unsigned int *)(v4 + 64);
        v28 = *(_DWORD *)(v4 + 68);
        if ( *(_DWORD *)(v4 + 64) - v28 < 0 )
        {
          *(_DWORD *)(v4 + 328) = v28 - v10;
        }
        else
        {
          *(_DWORD *)(v4 + 328) = *(_DWORD *)(v4 + 64) - v28;
        }
      }
      else
      {
        *(_QWORD *)(v4 + 328) = 0LL;
      }
      v25 = *(_DWORD *)(v4 + 144);
      if ( (v25 & 8) != 0 )
      {
        *(_DWORD *)(v4 + 144) = v25 | 0x80;
        *(_WORD *)(v24 + 16) = 0;
      }
      else
      {
        RsclibFixupTCPChecksum(v24 - a1[1], (__int64)a1, v10, v24 - a1[1]);
      }
      *(_QWORD *)(v4 + 320) = 0LL;
      *(_WORD *)(v4 + 320) = a1[42];
    }
    else
    {
      v30 = *((_WORD *)a1 + 20);
      *(_WORD *)(v24 + 6) = 0;
      *(_WORD *)(v24 + 4) = __ROR2__(v30, 8);
      *(_QWORD *)(v4 + 280) = 0LL;
      *(_WORD *)(v4 + 280) = a1[42];
      *(_WORD *)(v4 + 282) = *((_WORD *)a1 + 4) - *a1 - a1[1] - 8;
    }
    v26 = *((unsigned __int16 *)a1 + 20);
    *a3 = a1[42];
    *a4 = v26 - a1[2];
  }
  return v4;
}
