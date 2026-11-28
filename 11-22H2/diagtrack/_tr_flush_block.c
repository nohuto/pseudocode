/*
 * XREFs of _tr_flush_block @ 0x180035448
 * Callers:
 *     deflate_common @ 0x180034D20 (deflate_common.c)
 *     deflate_huff @ 0x18014BECC (deflate_huff.c)
 *     deflate_fast @ 0x1802DD7C0 (deflate_fast.c)
 *     deflate_slow @ 0x1802DDB90 (deflate_slow.c)
 *     deflate_stored @ 0x1802DE040 (deflate_stored.c)
 * Callees:
 *     build_bl_tree @ 0x1800ACFE0 (build_bl_tree.c)
 *     build_tree @ 0x1800AD060 (build_tree.c)
 *     init_block @ 0x1800E2A0C (init_block.c)
 *     send_all_trees @ 0x1800E9028 (send_all_trees.c)
 *     detect_data_type @ 0x180103750 (detect_data_type.c)
 *     bi_windup @ 0x180107CB8 (bi_windup.c)
 *     _tr_stored_block @ 0x1801652E0 (_tr_stored_block.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1803474B0 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall tr_flush_block(__int64 a1, __int64 a2, __int64 a3, unsigned int a4)
{
  _DWORD *v4; // rdi
  unsigned int v6; // esi
  __int64 v9; // r9
  int v10; // eax
  __int64 v11; // r10
  __int64 v12; // r8
  __int64 v13; // r9
  unsigned int v14; // ecx
  unsigned int v15; // edx
  _WORD *v16; // rdi
  int v17; // ecx
  _WORD *v18; // rsi
  _DWORD *v19; // rbp
  unsigned __int16 v20; // r8
  __int16 v21; // r8
  int v22; // r9d
  int v23; // ecx
  unsigned __int16 v24; // r8
  __int64 v25; // rdx
  __int16 v26; // ax
  __int64 v27; // rcx
  int v28; // eax
  int v29; // edx
  __int16 v30; // r8
  __int64 result; // rax
  __int64 v32; // rdx
  __int16 v33; // ax
  __int64 v34; // rcx
  _DWORD *v35; // r14
  int v36; // ecx
  __int16 *v37; // rsi
  _DWORD *v38; // rdi
  unsigned __int16 v39; // r8
  __int64 v40; // rdx
  __int16 v41; // ax
  __int64 v42; // rcx
  __int16 v43; // ax
  __int16 v44; // r8
  __int16 v45; // cx
  __int64 v46; // rdx

  v4 = (_DWORD *)(a1 + 176);
  v6 = a3;
  v9 = 0LL;
  if ( *(int *)(a1 + 172) <= 0 && *v4 != 3 )
  {
    v15 = a3 + 5;
LABEL_5:
    v14 = v15;
    goto LABEL_6;
  }
  if ( *(_DWORD *)(*(_QWORD *)a1 + 72LL) == 2 )
  {
    v10 = detect_data_type(a1, a2, a3, 0LL);
    *(_DWORD *)(v11 + 72) = v10;
  }
  build_tree(a1, a1 + 2880, a3, v9);
  build_tree(a1, a1 + 2904, v12, v13);
  LODWORD(v9) = build_bl_tree(a1);
  v14 = (unsigned int)(*(_DWORD *)(a1 + 5888) + 10) >> 3;
  v15 = (unsigned int)(*(_DWORD *)(a1 + 5892) + 10) >> 3;
  if ( v15 <= v14 )
    goto LABEL_5;
LABEL_6:
  if ( v6 + 4 <= v14 && a2 )
  {
    tr_stored_block(a1, a2, v6, a4);
  }
  else if ( *v4 == 4 || v15 == v14 )
  {
    v35 = (_DWORD *)(a1 + 5908);
    v36 = *(_DWORD *)(a1 + 5908);
    v37 = (__int16 *)(a1 + 5904);
    v38 = (_DWORD *)(a1 + 40);
    v39 = a4 + 2;
    if ( v36 <= 13 )
    {
      v44 = *v37 | (v39 << v36);
      *v35 = v36 + 3;
    }
    else
    {
      v40 = (unsigned int)*v38;
      v41 = *v37 | (v39 << v36);
      v42 = *(_QWORD *)(a1 + 16);
      *v37 = v41;
      *(_BYTE *)(v40 + v42) = v41;
      *(_BYTE *)((unsigned int)++*v38 + *(_QWORD *)(a1 + 16)) = *(_BYTE *)(a1 + 5905);
      v43 = *(_WORD *)v35;
      ++*v38;
      *v35 -= 13;
      v44 = v39 >> (16 - v43);
    }
    *v37 = v44;
    ((void (__fastcall *)(_QWORD, _QWORD, _QWORD, __int64, __int64, void *, void *, _QWORD, __int64))g_pfnIppsDeflateHuff_8u)(
      *(_QWORD *)(a1 + 5864),
      *(_QWORD *)(a1 + 5880),
      *(unsigned int *)(a1 + 5876),
      a1 + 5904,
      a1 + 5908,
      &unk_1803CF400,
      &unk_1803CF230,
      *(_QWORD *)(a1 + 16),
      a1 + 40);
    v45 = *v37;
    if ( (int)*v35 <= 9 )
    {
      *v35 += 7;
    }
    else
    {
      v46 = (unsigned int)*v38;
      *v37 = v45;
      *(_BYTE *)(v46 + *(_QWORD *)(a1 + 16)) = *(_BYTE *)v37;
      *(_BYTE *)((unsigned int)++*v38 + *(_QWORD *)(a1 + 16)) = *(_BYTE *)(a1 + 5905);
      v45 = 0;
      ++*v38;
      *v35 -= 9;
    }
    *v37 = v45;
    *(_DWORD *)(a1 + 5900) = 7;
  }
  else
  {
    v16 = (_WORD *)(a1 + 5908);
    v17 = *(_DWORD *)(a1 + 5908);
    v18 = (_WORD *)(a1 + 5904);
    v19 = (_DWORD *)(a1 + 40);
    v20 = a4 + 4;
    if ( v17 > 13 )
    {
      v32 = (unsigned int)*v19;
      v33 = *v18 | (v20 << v17);
      v34 = *(_QWORD *)(a1 + 16);
      *v18 = v33;
      *(_BYTE *)(v32 + v34) = v33;
      *(_BYTE *)((unsigned int)++*v19 + *(_QWORD *)(a1 + 16)) = *(_BYTE *)(a1 + 5905);
      LOWORD(v34) = *v16;
      ++*v19;
      *(_DWORD *)v16 -= 13;
      v21 = v20 >> (16 - v34);
    }
    else
    {
      v21 = *v18 | (v20 << v17);
      *(_DWORD *)v16 = v17 + 3;
    }
    *v18 = v21;
    send_all_trees(
      a1,
      (unsigned int)(*(_DWORD *)(a1 + 2888) + 1),
      (unsigned int)(*(_DWORD *)(a1 + 2912) + 1),
      (unsigned int)(v9 + 1));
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
    v22 = *(unsigned __int16 *)(a1 + 1214);
    v23 = *(_DWORD *)v16;
    v24 = *(_WORD *)(a1 + 1212);
    if ( *(_DWORD *)v16 <= 16 - v22 )
    {
      v29 = v23 + v22;
      v30 = *v18 | (v24 << v23);
    }
    else
    {
      v25 = (unsigned int)*v19;
      v26 = *v18 | (v24 << v23);
      v27 = *(_QWORD *)(a1 + 16);
      *v18 = v26;
      *(_BYTE *)(v25 + v27) = v26;
      *(_BYTE *)((unsigned int)++*v19 + *(_QWORD *)(a1 + 16)) = *(_BYTE *)(a1 + 5905);
      v28 = *(_DWORD *)v16;
      v29 = *(_DWORD *)v16 + v22 - 16;
      ++*v19;
      v30 = v24 >> (16 - v28);
    }
    *v18 = v30;
    *(_DWORD *)v16 = v29;
    *(_DWORD *)(a1 + 5900) = *(unsigned __int16 *)(a1 + 1214);
  }
  result = init_block(a1);
  if ( a4 )
    return bi_windup();
  return result;
}
