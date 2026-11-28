/*
 * XREFs of deflate_common @ 0x180087CB0
 * Callers:
 *     deflate @ 0x1800872F0 (deflate.c)
 * Callees:
 *     _tr_flush_block @ 0x18008836C (_tr_flush_block.c)
 *     flush_pending @ 0x180088714 (flush_pending.c)
 *     lz77_encode_in @ 0x1800E837C (lz77_encode_in.c)
 *     crc32 @ 0x1800E85F0 (crc32.c)
 *     adler32 @ 0x1800E8A64 (adler32.c)
 *     read_buf @ 0x18011C000 (read_buf.c)
 *     lz77_encode_window @ 0x18011F24C (lz77_encode_window.c)
 *     normalize @ 0x1801785D0 (normalize.c)
 *     memcpy_0 @ 0x18030A92B (memcpy_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18030A970 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall deflate_common(__int128 ***a1, unsigned int a2)
{
  unsigned int *v2; // rbp
  __int64 v3; // r12
  int v5; // r9d
  __int64 v6; // r11
  unsigned int v7; // edi
  unsigned int v8; // esi
  __int64 v9; // rcx
  __int128 **v10; // r14
  _DWORD *v11; // r15
  unsigned int v12; // r8d
  __int64 v13; // r9
  unsigned int v14; // edx
  unsigned int v15; // r10d
  unsigned int v16; // r8d
  unsigned int v17; // esi
  char *v18; // r13
  int v19; // ecx
  unsigned int v20; // edi
  unsigned int v21; // edx
  __int64 v22; // rcx
  __int64 v23; // rsi
  int v24; // r14d
  unsigned int v25; // edx
  unsigned int v26; // eax
  __int64 v27; // rax
  __int64 v28; // rdx
  __int128 **v29; // rcx
  __int64 result; // rax
  int v31; // eax
  __int64 v32; // r9
  __int64 v33; // rdx
  __int64 v34; // rcx
  unsigned int v35; // r9d
  __int128 **v36; // r8
  __int64 v37; // r9
  __int64 v38; // r9
  unsigned int v39; // r8d
  __int64 v40; // r8
  __int128 *v41; // rdx
  __int64 v42; // rax
  __int128 v43; // xmm0
  __int128 *v44; // rdx
  __int64 v45; // r8
  __int64 v46; // rax
  __int128 v47; // xmm0
  __int64 i; // r10
  int v49; // edx
  int v50; // eax
  int v51; // edx
  int v52; // eax
  int v53; // [rsp+C0h] [rbp+8h] BYREF
  unsigned int v54; // [rsp+C8h] [rbp+10h]
  __int64 v55; // [rsp+D0h] [rbp+18h] BYREF

  v54 = a2;
  v2 = (unsigned int *)a1 + 39;
  v3 = *((unsigned int *)a1 + 17);
  v5 = *((_DWORD *)a1 + 38);
  v6 = 0LL;
  v7 = a2;
  if ( (unsigned int)(v3 + *((_DWORD *)a1 + 39) + v5 + *((_DWORD *)*a1 + 2)) >= 0x7FFFFFFF )
  {
    v34 = *((int *)a1 + 29);
    v35 = v5 - v3;
    v36 = a1[13];
    *((_DWORD *)a1 + 38) = v3;
    if ( v34 > 0 )
    {
      for ( i = 0LL; i < v34; ++i )
      {
        v49 = 0;
        if ( *((int *)v36 + i) >= 0 )
          v49 = *((_DWORD *)v36 + i);
        v50 = 0;
        v51 = v49 - v35;
        if ( v51 >= 0 )
          v50 = v51;
        *((_DWORD *)v36 + i) = v50;
      }
    }
    if ( *((int *)a1 + 43) > 0 )
      normalize(v35, a1[12], (unsigned int)v3);
  }
  v8 = 2;
  while ( 1 )
  {
    v9 = *v2;
    if ( !(_DWORD)v9 && !*((_DWORD *)*a1 + 2) )
      break;
    v10 = *a1;
    v11 = (_DWORD *)a1 + 37;
    v12 = *((_DWORD *)*a1 + 2);
    if ( v12 < (unsigned int)v3 || (v37 = (unsigned int)*v11, (unsigned int)(*((_DWORD *)a1 + 22) - v9 - v37) < 0x105) )
    {
      v13 = (unsigned int)*v11;
      v14 = *v2;
      v15 = v13;
      if ( (unsigned int)v3 < (unsigned int)v13 && *((_DWORD *)a1 + 22) - (int)v9 - (int)v13 < v12 )
      {
        ((void (__fastcall *)(char *, __int128 **, _QWORD))g_pfnIppsMove_8u)(
          (char *)a1[10] + v13 - v3,
          a1[10],
          (unsigned int)(v9 + v3));
        v14 = *v2;
        v15 = v3;
        *((_DWORD *)a1 + 33) += v3 - *v11;
        v10 = *a1;
        v6 = 0LL;
        *v11 = v3;
      }
      v16 = *((_DWORD *)v10 + 2);
      v17 = v16;
      if ( v16 > *((_DWORD *)a1 + 22) - v15 - v14 )
        v17 = *((_DWORD *)a1 + 22) - v15 - v14;
      v18 = (char *)a1[10] + v14 + (unsigned __int64)v15;
      if ( v16 <= v17 )
        v17 = *((_DWORD *)v10 + 2);
      if ( v17 )
      {
        *((_DWORD *)v10 + 2) = v16 - v17;
        v19 = *((_DWORD *)v10[5] + 11);
        if ( v19 == 1 )
        {
          v52 = adler32(*((unsigned int *)v10 + 19), *v10, v17);
        }
        else
        {
          if ( v19 != 2 )
            goto LABEL_14;
          v52 = crc32(*((unsigned int *)v10 + 19), *v10, v17);
        }
        *((_DWORD *)v10 + 19) = v52;
LABEL_14:
        memcpy_0(v18, *v10, v17);
        *v10 = (__int128 *)((char *)*v10 + v17);
        *((_DWORD *)v10 + 3) += v17;
        v14 = *v2;
        v6 = 0LL;
      }
      else
      {
        v17 = v6;
      }
      v20 = v14 + v17;
      v21 = v54;
      *v2 = v20;
      if ( v20 < 0x105 && !v21 )
        return 0LL;
      if ( !v20 )
      {
        v7 = v54;
        v8 = 2;
        break;
      }
      v22 = *((unsigned int *)a1 + 1469);
      v23 = (__int64)a1[10] + (unsigned int)*v11;
      v53 = *((_DWORD *)a1 + 1468) - v22;
      v55 = v23;
      if ( *((_DWORD *)a1 + 44) == 3 )
        v24 = v6;
      else
        v24 = *((_DWORD *)a1 + 43);
      ((void (__fastcall *)(__int64 *, unsigned int *, __int128 ***, __int64, _DWORD, __int128 **, __int128 **, _DWORD, char *, __int128 ***, char *, char *, int *, int, int))g_pfnIppsDeflateLZ77_8u)(
        &v55,
        v2,
        a1 + 19,
        v23,
        *((_DWORD *)a1 + 17),
        a1[13],
        a1[12],
        *((_DWORD *)a1 + 29),
        (char *)a1 + 188,
        a1 + 310,
        (char *)a1[733] + v22,
        (char *)a1[735] + 2 * v22,
        &v53,
        v24,
        v21 != 0 ? 2 : 0);
      v8 = 2;
      *v11 += v20 - *v2;
      v25 = *((_DWORD *)a1 + 1468);
      v26 = v25 - v53;
      v7 = v54;
      *((_DWORD *)a1 + 1469) = v25 - v53;
      goto LABEL_20;
    }
    if ( (_DWORD)v9 )
    {
      v44 = *v10;
      v45 = (__int64)a1[10] + v37 + v9;
      v46 = 2LL;
      do
      {
        v45 += 128LL;
        v47 = *v44;
        v44 += 8;
        *(_OWORD *)(v45 - 128) = v47;
        *(_OWORD *)(v45 - 112) = *(v44 - 7);
        *(_OWORD *)(v45 - 96) = *(v44 - 6);
        *(_OWORD *)(v45 - 80) = *(v44 - 5);
        *(_OWORD *)(v45 - 64) = *(v44 - 4);
        *(_OWORD *)(v45 - 48) = *(v44 - 3);
        *(_OWORD *)(v45 - 32) = *(v44 - 2);
        *(_OWORD *)(v45 - 16) = *(v44 - 1);
        --v46;
      }
      while ( v46 );
      *(_DWORD *)v45 = *(_DWORD *)v44;
      *(_BYTE *)(v45 + 4) = *((_BYTE *)v44 + 4);
      *v2 += 261;
      lz77_encode_window(a1, v7);
      if ( *v2 < 0x105 )
      {
        read_buf(*a1, (char *)a1[10] + (unsigned int)*v11 + (unsigned __int64)*v2 - 261, 261 - *v2);
        *v2 = 0;
        LODWORD(v9) = 0;
      }
      else
      {
        lz77_encode_window(a1, v7);
        v9 = *v2;
        if ( (unsigned int)v9 < 0x105 )
        {
          read_buf(*a1, (char *)a1[10] + (unsigned int)*v11 + v9 - 261, (unsigned int)(261 - v9));
          *v2 = 0;
          LODWORD(v9) = 0;
        }
        else
        {
          LODWORD(v9) = v9 - 261;
          *v2 = v9;
        }
      }
    }
    if ( *((_DWORD *)a1 + 1469) >= *((_DWORD *)a1 + 1468) )
      goto LABEL_21;
    v38 = (unsigned int)*v11;
    v39 = v38;
    if ( (unsigned int)v3 < (unsigned int)v38 && (unsigned int)(*((_DWORD *)a1 + 22) - v9 - v38) < 0x105 )
    {
      ((void (__fastcall *)(char *, __int128 **, _QWORD))g_pfnIppsMove_8u)(
        (char *)a1[10] + v38 - v3,
        a1[10],
        (unsigned int)(v9 + v3));
      v39 = v3;
      *((_DWORD *)a1 + 33) += v3 - *v11;
      *v11 = v3;
    }
    v40 = (__int64)a1[10] + v39;
    v41 = **a1;
    v42 = 2LL;
    do
    {
      v40 += 128LL;
      v43 = *v41;
      v41 += 8;
      *(_OWORD *)(v40 - 128) = v43;
      *(_OWORD *)(v40 - 112) = *(v41 - 7);
      *(_OWORD *)(v40 - 96) = *(v41 - 6);
      *(_OWORD *)(v40 - 80) = *(v41 - 5);
      *(_OWORD *)(v40 - 64) = *(v41 - 4);
      *(_OWORD *)(v40 - 48) = *(v41 - 3);
      *(_OWORD *)(v40 - 32) = *(v41 - 2);
      *(_OWORD *)(v40 - 16) = *(v41 - 1);
      --v42;
    }
    while ( v42 );
    *(_DWORD *)v40 = *(_DWORD *)v41;
    *(_BYTE *)(v40 + 4) = *((_BYTE *)v41 + 4);
    lz77_encode_in(a1, v7);
    v26 = *((_DWORD *)a1 + 1469);
    v25 = *((_DWORD *)a1 + 1468);
LABEL_20:
    if ( v26 < v25 )
    {
      v6 = 0LL;
    }
    else
    {
LABEL_21:
      v27 = *((unsigned int *)a1 + 33);
      if ( (int)v27 >= 0 )
        v28 = (__int64)a1[10] + v27;
      else
        v28 = 0LL;
      tr_flush_block(a1, v28, (unsigned int)(*v11 - v27), 0LL);
      v29 = *a1;
      *((_DWORD *)a1 + 33) = *v11;
      flush_pending(v29);
      v6 = 0LL;
      if ( !*((_DWORD *)*a1 + 6) )
        return 0LL;
    }
  }
  v31 = *((_DWORD *)a1 + 33);
  v32 = (unsigned int)v6;
  if ( v31 < 0 )
    v33 = v6;
  else
    v33 = (__int64)a1[10] + (unsigned int)v31;
  LOBYTE(v32) = v7 == 4;
  tr_flush_block(a1, v33, (unsigned int)(*((_DWORD *)a1 + 37) - v31), v32);
  *((_DWORD *)a1 + 33) = *((_DWORD *)a1 + 37);
  flush_pending(*a1);
  if ( *((_DWORD *)*a1 + 6) )
  {
    result = 3LL;
    if ( v7 != 4 )
      return 1LL;
  }
  else
  {
    if ( v7 != 4 )
      return 0;
    return v8;
  }
  return result;
}
