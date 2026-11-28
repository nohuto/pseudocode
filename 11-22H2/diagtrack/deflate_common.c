/*
 * XREFs of deflate_common @ 0x180034D20
 * Callers:
 *     deflate @ 0x180034320 (deflate.c)
 * Callees:
 *     _tr_flush_block @ 0x180035448 (_tr_flush_block.c)
 *     flush_pending @ 0x1800357E8 (flush_pending.c)
 *     read_buf @ 0x1800CAEC0 (read_buf.c)
 *     lz77_encode_in @ 0x1800CAF6C (lz77_encode_in.c)
 *     crc32 @ 0x1800CB1E0 (crc32.c)
 *     adler32 @ 0x1800CB654 (adler32.c)
 *     lz77_encode_window @ 0x1800CC71C (lz77_encode_window.c)
 *     normalize @ 0x180167F78 (normalize.c)
 *     memcpy_0 @ 0x180347468 (memcpy_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1803474B0 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall deflate_common(__int128 ***a1, unsigned int a2)
{
  unsigned int *v2; // r14
  __int64 v3; // r13
  int v5; // r9d
  char *v6; // r11
  unsigned int v7; // edi
  unsigned int v8; // ebp
  __int64 v9; // r8
  _DWORD *v10; // r12
  unsigned int v11; // edx
  __int64 v12; // rcx
  unsigned int v13; // r9d
  __int64 v14; // rbp
  __int128 **v15; // r15
  unsigned int v16; // ecx
  unsigned int v17; // esi
  char *v18; // rbp
  __int128 *v19; // rax
  int v20; // ecx
  unsigned int v21; // edi
  _DWORD *v22; // rsi
  char *v23; // rbp
  _DWORD *v24; // r15
  __int64 v25; // rcx
  int v26; // eax
  int v27; // eax
  __int64 v28; // rax
  char *v29; // rdx
  __int128 **v30; // rcx
  __int64 result; // rax
  int v32; // eax
  __int64 v33; // r9
  char *v34; // rdx
  __int64 v35; // rcx
  unsigned int v36; // r9d
  __int128 **v37; // r8
  __int64 v38; // r9
  __int64 v39; // rcx
  unsigned int v40; // r9d
  char *v41; // r8
  __int128 *v42; // rdx
  __int64 v43; // rax
  __int128 v44; // xmm0
  __int128 *v45; // rdx
  char *v46; // r8
  __int64 v47; // rax
  __int128 v48; // xmm0
  __int64 v49; // rax
  unsigned int v50; // eax
  __int64 i; // r10
  int v52; // edx
  int v53; // eax
  int v54; // edx
  int v55; // eax
  int v56; // [rsp+D0h] [rbp+8h]
  int v58; // [rsp+E0h] [rbp+18h] BYREF
  char *v59; // [rsp+E8h] [rbp+20h] BYREF

  v2 = (unsigned int *)a1 + 39;
  v3 = *((unsigned int *)a1 + 17);
  v5 = *((_DWORD *)a1 + 38);
  v6 = 0LL;
  v7 = a2;
  if ( (unsigned int)(v3 + v5 + *((_DWORD *)a1 + 39) + *((_DWORD *)*a1 + 2)) >= 0x7FFFFFFF )
  {
    v35 = *((int *)a1 + 29);
    v36 = v5 - v3;
    v37 = a1[13];
    *((_DWORD *)a1 + 38) = v3;
    if ( v35 > 0 )
    {
      for ( i = 0LL; i < v35; ++i )
      {
        v52 = 0;
        if ( *((int *)v37 + i) >= 0 )
          v52 = *((_DWORD *)v37 + i);
        v53 = 0;
        v54 = v52 - v36;
        if ( v54 >= 0 )
          v53 = v54;
        *((_DWORD *)v37 + i) = v53;
      }
    }
    if ( *((int *)a1 + 43) > 0 )
      normalize(v36, a1[12], (unsigned int)v3);
  }
  v8 = 2;
  while ( 1 )
  {
    v9 = *v2;
    if ( !(_DWORD)v9 && !*((_DWORD *)*a1 + 2) )
      break;
    v10 = (_DWORD *)a1 + 37;
    v11 = *((_DWORD *)*a1 + 2);
    if ( v11 >= (unsigned int)v3 )
    {
      v38 = (unsigned int)*v10;
      if ( (unsigned int)(*((_DWORD *)a1 + 22) - v38 - v9) >= 0x105 )
      {
        if ( (_DWORD)v9 )
        {
          v45 = **a1;
          v46 = (char *)a1[10] + v38 + v9;
          v47 = 2LL;
          do
          {
            v46 += 128;
            v48 = *v45;
            v45 += 8;
            *((_OWORD *)v46 - 8) = v48;
            *((_OWORD *)v46 - 7) = *(v45 - 7);
            *((_OWORD *)v46 - 6) = *(v45 - 6);
            *((_OWORD *)v46 - 5) = *(v45 - 5);
            *((_OWORD *)v46 - 4) = *(v45 - 4);
            *((_OWORD *)v46 - 3) = *(v45 - 3);
            *((_OWORD *)v46 - 2) = *(v45 - 2);
            *((_OWORD *)v46 - 1) = *(v45 - 1);
            --v47;
          }
          while ( v47 );
          *(_DWORD *)v46 = *(_DWORD *)v45;
          v46[4] = *((_BYTE *)v45 + 4);
          *v2 += 261;
          lz77_encode_window(a1, v7);
          v49 = *v2;
          if ( (unsigned int)v49 < 0x105 || (lz77_encode_window(a1, v7), v49 = *v2, (unsigned int)v49 < 0x105) )
          {
            read_buf(*a1, (char *)a1[10] + (unsigned int)*v10 + v49 - 261, (unsigned int)(261 - v49));
            v50 = 0;
          }
          else
          {
            v50 = v49 - 261;
          }
          *v2 = v50;
          LODWORD(v9) = v50;
        }
        v24 = a1 + 734;
        v22 = (_DWORD *)a1 + 1469;
        if ( *((_DWORD *)a1 + 1469) < *((_DWORD *)a1 + 1468) )
        {
          v39 = (unsigned int)*v10;
          v40 = v39;
          if ( (unsigned int)v3 < (unsigned int)v39 && (unsigned int)(*((_DWORD *)a1 + 22) - v39 - v9) < 0x105 )
          {
            ((void (__fastcall *)(char *, __int128 **, _QWORD, _QWORD))g_pfnIppsMove_8u)(
              (char *)a1[10] + v39 - v3,
              a1[10],
              (unsigned int)(v3 + v9),
              (unsigned int)v39);
            v40 = v3;
            *((_DWORD *)a1 + 33) += v3 - *v10;
            *v10 = v3;
          }
          v41 = (char *)a1[10] + v40;
          v42 = **a1;
          v43 = 2LL;
          do
          {
            v41 += 128;
            v44 = *v42;
            v42 += 8;
            *((_OWORD *)v41 - 8) = v44;
            *((_OWORD *)v41 - 7) = *(v42 - 7);
            *((_OWORD *)v41 - 6) = *(v42 - 6);
            *((_OWORD *)v41 - 5) = *(v42 - 5);
            *((_OWORD *)v41 - 4) = *(v42 - 4);
            *((_OWORD *)v41 - 3) = *(v42 - 3);
            *((_OWORD *)v41 - 2) = *(v42 - 2);
            *((_OWORD *)v41 - 1) = *(v42 - 1);
            --v43;
          }
          while ( v43 );
          *(_DWORD *)v41 = *(_DWORD *)v42;
          v41[4] = *((_BYTE *)v42 + 4);
          lz77_encode_in(a1, v7);
        }
        goto LABEL_19;
      }
    }
    v12 = (unsigned int)*v10;
    v13 = v12;
    if ( (unsigned int)v3 < (unsigned int)v12 && *((_DWORD *)a1 + 22) - (int)v12 - (int)v9 < v11 )
    {
      ((void (__fastcall *)(char *, __int128 **, _QWORD, _QWORD))g_pfnIppsMove_8u)(
        (char *)a1[10] + v12 - v3,
        a1[10],
        (unsigned int)(v3 + v9),
        (unsigned int)v12);
      v13 = v3;
      *((_DWORD *)a1 + 33) += v3 - *v10;
      v6 = 0LL;
      *v10 = v3;
    }
    v14 = *v2;
    v15 = *a1;
    v16 = *((_DWORD *)*a1 + 2);
    v17 = v16;
    if ( v16 > *((_DWORD *)a1 + 22) - (_DWORD)v14 - v13 )
      v17 = *((_DWORD *)a1 + 22) - v14 - v13;
    v18 = (char *)a1[10] + v13 + v14;
    if ( v16 <= v17 )
      v17 = *((_DWORD *)*a1 + 2);
    if ( v17 )
    {
      v19 = v15[5];
      *((_DWORD *)v15 + 2) = v16 - v17;
      v20 = *((_DWORD *)v19 + 11);
      if ( v20 == 1 )
      {
        v55 = adler32(*((unsigned int *)v15 + 19), *v15, v17);
      }
      else
      {
        if ( v20 != 2 )
        {
LABEL_13:
          memcpy_0(v18, *v15, v17);
          *v15 = (__int128 *)((char *)*v15 + v17);
          *((_DWORD *)v15 + 3) += v17;
          v6 = 0LL;
          goto LABEL_14;
        }
        v55 = crc32(*((unsigned int *)v15 + 19), *v15, v17);
      }
      *((_DWORD *)v15 + 19) = v55;
      goto LABEL_13;
    }
    v17 = (unsigned int)v6;
LABEL_14:
    v21 = v17 + *v2;
    *v2 = v21;
    if ( v21 < 0x105 && !a2 )
      return 0LL;
    if ( !v21 )
    {
      v7 = a2;
      v8 = 2;
      goto LABEL_29;
    }
    v22 = (_DWORD *)a1 + 1469;
    v23 = (char *)a1[10] + (unsigned int)*v10;
    v24 = a1 + 734;
    v25 = *((unsigned int *)a1 + 1469);
    v26 = *((_DWORD *)a1 + 1468) - v25;
    v59 = v23;
    v58 = v26;
    if ( *((_DWORD *)a1 + 44) == 3 )
      v56 = (int)v6;
    else
      v56 = *((_DWORD *)a1 + 43);
    ((void (__fastcall *)(char **, unsigned int *, __int128 ***, char *, _DWORD, __int128 **, __int128 **, _DWORD, char *, __int128 ***, char *, char *, int *, int, int))g_pfnIppsDeflateLZ77_8u)(
      &v59,
      v2,
      a1 + 19,
      v23,
      *((_DWORD *)a1 + 17),
      a1[13],
      a1[12],
      *((_DWORD *)a1 + 29),
      (char *)a1 + 188,
      a1 + 310,
      (char *)a1[733] + v25,
      (char *)a1[735] + 2 * v25,
      &v58,
      v56,
      a2 != 0 ? 2 : 0);
    v8 = 2;
    v27 = *v24 - v58;
    *v10 += v21 - *v2;
    v7 = a2;
    *v22 = v27;
LABEL_19:
    if ( *v22 >= *v24 )
    {
      v28 = *((unsigned int *)a1 + 33);
      v29 = (int)v28 >= 0 ? (char *)a1[10] + v28 : 0LL;
      tr_flush_block(a1, v29, (unsigned int)(*v10 - v28), 0LL);
      v30 = *a1;
      *((_DWORD *)a1 + 33) = *v10;
      flush_pending(v30);
      if ( !*((_DWORD *)*a1 + 6) )
        return 0LL;
    }
    v6 = 0LL;
  }
  v10 = (_DWORD *)a1 + 37;
LABEL_29:
  v32 = *((_DWORD *)a1 + 33);
  v33 = (unsigned int)v6;
  if ( v32 < 0 )
    v34 = v6;
  else
    v34 = (char *)a1[10] + (unsigned int)v32;
  LOBYTE(v33) = v7 == 4;
  tr_flush_block(a1, v34, (unsigned int)(*v10 - v32), v33);
  *((_DWORD *)a1 + 33) = *v10;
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
