/*
 * XREFs of _tr_flush_block @ 0x18008836C
 * Callers:
 *     deflate_common @ 0x180087CB0 (deflate_common.c)
 *     deflate_huff @ 0x18016C3A8 (deflate_huff.c)
 *     deflate_fast @ 0x1802A0CC0 (deflate_fast.c)
 *     deflate_slow @ 0x1802A1090 (deflate_slow.c)
 *     deflate_stored @ 0x1802A1560 (deflate_stored.c)
 * Callees:
 *     build_bl_tree @ 0x1800EE24C (build_bl_tree.c)
 *     build_tree @ 0x1800EE2D0 (build_tree.c)
 *     init_block @ 0x18012E664 (init_block.c)
 *     send_all_trees @ 0x180136184 (send_all_trees.c)
 *     detect_data_type @ 0x1801481B8 (detect_data_type.c)
 *     bi_windup @ 0x18014DE18 (bi_windup.c)
 *     _tr_stored_block @ 0x180175B5C (_tr_stored_block.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18030A970 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall tr_flush_block(__int64 a1, __int64 a2, unsigned int a3, unsigned int a4)
{
  int v8; // r10d
  int v9; // eax
  __int64 v10; // r10
  unsigned int v11; // ecx
  unsigned int v12; // r9d
  _WORD *v13; // rsi
  int v14; // ecx
  _WORD *v15; // r14
  _DWORD *v16; // rdi
  unsigned __int16 v17; // r8
  __int16 v18; // r8
  unsigned __int16 v19; // r8
  int v20; // r9d
  __int64 v21; // rcx
  char v22; // r15
  __int16 v23; // r8
  int v24; // ecx
  __int64 result; // rax
  __int64 v26; // rdx
  __int16 v27; // ax
  __int64 v28; // rcx
  _DWORD *v29; // rsi
  int v30; // ecx
  __int16 *v31; // r14
  _DWORD *v32; // rdi
  unsigned __int16 v33; // r8
  __int64 v34; // rdx
  __int16 v35; // ax
  __int64 v36; // rcx
  __int16 v37; // ax
  __int16 v38; // r8
  __int16 v39; // cx

  v8 = 0;
  if ( *(int *)(a1 + 172) > 0 || *(_DWORD *)(a1 + 176) == 3 )
  {
    if ( *(_DWORD *)(*(_QWORD *)a1 + 72LL) == 2 )
    {
      v9 = detect_data_type();
      *(_DWORD *)(v10 + 72) = v9;
    }
    build_tree(a1, a1 + 2880);
    build_tree(a1, a1 + 2904);
    v8 = build_bl_tree(a1);
    v11 = (unsigned int)(*(_DWORD *)(a1 + 5888) + 10) >> 3;
    v12 = (unsigned int)(*(_DWORD *)(a1 + 5892) + 10) >> 3;
    if ( v12 <= v11 )
      v11 = (unsigned int)(*(_DWORD *)(a1 + 5892) + 10) >> 3;
  }
  else
  {
    v12 = a3 + 5;
    v11 = a3 + 5;
  }
  if ( a3 + 4 <= v11 && a2 )
  {
    tr_stored_block(a1, a2, a3, a4);
  }
  else if ( *(_DWORD *)(a1 + 176) == 4 || v12 == v11 )
  {
    v29 = (_DWORD *)(a1 + 5908);
    v30 = *(_DWORD *)(a1 + 5908);
    v31 = (__int16 *)(a1 + 5904);
    v32 = (_DWORD *)(a1 + 40);
    v33 = a4 + 2;
    if ( v30 <= 13 )
    {
      v38 = *v31 | (v33 << v30);
      *v29 = v30 + 3;
    }
    else
    {
      v34 = (unsigned int)*v32;
      v35 = *v31 | (v33 << v30);
      v36 = *(_QWORD *)(a1 + 16);
      *v31 = v35;
      *(_BYTE *)(v34 + v36) = v35;
      *(_BYTE *)((unsigned int)++*v32 + *(_QWORD *)(a1 + 16)) = *(_BYTE *)(a1 + 5905);
      v37 = *(_WORD *)v29;
      ++*v32;
      *v29 -= 13;
      v38 = v33 >> (16 - v37);
    }
    *v31 = v38;
    ((void (__fastcall *)(_QWORD, _QWORD, _QWORD, __int64, __int64, void *, void *, _QWORD, __int64))g_pfnIppsDeflateHuff_8u)(
      *(_QWORD *)(a1 + 5864),
      *(_QWORD *)(a1 + 5880),
      *(unsigned int *)(a1 + 5876),
      a1 + 5904,
      a1 + 5908,
      &unk_18038AA20,
      &unk_18038A920,
      *(_QWORD *)(a1 + 16),
      a1 + 40);
    v39 = *v31;
    if ( (int)*v29 <= 9 )
    {
      *v29 += 7;
    }
    else
    {
      *(_BYTE *)((unsigned int)(*v32)++ + *(_QWORD *)(a1 + 16)) = *(_BYTE *)v31;
      *(_BYTE *)((unsigned int)*v32 + *(_QWORD *)(a1 + 16)) = *(_BYTE *)(a1 + 5905);
      v39 = 0;
      ++*v32;
      *v29 -= 9;
    }
    *v31 = v39;
    *(_DWORD *)(a1 + 5900) = 7;
  }
  else
  {
    v13 = (_WORD *)(a1 + 5908);
    v14 = *(_DWORD *)(a1 + 5908);
    v15 = (_WORD *)(a1 + 5904);
    v16 = (_DWORD *)(a1 + 40);
    v17 = a4 + 4;
    if ( v14 > 13 )
    {
      v26 = (unsigned int)*v16;
      v27 = *v15 | (v17 << v14);
      v28 = *(_QWORD *)(a1 + 16);
      *v15 = v27;
      *(_BYTE *)(v26 + v28) = v27;
      *(_BYTE *)((unsigned int)++*v16 + *(_QWORD *)(a1 + 16)) = *(_BYTE *)(a1 + 5905);
      LOWORD(v28) = *v13;
      ++*v16;
      *(_DWORD *)v13 -= 13;
      v18 = v17 >> (16 - v28);
    }
    else
    {
      v18 = *v15 | (v17 << v14);
      *(_DWORD *)v13 = v14 + 3;
    }
    *v15 = v18;
    send_all_trees(
      a1,
      (unsigned int)(*(_DWORD *)(a1 + 2888) + 1),
      (unsigned int)(*(_DWORD *)(a1 + 2912) + 1),
      (unsigned int)(v8 + 1));
    ((void (__fastcall *)(_QWORD, _QWORD, _QWORD, __int64, __int64, __int64, __int64, _QWORD, __int64))g_pfnIppsDeflateHuff_8u)(
      *(_QWORD *)(a1 + 5864),
      *(_QWORD *)(a1 + 5880),
      *(unsigned int *)(a1 + 5876),
      a1 + 5904,
      a1 + 5908,
      a1 + 188,
      a1 + 2480,
      *(_QWORD *)(a1 + 16),
      a1 + 40);
    v19 = *(_WORD *)(a1 + 1212);
    v20 = *(unsigned __int16 *)(a1 + 1214);
    if ( *(_DWORD *)v13 <= 16 - v20 )
    {
      v23 = *v15 | (v19 << *(_DWORD *)v13);
      v24 = v20 + *(_DWORD *)v13;
    }
    else
    {
      v21 = *(_QWORD *)(a1 + 16);
      *v15 |= v19 << *(_DWORD *)v13;
      *(_BYTE *)((unsigned int)(*v16)++ + v21) = *(_BYTE *)v15;
      *(_BYTE *)((unsigned int)*v16 + *(_QWORD *)(a1 + 16)) = *(_BYTE *)(a1 + 5905);
      v22 = 16 - *(_BYTE *)v13;
      ++*v16;
      v23 = v19 >> v22;
      v24 = *(_DWORD *)v13 + v20 - 16;
      LOWORD(v20) = *(_WORD *)(a1 + 1214);
    }
    *(_DWORD *)v13 = v24;
    *v15 = v23;
    *(_DWORD *)(a1 + 5900) = (unsigned __int16)v20;
  }
  result = init_block(a1);
  if ( a4 )
    return bi_windup();
  return result;
}
