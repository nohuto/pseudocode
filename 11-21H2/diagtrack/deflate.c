/*
 * XREFs of deflate @ 0x1800872F0
 * Callers:
 *     ?Deflate@DeflateStream@@AEAAXV?$span@$$CBW4byte@gsl@@$0?0@gsl@@_N@Z @ 0x180087020 (-Deflate@DeflateStream@@AEAAXV-$span@$$CBW4byte@gsl@@$0-0@gsl@@_N@Z.c)
 *     ZippFileWriterWriteCompressedData @ 0x180308080 (ZippFileWriterWriteCompressedData.c)
 * Callees:
 *     deflate_common @ 0x180087CB0 (deflate_common.c)
 *     flush_pending @ 0x180088714 (flush_pending.c)
 *     crc32 @ 0x1800E85F0 (crc32.c)
 *     adler32 @ 0x1800E8A64 (adler32.c)
 *     deflate_huff @ 0x18016C3A8 (deflate_huff.c)
 *     _tr_align @ 0x180170C08 (_tr_align.c)
 *     _tr_stored_block @ 0x180175B5C (_tr_stored_block.c)
 *     deflate_stored @ 0x1802A1560 (deflate_stored.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18030A970 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall deflate(__int64 a1, unsigned int a2)
{
  __int64 v4; // rbx
  int v5; // eax
  signed int v6; // r14d
  unsigned int v7; // ebp
  int v8; // eax
  int v9; // eax
  int v10; // eax
  int v11; // eax
  __int64 v13; // r8
  __int64 v14; // r9
  int v15; // eax
  __int64 v16; // rcx
  char v17; // dl
  int v18; // eax
  int v19; // eax
  int v20; // eax
  __int64 v21; // rcx
  char v22; // dl
  __int64 v23; // rax
  unsigned int v24; // ecx
  int v25; // eax
  int v26; // eax
  int v27; // edx
  unsigned int v28; // ecx
  __int64 v29; // rcx
  __int16 v30; // r8
  __int16 v31; // r8
  __int64 v32; // rdx
  unsigned int v33; // r10d
  unsigned int i; // ecx
  __int64 v35; // rax
  __int64 v36; // rdx
  unsigned int v37; // r8d
  int v38; // r15d
  __int64 v39; // rcx
  __int64 v40; // rdx
  unsigned int v41; // r8d
  int v42; // r15d
  __int64 v43; // rcx
  unsigned int v44; // ecx
  unsigned int v45; // edx
  __int16 v46; // r8
  __int16 v47; // r8
  int v48; // eax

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
      v13 = *(_QWORD *)(v4 + 48);
      v14 = *(unsigned int *)(v4 + 40);
      if ( v13 )
      {
        *(_BYTE *)(v14 + *(_QWORD *)(v4 + 16)) = (*(_DWORD *)v13 != 0)
                                               + (*(_QWORD *)(v13 + 16) != 0LL ? 4 : 0)
                                               + (*(_QWORD *)(v13 + 32) != 0LL ? 8 : 0)
                                               + (*(_DWORD *)(v13 + 60) != 0 ? 2 : 0)
                                               + (*(_QWORD *)(v13 + 48) != 0LL ? 0x10 : 0);
        *(_BYTE *)((unsigned int)++*(_DWORD *)(v4 + 40) + *(_QWORD *)(v4 + 16)) = *(_BYTE *)(*(_QWORD *)(v4 + 48) + 4LL);
        *(_BYTE *)((unsigned int)++*(_DWORD *)(v4 + 40) + *(_QWORD *)(v4 + 16)) = *(_BYTE *)(*(_QWORD *)(v4 + 48) + 5LL);
        *(_BYTE *)((unsigned int)++*(_DWORD *)(v4 + 40) + *(_QWORD *)(v4 + 16)) = *(_BYTE *)(*(_QWORD *)(v4 + 48) + 6LL);
        *(_BYTE *)((unsigned int)++*(_DWORD *)(v4 + 40) + *(_QWORD *)(v4 + 16)) = *(_BYTE *)(*(_QWORD *)(v4 + 48) + 7LL);
        v20 = *(_DWORD *)(v4 + 172);
        v21 = (unsigned int)(*(_DWORD *)(v4 + 40) + 1);
        *(_DWORD *)(v4 + 40) = v21;
        if ( v20 == 9 )
        {
          v22 = 2;
        }
        else if ( *(int *)(v4 + 176) >= 2 || v20 < 2 )
        {
          v22 = 4;
        }
        else
        {
          v22 = 0;
        }
        *(_BYTE *)(v21 + *(_QWORD *)(v4 + 16)) = v22;
        *(_BYTE *)((unsigned int)++*(_DWORD *)(v4 + 40) + *(_QWORD *)(v4 + 16)) = *(_BYTE *)(*(_QWORD *)(v4 + 48) + 12LL);
        v23 = *(_QWORD *)(v4 + 48);
        v24 = *(_DWORD *)(v4 + 40) + 1;
        *(_DWORD *)(v4 + 40) = v24;
        if ( *(_QWORD *)(v23 + 16) )
        {
          *(_BYTE *)(v24 + *(_QWORD *)(v4 + 16)) = *(_BYTE *)(v23 + 24);
          *(_BYTE *)((unsigned int)++*(_DWORD *)(v4 + 40) + *(_QWORD *)(v4 + 16)) = *(_BYTE *)(*(_QWORD *)(v4 + 48)
                                                                                             + 25LL);
          v24 = ++*(_DWORD *)(v4 + 40);
          v23 = *(_QWORD *)(v4 + 48);
        }
        if ( *(_DWORD *)(v23 + 60) )
          *(_DWORD *)(a1 + 76) = crc32(*(unsigned int *)(a1 + 76), *(_QWORD *)(v4 + 16), v24);
        *(_DWORD *)(v4 + 56) = 0;
        v18 = 69;
      }
      else
      {
        *(_BYTE *)(v14 + *(_QWORD *)(v4 + 16)) = 0;
        *(_BYTE *)((unsigned int)++*(_DWORD *)(v4 + 40) + *(_QWORD *)(v4 + 16)) = 0;
        *(_BYTE *)((unsigned int)++*(_DWORD *)(v4 + 40) + *(_QWORD *)(v4 + 16)) = 0;
        *(_BYTE *)((unsigned int)++*(_DWORD *)(v4 + 40) + *(_QWORD *)(v4 + 16)) = 0;
        *(_BYTE *)((unsigned int)++*(_DWORD *)(v4 + 40) + *(_QWORD *)(v4 + 16)) = 0;
        v15 = *(_DWORD *)(v4 + 172);
        v16 = (unsigned int)(*(_DWORD *)(v4 + 40) + 1);
        *(_DWORD *)(v4 + 40) = v16;
        if ( v15 == 9 )
        {
          v17 = 2;
        }
        else if ( *(int *)(v4 + 176) >= 2 || v15 < 2 )
        {
          v17 = 4;
        }
        else
        {
          v17 = 0;
        }
        *(_BYTE *)(v16 + *(_QWORD *)(v4 + 16)) = v17;
        *(_BYTE *)((unsigned int)++*(_DWORD *)(v4 + 40) + *(_QWORD *)(v4 + 16)) = 11;
        v18 = 113;
        ++*(_DWORD *)(v4 + 40);
      }
      *(_DWORD *)(v4 + 8) = v18;
    }
    else
    {
      if ( *(int *)(v4 + 176) >= 2 || (v25 = *(_DWORD *)(v4 + 172), v25 < 2) )
      {
        v26 = 0;
        v27 = 32;
      }
      else if ( v25 >= 6 )
      {
        if ( v25 == 6 )
        {
          v26 = 128;
          v27 = 160;
        }
        else
        {
          v26 = 192;
          v27 = 224;
        }
      }
      else
      {
        v26 = 64;
        v27 = 96;
      }
      v28 = v26 | ((*(_DWORD *)(v4 + 72) << 12) - 30720);
      if ( *(_DWORD *)(v4 + 148) )
        v28 = v27 | ((*(_DWORD *)(v4 + 72) << 12) - 30720);
      *(_DWORD *)(v4 + 8) = 113;
      *(_BYTE *)((unsigned int)(*(_DWORD *)(v4 + 40))++ + *(_QWORD *)(v4 + 16)) = (unsigned __int16)(31 * (v28 / 0x1F + 1)) >> 8;
      *(_BYTE *)(*(unsigned int *)(v4 + 40) + *(_QWORD *)(v4 + 16)) = 31 * (v28 / 0x1F + 1);
      v29 = (unsigned int)(*(_DWORD *)(v4 + 40) + 1);
      *(_DWORD *)(v4 + 40) = v29;
      if ( *(_DWORD *)(v4 + 148) )
      {
        v30 = *(_WORD *)(a1 + 78);
        *(_BYTE *)(v29 + *(_QWORD *)(v4 + 16)) = HIBYTE(v30);
        *(_BYTE *)((unsigned int)++*(_DWORD *)(v4 + 40) + *(_QWORD *)(v4 + 16)) = v30;
        ++*(_DWORD *)(v4 + 40);
        v31 = *(_WORD *)(a1 + 76);
        *(_BYTE *)((unsigned int)(*(_DWORD *)(v4 + 40))++ + *(_QWORD *)(v4 + 16)) = HIBYTE(v31);
        *(_BYTE *)((unsigned int)(*(_DWORD *)(v4 + 40))++ + *(_QWORD *)(v4 + 16)) = v31;
      }
      *(_DWORD *)(a1 + 76) = adler32(0LL, 0LL, 0LL);
    }
  }
  v8 = *(_DWORD *)(v4 + 8);
  if ( v8 == 69 )
  {
    v32 = *(_QWORD *)(v4 + 48);
    if ( !*(_QWORD *)(v32 + 16) )
    {
      *(_DWORD *)(v4 + 8) = 73;
      goto LABEL_100;
    }
    v33 = *(_DWORD *)(v4 + 40);
    for ( i = v33; *(_DWORD *)(v4 + 56) < (unsigned int)*(unsigned __int16 *)(v32 + 24); v32 = *(_QWORD *)(v4 + 48) )
    {
      if ( i == *(_DWORD *)(v4 + 24) )
      {
        if ( *(_DWORD *)(v32 + 60) && i > v33 )
          *(_DWORD *)(a1 + 76) = crc32(*(unsigned int *)(a1 + 76), *(_QWORD *)(v4 + 16) + v33, i - v33);
        flush_pending(a1);
        v33 = *(_DWORD *)(v4 + 40);
        i = v33;
        if ( v33 == *(_DWORD *)(v4 + 24) )
          break;
      }
      *(_BYTE *)(i + *(_QWORD *)(v4 + 16)) = *(_BYTE *)((unsigned int)(*(_DWORD *)(v4 + 56))++
                                                      + *(_QWORD *)(*(_QWORD *)(v4 + 48) + 16LL));
      i = *(_DWORD *)(v4 + 40) + 1;
      *(_DWORD *)(v4 + 40) = i;
    }
    v35 = *(_QWORD *)(v4 + 48);
    if ( *(_DWORD *)(v35 + 60) && i > v33 )
    {
      *(_DWORD *)(a1 + 76) = crc32(*(unsigned int *)(a1 + 76), *(_QWORD *)(v4 + 16) + v33, i - v33);
      v35 = *(_QWORD *)(v4 + 48);
    }
    if ( *(_DWORD *)(v4 + 56) == *(_DWORD *)(v35 + 24) )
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
    v36 = *(unsigned int *)(v4 + 40);
    v37 = *(_DWORD *)(v4 + 40);
    while ( 1 )
    {
      if ( v37 == *(_DWORD *)(v4 + 24) )
      {
        if ( *(_DWORD *)(*(_QWORD *)(v4 + 48) + 60LL) && v37 > (unsigned int)v36 )
          *(_DWORD *)(a1 + 76) = crc32(*(unsigned int *)(a1 + 76), *(_QWORD *)(v4 + 16) + v36, v37 - (unsigned int)v36);
        flush_pending(a1);
        v36 = *(unsigned int *)(v4 + 40);
        v37 = v36;
        if ( (_DWORD)v36 == *(_DWORD *)(v4 + 24) )
          break;
      }
      v39 = *(unsigned int *)(v4 + 56);
      v38 = *(unsigned __int8 *)(v39 + *(_QWORD *)(*(_QWORD *)(v4 + 48) + 32LL));
      *(_DWORD *)(v4 + 56) = v39 + 1;
      *(_BYTE *)(v37 + *(_QWORD *)(v4 + 16)) = v38;
      v37 = *(_DWORD *)(v4 + 40) + 1;
      *(_DWORD *)(v4 + 40) = v37;
      if ( !v38 )
        goto LABEL_109;
    }
    v38 = 1;
LABEL_109:
    if ( *(_DWORD *)(*(_QWORD *)(v4 + 48) + 60LL) && v37 > (unsigned int)v36 )
      *(_DWORD *)(a1 + 76) = crc32(*(unsigned int *)(a1 + 76), *(_QWORD *)(v4 + 16) + v36, v37 - (unsigned int)v36);
    if ( v38 )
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
  v40 = *(unsigned int *)(v4 + 40);
  v41 = *(_DWORD *)(v4 + 40);
  while ( 1 )
  {
    if ( v41 == *(_DWORD *)(v4 + 24) )
    {
      if ( *(_DWORD *)(*(_QWORD *)(v4 + 48) + 60LL) && v41 > (unsigned int)v40 )
        *(_DWORD *)(a1 + 76) = crc32(*(unsigned int *)(a1 + 76), *(_QWORD *)(v4 + 16) + v40, v41 - (unsigned int)v40);
      flush_pending(a1);
      v40 = *(unsigned int *)(v4 + 40);
      v41 = v40;
      if ( (_DWORD)v40 == *(_DWORD *)(v4 + 24) )
        break;
    }
    v43 = *(unsigned int *)(v4 + 56);
    v42 = *(unsigned __int8 *)(v43 + *(_QWORD *)(*(_QWORD *)(v4 + 48) + 48LL));
    *(_DWORD *)(v4 + 56) = v43 + 1;
    *(_BYTE *)(v41 + *(_QWORD *)(v4 + 16)) = v42;
    v41 = *(_DWORD *)(v4 + 40) + 1;
    *(_DWORD *)(v4 + 40) = v41;
    if ( !v42 )
      goto LABEL_125;
  }
  v42 = 1;
LABEL_125:
  if ( *(_DWORD *)(*(_QWORD *)(v4 + 48) + 60LL) && v41 > (unsigned int)v40 )
    *(_DWORD *)(a1 + 76) = crc32(*(unsigned int *)(a1 + 76), *(_QWORD *)(v4 + 16) + v40, v41 - (unsigned int)v40);
  if ( v42 )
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
  v44 = *(_DWORD *)(v4 + 40);
  v45 = *(_DWORD *)(v4 + 24);
  if ( v44 + 2 > v45 )
  {
    flush_pending(a1);
    v44 = *(_DWORD *)(v4 + 40);
    v45 = *(_DWORD *)(v4 + 24);
  }
  if ( v44 + 2 <= v45 )
  {
    *(_BYTE *)(v44 + *(_QWORD *)(v4 + 16)) = *(_BYTE *)(a1 + 76);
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
  }
  else if ( !*(_DWORD *)(a1 + 8) && (int)a2 <= v6 && a2 != 4 )
  {
    goto LABEL_33;
  }
  v9 = *(_DWORD *)(v4 + 8);
  if ( v9 == 666 && *(_DWORD *)(a1 + 8) )
    goto LABEL_33;
  if ( !*(_DWORD *)(a1 + 8) && !*(_DWORD *)(v4 + 156) )
  {
    if ( !a2 )
      return 0LL;
    if ( v9 == 666 )
      goto LABEL_41;
  }
  v10 = *(_DWORD *)(v4 + 176);
  if ( v10 == 2 )
  {
    v11 = deflate_huff(v4, a2);
  }
  else if ( *(_DWORD *)(v4 + 172) || v10 == 3 )
  {
    v11 = deflate_common(v4, a2);
  }
  else
  {
    v11 = deflate_stored(v4, a2);
  }
  if ( (unsigned int)(v11 - 2) <= 1 )
    *(_DWORD *)(v4 + 8) = 666;
  if ( (v11 & 0xFFFFFFFD) == 0 )
  {
    if ( *(_DWORD *)(a1 + 24) )
      return 0LL;
LABEL_24:
    *(_DWORD *)(v4 + 64) = -1;
    return 0LL;
  }
  if ( v11 == 1 )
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
  v19 = *(_DWORD *)(v4 + 44);
  if ( v19 <= 0 )
    return 1LL;
  if ( v19 == 2 )
  {
    *(_BYTE *)((unsigned int)(*(_DWORD *)(v4 + 40))++ + *(_QWORD *)(v4 + 16)) = *(_BYTE *)(a1 + 76);
    *(_BYTE *)((unsigned int)(*(_DWORD *)(v4 + 40))++ + *(_QWORD *)(v4 + 16)) = *(_BYTE *)(a1 + 77);
    *(_BYTE *)((unsigned int)(*(_DWORD *)(v4 + 40))++ + *(_QWORD *)(v4 + 16)) = *(_BYTE *)(a1 + 78);
    *(_BYTE *)((unsigned int)(*(_DWORD *)(v4 + 40))++ + *(_QWORD *)(v4 + 16)) = *(_BYTE *)(a1 + 79);
    *(_BYTE *)((unsigned int)(*(_DWORD *)(v4 + 40))++ + *(_QWORD *)(v4 + 16)) = *(_BYTE *)(a1 + 12);
    *(_BYTE *)((unsigned int)(*(_DWORD *)(v4 + 40))++ + *(_QWORD *)(v4 + 16)) = *(_BYTE *)(a1 + 13);
    *(_BYTE *)((unsigned int)(*(_DWORD *)(v4 + 40))++ + *(_QWORD *)(v4 + 16)) = *(_BYTE *)(a1 + 14);
    *(_BYTE *)(*(unsigned int *)(v4 + 40) + *(_QWORD *)(v4 + 16)) = *(_BYTE *)(a1 + 15);
  }
  else
  {
    v46 = *(_WORD *)(a1 + 78);
    *(_BYTE *)((unsigned int)(*(_DWORD *)(v4 + 40))++ + *(_QWORD *)(v4 + 16)) = HIBYTE(v46);
    *(_BYTE *)((unsigned int)(*(_DWORD *)(v4 + 40))++ + *(_QWORD *)(v4 + 16)) = v46;
    v47 = *(_WORD *)(a1 + 76);
    *(_BYTE *)((unsigned int)(*(_DWORD *)(v4 + 40))++ + *(_QWORD *)(v4 + 16)) = HIBYTE(v47);
    *(_BYTE *)(*(unsigned int *)(v4 + 40) + *(_QWORD *)(v4 + 16)) = v47;
  }
  ++*(_DWORD *)(v4 + 40);
  flush_pending(a1);
  v48 = *(_DWORD *)(v4 + 44);
  if ( v48 > 0 )
    *(_DWORD *)(v4 + 44) = -v48;
  LOBYTE(v7) = *(_DWORD *)(v4 + 40) == 0;
  return v7;
}
