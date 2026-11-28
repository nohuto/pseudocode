/*
 * XREFs of deflate @ 0x180034320
 * Callers:
 *     ?Deflate@DeflateStream@@AEAAXV?$span@$$CBW4byte@gsl@@$0?0@gsl@@_N@Z @ 0x180033F70 (-Deflate@DeflateStream@@AEAAXV-$span@$$CBW4byte@gsl@@$0-0@gsl@@_N@Z.c)
 *     ZippFileWriterWriteCompressedData @ 0x180344C4C (ZippFileWriterWriteCompressedData.c)
 * Callees:
 *     deflate_common @ 0x180034D20 (deflate_common.c)
 *     flush_pending @ 0x1800357E8 (flush_pending.c)
 *     crc32 @ 0x1800CB1E0 (crc32.c)
 *     adler32 @ 0x1800CB654 (adler32.c)
 *     deflate_huff @ 0x18014BECC (deflate_huff.c)
 *     _tr_align @ 0x18015DA58 (_tr_align.c)
 *     _tr_stored_block @ 0x1801652E0 (_tr_stored_block.c)
 *     deflate_stored @ 0x1802DE040 (deflate_stored.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1803474B0 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall deflate(__int64 a1, unsigned int a2)
{
  __int64 v4; // rbx
  int v5; // eax
  signed int v6; // r14d
  unsigned int v7; // ebp
  int v8; // eax
  _DWORD *v9; // rcx
  int v10; // eax
  int v11; // eax
  int v12; // eax
  __int64 v14; // r8
  __int64 v15; // r9
  __int64 v16; // rax
  __int64 v17; // rcx
  __int64 v18; // rax
  __int64 v19; // rcx
  __int64 v20; // rax
  __int64 v21; // rcx
  __int64 v22; // rax
  __int64 v23; // rcx
  int v24; // eax
  __int64 v25; // rcx
  char v26; // dl
  int v27; // eax
  int v28; // eax
  __int64 v29; // rax
  unsigned int v30; // ecx
  __int64 v31; // rax
  unsigned int v32; // ecx
  __int64 v33; // rax
  unsigned int v34; // ecx
  __int64 v35; // rax
  unsigned int v36; // ecx
  int v37; // eax
  __int64 v38; // rcx
  char v39; // dl
  __int64 v40; // rax
  unsigned int v41; // ecx
  int v42; // eax
  int v43; // eax
  int v44; // edx
  unsigned int v45; // ecx
  __int64 v46; // rcx
  __int16 v47; // r8
  __int16 v48; // r8
  __int64 v49; // rdx
  unsigned int v50; // r10d
  unsigned int i; // ecx
  __int64 v52; // rdx
  unsigned int v53; // r8d
  int v54; // r12d
  __int64 v55; // rcx
  __int64 v56; // rdx
  unsigned int v57; // r8d
  int v58; // r12d
  __int64 v59; // rcx
  unsigned int v60; // ecx
  __int64 v61; // rcx
  unsigned int v62; // eax
  __int64 v63; // rcx
  unsigned int v64; // eax
  __int64 v65; // rcx
  unsigned int v66; // eax
  __int64 v67; // rcx
  unsigned int v68; // eax
  __int16 v69; // r8
  unsigned int v70; // eax
  unsigned int v71; // eax
  __int16 v72; // r8
  unsigned int v73; // eax
  int v74; // eax

  if ( !a1 )
    return 4294967294LL;
  v4 = *(_QWORD *)(a1 + 40);
  if ( !v4 || a2 > 5 )
    return 4294967294LL;
  if ( !*(_QWORD *)(a1 + 16)
    || !*(_QWORD *)a1 && *(_DWORD *)(a1 + 8)
    || (v5 = *(_DWORD *)(v4 + 8), v5 == 666) && a2 != 4 )
  {
    *(_QWORD *)(a1 + 32) = "stream error";
    return 4294967294LL;
  }
  if ( !*(_DWORD *)(a1 + 24) )
  {
LABEL_33:
    *(_QWORD *)(a1 + 32) = "buffer error";
    return 4294967291LL;
  }
  v6 = *(_DWORD *)(v4 + 64);
  v7 = 0;
  *(_QWORD *)v4 = a1;
  *(_DWORD *)(v4 + 64) = a2;
  if ( v5 == 42 )
  {
    if ( *(_DWORD *)(v4 + 44) == 2 )
    {
      *(_DWORD *)(a1 + 76) = 0;
      *(_BYTE *)((unsigned int)(*(_DWORD *)(v4 + 40))++ + *(_QWORD *)(v4 + 16)) = 31;
      *(_BYTE *)((unsigned int)(*(_DWORD *)(v4 + 40))++ + *(_QWORD *)(v4 + 16)) = -117;
      *(_BYTE *)((unsigned int)(*(_DWORD *)(v4 + 40))++ + *(_QWORD *)(v4 + 16)) = 8;
      v14 = *(_QWORD *)(v4 + 48);
      v15 = *(unsigned int *)(v4 + 40);
      if ( v14 )
      {
        *(_BYTE *)(v15 + *(_QWORD *)(v4 + 16)) = (*(_DWORD *)v14 != 0)
                                               + (*(_QWORD *)(v14 + 16) != 0LL ? 4 : 0)
                                               + (*(_QWORD *)(v14 + 32) != 0LL ? 8 : 0)
                                               + (*(_DWORD *)(v14 + 60) != 0 ? 2 : 0)
                                               + (*(_QWORD *)(v14 + 48) != 0LL ? 0x10 : 0);
        v29 = *(_QWORD *)(v4 + 48);
        v30 = *(_DWORD *)(v4 + 40) + 1;
        *(_DWORD *)(v4 + 40) = v30;
        *(_BYTE *)(v30 + *(_QWORD *)(v4 + 16)) = *(_BYTE *)(v29 + 4);
        v31 = *(_QWORD *)(v4 + 48);
        v32 = *(_DWORD *)(v4 + 40) + 1;
        *(_DWORD *)(v4 + 40) = v32;
        *(_BYTE *)(v32 + *(_QWORD *)(v4 + 16)) = *(_BYTE *)(v31 + 5);
        v33 = *(_QWORD *)(v4 + 48);
        v34 = *(_DWORD *)(v4 + 40) + 1;
        *(_DWORD *)(v4 + 40) = v34;
        *(_BYTE *)(v34 + *(_QWORD *)(v4 + 16)) = *(_BYTE *)(v33 + 6);
        v35 = *(_QWORD *)(v4 + 48);
        v36 = *(_DWORD *)(v4 + 40) + 1;
        *(_DWORD *)(v4 + 40) = v36;
        *(_BYTE *)(v36 + *(_QWORD *)(v4 + 16)) = *(_BYTE *)(v35 + 7);
        v37 = *(_DWORD *)(v4 + 172);
        v38 = (unsigned int)(*(_DWORD *)(v4 + 40) + 1);
        *(_DWORD *)(v4 + 40) = v38;
        if ( v37 == 9 )
        {
          v39 = 2;
        }
        else if ( *(int *)(v4 + 176) >= 2 || v37 < 2 )
        {
          v39 = 4;
        }
        else
        {
          v39 = 0;
        }
        *(_BYTE *)(v38 + *(_QWORD *)(v4 + 16)) = v39;
        *(_BYTE *)((unsigned int)++*(_DWORD *)(v4 + 40) + *(_QWORD *)(v4 + 16)) = *(_BYTE *)(*(_QWORD *)(v4 + 48) + 12LL);
        v40 = *(_QWORD *)(v4 + 48);
        v41 = *(_DWORD *)(v4 + 40) + 1;
        *(_DWORD *)(v4 + 40) = v41;
        if ( *(_QWORD *)(v40 + 16) )
        {
          *(_BYTE *)(v41 + *(_QWORD *)(v4 + 16)) = *(_BYTE *)(v40 + 24);
          *(_BYTE *)((unsigned int)++*(_DWORD *)(v4 + 40) + *(_QWORD *)(v4 + 16)) = *(_BYTE *)(*(_QWORD *)(v4 + 48)
                                                                                             + 25LL);
          v41 = ++*(_DWORD *)(v4 + 40);
        }
        if ( *(_DWORD *)(*(_QWORD *)(v4 + 48) + 60LL) )
          *(_DWORD *)(a1 + 76) = crc32(*(unsigned int *)(a1 + 76), *(_QWORD *)(v4 + 16), v41);
        *(_DWORD *)(v4 + 56) = 0;
        v27 = 69;
      }
      else
      {
        *(_BYTE *)(v15 + *(_QWORD *)(v4 + 16)) = 0;
        v16 = *(_QWORD *)(v4 + 16);
        v17 = (unsigned int)(*(_DWORD *)(v4 + 40) + 1);
        *(_DWORD *)(v4 + 40) = v17;
        *(_BYTE *)(v17 + v16) = 0;
        v18 = *(_QWORD *)(v4 + 16);
        v19 = (unsigned int)(*(_DWORD *)(v4 + 40) + 1);
        *(_DWORD *)(v4 + 40) = v19;
        *(_BYTE *)(v19 + v18) = 0;
        v20 = *(_QWORD *)(v4 + 16);
        v21 = (unsigned int)(*(_DWORD *)(v4 + 40) + 1);
        *(_DWORD *)(v4 + 40) = v21;
        *(_BYTE *)(v21 + v20) = 0;
        v22 = *(_QWORD *)(v4 + 16);
        v23 = (unsigned int)(*(_DWORD *)(v4 + 40) + 1);
        *(_DWORD *)(v4 + 40) = v23;
        *(_BYTE *)(v23 + v22) = 0;
        v24 = *(_DWORD *)(v4 + 172);
        v25 = (unsigned int)(*(_DWORD *)(v4 + 40) + 1);
        *(_DWORD *)(v4 + 40) = v25;
        if ( v24 == 9 )
        {
          v26 = 2;
        }
        else if ( *(int *)(v4 + 176) >= 2 || v24 < 2 )
        {
          v26 = 4;
        }
        else
        {
          v26 = 0;
        }
        *(_BYTE *)(v25 + *(_QWORD *)(v4 + 16)) = v26;
        *(_BYTE *)((unsigned int)++*(_DWORD *)(v4 + 40) + *(_QWORD *)(v4 + 16)) = 11;
        v27 = 113;
        ++*(_DWORD *)(v4 + 40);
      }
      *(_DWORD *)(v4 + 8) = v27;
    }
    else
    {
      if ( *(int *)(v4 + 176) >= 2 || (v42 = *(_DWORD *)(v4 + 172), v42 < 2) )
      {
        v43 = 0;
        v44 = 32;
      }
      else if ( v42 >= 6 )
      {
        if ( v42 == 6 )
        {
          v43 = 128;
          v44 = 160;
        }
        else
        {
          v43 = 192;
          v44 = 224;
        }
      }
      else
      {
        v43 = 64;
        v44 = 96;
      }
      v45 = v43 | ((*(_DWORD *)(v4 + 72) << 12) - 30720);
      if ( *(_DWORD *)(v4 + 148) )
        v45 = v44 | ((*(_DWORD *)(v4 + 72) << 12) - 30720);
      *(_DWORD *)(v4 + 8) = 113;
      *(_BYTE *)((unsigned int)(*(_DWORD *)(v4 + 40))++ + *(_QWORD *)(v4 + 16)) = (unsigned __int16)(31 * (v45 / 0x1F + 1)) >> 8;
      *(_BYTE *)(*(unsigned int *)(v4 + 40) + *(_QWORD *)(v4 + 16)) = 31 * (v45 / 0x1F + 1);
      v46 = (unsigned int)(*(_DWORD *)(v4 + 40) + 1);
      *(_DWORD *)(v4 + 40) = v46;
      if ( *(_DWORD *)(v4 + 148) )
      {
        v47 = *(_WORD *)(a1 + 78);
        *(_BYTE *)(v46 + *(_QWORD *)(v4 + 16)) = HIBYTE(v47);
        *(_BYTE *)((unsigned int)++*(_DWORD *)(v4 + 40) + *(_QWORD *)(v4 + 16)) = v47;
        ++*(_DWORD *)(v4 + 40);
        v48 = *(_WORD *)(a1 + 76);
        *(_BYTE *)((unsigned int)(*(_DWORD *)(v4 + 40))++ + *(_QWORD *)(v4 + 16)) = HIBYTE(v48);
        *(_BYTE *)((unsigned int)(*(_DWORD *)(v4 + 40))++ + *(_QWORD *)(v4 + 16)) = v48;
      }
      *(_DWORD *)(a1 + 76) = adler32(0LL, 0LL, 0LL);
    }
  }
  v8 = *(_DWORD *)(v4 + 8);
  if ( v8 == 69 )
  {
    v49 = *(_QWORD *)(v4 + 48);
    if ( !*(_QWORD *)(v49 + 16) )
    {
      *(_DWORD *)(v4 + 8) = 73;
      goto LABEL_100;
    }
    v50 = *(_DWORD *)(v4 + 40);
    for ( i = v50; *(_DWORD *)(v4 + 56) < (unsigned int)*(unsigned __int16 *)(v49 + 24); v49 = *(_QWORD *)(v4 + 48) )
    {
      if ( i == *(_DWORD *)(v4 + 24) )
      {
        if ( *(_DWORD *)(v49 + 60) && i > v50 )
          *(_DWORD *)(a1 + 76) = crc32(*(unsigned int *)(a1 + 76), *(_QWORD *)(v4 + 16) + v50, i - v50);
        flush_pending(a1);
        v50 = *(_DWORD *)(v4 + 40);
        i = v50;
        if ( v50 == *(_DWORD *)(v4 + 24) )
          break;
      }
      *(_BYTE *)(i + *(_QWORD *)(v4 + 16)) = *(_BYTE *)((unsigned int)(*(_DWORD *)(v4 + 56))++
                                                      + *(_QWORD *)(*(_QWORD *)(v4 + 48) + 16LL));
      i = *(_DWORD *)(v4 + 40) + 1;
      *(_DWORD *)(v4 + 40) = i;
    }
    if ( *(_DWORD *)(*(_QWORD *)(v4 + 48) + 60LL) && i > v50 )
      *(_DWORD *)(a1 + 76) = crc32(*(unsigned int *)(a1 + 76), *(_QWORD *)(v4 + 16) + v50, i - v50);
    if ( *(_DWORD *)(v4 + 56) == *(_DWORD *)(*(_QWORD *)(v4 + 48) + 24LL) )
    {
      v8 = 73;
      *(_DWORD *)(v4 + 56) = 0;
      *(_DWORD *)(v4 + 8) = 73;
    }
    else
    {
      v8 = *(_DWORD *)(v4 + 8);
    }
  }
  if ( v8 != 73 )
    goto LABEL_11;
LABEL_100:
  if ( *(_QWORD *)(*(_QWORD *)(v4 + 48) + 32LL) )
  {
    v52 = *(unsigned int *)(v4 + 40);
    v53 = *(_DWORD *)(v4 + 40);
    while ( 1 )
    {
      if ( v53 == *(_DWORD *)(v4 + 24) )
      {
        if ( *(_DWORD *)(*(_QWORD *)(v4 + 48) + 60LL) && v53 > (unsigned int)v52 )
          *(_DWORD *)(a1 + 76) = crc32(*(unsigned int *)(a1 + 76), *(_QWORD *)(v4 + 16) + v52, v53 - (unsigned int)v52);
        flush_pending(a1);
        v52 = *(unsigned int *)(v4 + 40);
        v53 = v52;
        if ( (_DWORD)v52 == *(_DWORD *)(v4 + 24) )
          break;
      }
      v55 = *(unsigned int *)(v4 + 56);
      v54 = *(unsigned __int8 *)(v55 + *(_QWORD *)(*(_QWORD *)(v4 + 48) + 32LL));
      *(_DWORD *)(v4 + 56) = v55 + 1;
      *(_BYTE *)(v53 + *(_QWORD *)(v4 + 16)) = v54;
      v53 = *(_DWORD *)(v4 + 40) + 1;
      *(_DWORD *)(v4 + 40) = v53;
      if ( !v54 )
        goto LABEL_109;
    }
    v54 = 1;
LABEL_109:
    if ( *(_DWORD *)(*(_QWORD *)(v4 + 48) + 60LL) && v53 > (unsigned int)v52 )
      *(_DWORD *)(a1 + 76) = crc32(*(unsigned int *)(a1 + 76), *(_QWORD *)(v4 + 16) + v52, v53 - (unsigned int)v52);
    if ( v54 )
    {
      v8 = *(_DWORD *)(v4 + 8);
    }
    else
    {
      v8 = 91;
      *(_DWORD *)(v4 + 56) = 0;
      *(_DWORD *)(v4 + 8) = 91;
    }
LABEL_11:
    if ( v8 != 91 )
      goto LABEL_12;
    goto LABEL_116;
  }
  *(_DWORD *)(v4 + 8) = 91;
LABEL_116:
  if ( !*(_QWORD *)(*(_QWORD *)(v4 + 48) + 48LL) )
  {
    *(_DWORD *)(v4 + 8) = 103;
    goto LABEL_132;
  }
  v56 = *(unsigned int *)(v4 + 40);
  v57 = *(_DWORD *)(v4 + 40);
  while ( 1 )
  {
    if ( v57 == *(_DWORD *)(v4 + 24) )
    {
      if ( *(_DWORD *)(*(_QWORD *)(v4 + 48) + 60LL) && v57 > (unsigned int)v56 )
        *(_DWORD *)(a1 + 76) = crc32(*(unsigned int *)(a1 + 76), *(_QWORD *)(v4 + 16) + v56, v57 - (unsigned int)v56);
      flush_pending(a1);
      v56 = *(unsigned int *)(v4 + 40);
      v57 = v56;
      if ( (_DWORD)v56 == *(_DWORD *)(v4 + 24) )
        break;
    }
    v59 = *(unsigned int *)(v4 + 56);
    v58 = *(unsigned __int8 *)(v59 + *(_QWORD *)(*(_QWORD *)(v4 + 48) + 48LL));
    *(_DWORD *)(v4 + 56) = v59 + 1;
    *(_BYTE *)(v57 + *(_QWORD *)(v4 + 16)) = v58;
    v57 = *(_DWORD *)(v4 + 40) + 1;
    *(_DWORD *)(v4 + 40) = v57;
    if ( !v58 )
      goto LABEL_125;
  }
  v58 = 1;
LABEL_125:
  if ( *(_DWORD *)(*(_QWORD *)(v4 + 48) + 60LL) && v57 > (unsigned int)v56 )
    *(_DWORD *)(a1 + 76) = crc32(*(unsigned int *)(a1 + 76), *(_QWORD *)(v4 + 16) + v56, v57 - (unsigned int)v56);
  if ( v58 )
  {
    v8 = *(_DWORD *)(v4 + 8);
  }
  else
  {
    v8 = 103;
    *(_DWORD *)(v4 + 8) = 103;
  }
LABEL_12:
  if ( v8 != 103 )
    goto LABEL_13;
LABEL_132:
  if ( !*(_DWORD *)(*(_QWORD *)(v4 + 48) + 60LL) )
  {
LABEL_137:
    *(_DWORD *)(v4 + 8) = 113;
    goto LABEL_13;
  }
  if ( (unsigned int)(*(_DWORD *)(v4 + 40) + 2) > *(_DWORD *)(v4 + 24) )
    flush_pending(a1);
  v60 = *(_DWORD *)(v4 + 40);
  if ( v60 + 2 <= *(_DWORD *)(v4 + 24) )
  {
    *(_BYTE *)(v60 + *(_QWORD *)(v4 + 16)) = *(_BYTE *)(a1 + 76);
    *(_BYTE *)((unsigned int)++*(_DWORD *)(v4 + 40) + *(_QWORD *)(v4 + 16)) = *(_BYTE *)(a1 + 77);
    ++*(_DWORD *)(v4 + 40);
    *(_DWORD *)(a1 + 76) = crc32(0LL, 0LL, 0LL);
    goto LABEL_137;
  }
LABEL_13:
  if ( *(_DWORD *)(v4 + 40) )
  {
    flush_pending(a1);
    if ( !*(_DWORD *)(a1 + 24) )
      goto LABEL_24;
    v9 = (_DWORD *)(a1 + 8);
  }
  else
  {
    v9 = (_DWORD *)(a1 + 8);
    if ( !*(_DWORD *)(a1 + 8) )
    {
      v9 = (_DWORD *)(a1 + 8);
      if ( (int)a2 <= v6 )
      {
        v9 = (_DWORD *)(a1 + 8);
        if ( a2 != 4 )
          goto LABEL_33;
      }
    }
  }
  v10 = *(_DWORD *)(v4 + 8);
  if ( v10 == 666 && *v9 )
    goto LABEL_33;
  if ( !*v9 && !*(_DWORD *)(v4 + 156) )
  {
    if ( !a2 )
      return 0LL;
    if ( v10 == 666 )
      goto LABEL_41;
  }
  v11 = *(_DWORD *)(v4 + 176);
  if ( v11 == 2 )
  {
    v12 = deflate_huff(v4, a2);
  }
  else if ( *(_DWORD *)(v4 + 172) || v11 == 3 )
  {
    v12 = deflate_common(v4, a2);
  }
  else
  {
    v12 = deflate_stored(v4, a2);
  }
  if ( (unsigned int)(v12 - 2) <= 1 )
    *(_DWORD *)(v4 + 8) = 666;
  if ( (v12 & 0xFFFFFFFD) == 0 )
  {
    if ( *(_DWORD *)(a1 + 24) )
      return 0LL;
LABEL_24:
    *(_DWORD *)(v4 + 64) = -1;
    return 0LL;
  }
  if ( v12 == 1 )
  {
    if ( a2 == 1 )
    {
      tr_align(v4);
    }
    else if ( a2 != 5 )
    {
      tr_stored_block(v4, 0LL, 0LL, 0LL);
      if ( a2 == 3 )
      {
        ((void (__fastcall *)(_QWORD, _QWORD, _QWORD))g_pfnIppsSet_32s)(
          (unsigned int)-*(_DWORD *)(v4 + 68),
          *(_QWORD *)(v4 + 104),
          *(unsigned int *)(v4 + 116));
        if ( !*(_DWORD *)(v4 + 156) )
        {
          *(_DWORD *)(v4 + 148) = 0;
          *(_DWORD *)(v4 + 132) = 0;
        }
      }
    }
    flush_pending(a1);
    if ( !*(_DWORD *)(a1 + 24) )
      goto LABEL_24;
  }
LABEL_41:
  if ( a2 != 4 )
    return 0LL;
  v28 = *(_DWORD *)(v4 + 44);
  if ( v28 <= 0 )
    return 1LL;
  if ( v28 == 2 )
  {
    *(_BYTE *)(*(unsigned int *)(v4 + 40) + *(_QWORD *)(v4 + 16)) = *(_BYTE *)(a1 + 76);
    v61 = *(_QWORD *)(v4 + 16);
    v62 = *(_DWORD *)(v4 + 40) + 1;
    *(_DWORD *)(v4 + 40) = v62;
    *(_BYTE *)(v62 + v61) = *(_BYTE *)(a1 + 77);
    v63 = *(_QWORD *)(v4 + 16);
    v64 = *(_DWORD *)(v4 + 40) + 1;
    *(_DWORD *)(v4 + 40) = v64;
    *(_BYTE *)(v64 + v63) = *(_BYTE *)(a1 + 78);
    v65 = *(_QWORD *)(v4 + 16);
    v66 = *(_DWORD *)(v4 + 40) + 1;
    *(_DWORD *)(v4 + 40) = v66;
    *(_BYTE *)(v66 + v65) = *(_BYTE *)(a1 + 79);
    v67 = *(_QWORD *)(v4 + 16);
    v68 = *(_DWORD *)(v4 + 40) + 1;
    *(_DWORD *)(v4 + 40) = v68;
    *(_BYTE *)(v68 + v67) = *(_BYTE *)(a1 + 12);
    *(_BYTE *)((unsigned int)++*(_DWORD *)(v4 + 40) + *(_QWORD *)(v4 + 16)) = *(_BYTE *)(a1 + 13);
    *(_BYTE *)((unsigned int)++*(_DWORD *)(v4 + 40) + *(_QWORD *)(v4 + 16)) = *(_BYTE *)(a1 + 14);
    *(_BYTE *)((unsigned int)++*(_DWORD *)(v4 + 40) + *(_QWORD *)(v4 + 16)) = *(_BYTE *)(a1 + 15);
  }
  else
  {
    v69 = *(_WORD *)(a1 + 78);
    *(_BYTE *)(*(unsigned int *)(v4 + 40) + *(_QWORD *)(v4 + 16)) = HIBYTE(v69);
    v70 = *(_DWORD *)(v4 + 40) + 1;
    *(_DWORD *)(v4 + 40) = v70;
    *(_BYTE *)(v70 + *(_QWORD *)(v4 + 16)) = v69;
    v71 = *(_DWORD *)(v4 + 40) + 1;
    *(_DWORD *)(v4 + 40) = v71;
    v72 = *(_WORD *)(a1 + 76);
    *(_BYTE *)(v71 + *(_QWORD *)(v4 + 16)) = HIBYTE(v72);
    v73 = *(_DWORD *)(v4 + 40) + 1;
    *(_DWORD *)(v4 + 40) = v73;
    *(_BYTE *)(v73 + *(_QWORD *)(v4 + 16)) = v72;
  }
  ++*(_DWORD *)(v4 + 40);
  flush_pending(a1);
  v74 = *(_DWORD *)(v4 + 44);
  if ( v74 > 0 )
    *(_DWORD *)(v4 + 44) = -v74;
  LOBYTE(v7) = *(_DWORD *)(v4 + 40) == 0;
  return v7;
}
