/*
 * XREFs of MiTerminateWsleCluster
 * Callers:
 *     MiAppendWsleCluster
 *     MiDecommitPages
 *     MiDeletePteWsleCluster
 *     MiDeleteSystemPagableVm
 *     MiDeleteVa
 *     MiDeleteVaTail
 *     MiRemoveMappedPtes
 * Callees:
 *     __security_check_cookie
 *     memset
 *     MI_READ_PTE_LOCK_FREE
 *     MiCanMergeTbFlushEntryBackwards
 *     MiCompressTbFlushList
 *     MiCountWslesInPageTable
 *     MiDeleteValidSystemPage
 *     MiFlushTbList
 *     MiInsertTbFlushEntry
 *     MiPteHasShadow
 *     MiPteInShadowRange
 *     MiRemoveWsle
 *     MiSwizzleInvalidPte
 *     MiUnlockWsle
 *     MiWritePteShadow
 *     qsort
 */

__int64 __fastcall MiTerminateWsleCluster(__int64 a1)
{
  unsigned __int64 v2; // r15
  __int64 result; // rax
  unsigned __int64 v4; // r8
  __int64 v5; // rsi
  unsigned __int64 v6; // r12
  char v7; // al
  unsigned __int8 v8; // al
  int v9; // ecx
  unsigned __int64 v10; // r10
  unsigned __int64 v11; // r9
  unsigned __int64 v12; // r12
  unsigned __int64 v13; // rsi
  unsigned __int64 v14; // rdi
  unsigned __int64 v15; // r11
  __int64 v16; // rbx
  __int64 v17; // rdx
  unsigned __int64 v18; // rbx
  unsigned int v19; // ecx
  char v20; // cl
  __int64 v21; // r14
  unsigned __int64 v22; // r15
  unsigned int v23; // ebx
  __int64 v24; // rax
  unsigned __int64 v25; // r8
  char *v26; // rbx
  _DWORD *v27; // rdi
  unsigned __int64 v28; // r8
  __int64 v29; // rcx
  unsigned __int64 *v30; // rbx
  __int64 v31; // rbx
  char v32; // r11
  __int64 v33; // rdx
  unsigned __int64 v34; // rax
  char v35; // al
  int v36; // edx
  int v37; // ecx
  char v38; // r14
  unsigned __int64 v39; // rsi
  __int64 v40; // rdx
  int v41; // r8d
  __int64 v42; // rbx
  __int64 v43; // rax
  struct _LIST_ENTRY *Flink; // rdx
  __int64 v45; // rax
  __int64 v46; // rdx
  __int64 v47; // rax
  unsigned __int64 v48; // r14
  unsigned __int64 v49; // rdi
  unsigned __int64 v50; // rsi
  unsigned __int64 v51; // rax
  struct _LIST_ENTRY *v52; // rax
  __int64 v53; // rax
  __int64 v54; // r8
  signed __int32 v55[8]; // [rsp+0h] [rbp-100h] BYREF
  __int64 v56; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v57; // [rsp+38h] [rbp-C8h]
  unsigned __int64 v58; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int64 v59; // [rsp+48h] [rbp-B8h]
  _OWORD v60[3]; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v61; // [rsp+88h] [rbp-78h]
  int v62; // [rsp+90h] [rbp-70h] BYREF
  __int16 v63; // [rsp+94h] [rbp-6Ch]
  __int16 v64; // [rsp+96h] [rbp-6Ah]
  __int64 v65; // [rsp+98h] [rbp-68h]
  __int64 v66; // [rsp+A0h] [rbp-60h]
  _QWORD Base[21]; // [rsp+A8h] [rbp-58h] BYREF
  _OWORD v68[2]; // [rsp+150h] [rbp+50h] BYREF

  v64 = 0;
  memset(&Base[1], 0, 0x98uLL);
  v2 = *(_QWORD *)(a1 + 8);
  result = 0LL;
  v58 = v2;
  v61 = 0LL;
  memset(v60, 0, sizeof(v60));
  if ( !v2 )
  {
    return result;
  }
  v4 = 0xFFFFF68000000000uLL;
  v5 = *(_QWORD *)a1;
  v57 = v5;
  v6 = (__int64)(v2 << 25) >> 16;
  v7 = *(_BYTE *)(v5 + 184);
  v59 = v6;
  v8 = v7 & 7;
  if ( v8 )
  {
    v9 = 2;
    if ( v8 >= 2u )
    {
      v9 = 0;
    }
  }
  else
  {
    v9 = 1;
  }
  v65 = 20LL;
  v62 = v9;
  v63 = 0;
  v66 = 0LL;
  Base[0] = 0LL;
  v10 = 0xFFFFF6FB7DBED7F8uLL;
  v11 = 0xFFFFF6FB40000000uLL;
  if ( (*(_BYTE *)(v5 + 184) & 7) != 0 )
  {
    v26 = (char *)(a1 + 28);
    if ( (*(_BYTE *)(a1 + 28) & 0xF) == 8 )
    {
      v48 = 0LL;
      if ( *(_QWORD *)(a1 + 16) )
      {
        v49 = (__int64)(v2 << 25) >> 16;
        v50 = v2;
        do
        {
          v51 = MI_READ_PTE_LOCK_FREE(v50);
          MiUnlockWsle(v57, v49, 48 * ((v51 >> 12) & 0xFFFFFFFFFFLL) - 0x220000000000LL);
          ++v48;
          v50 += 8LL;
          v49 += 4096LL;
        }
        while ( v48 < *(_QWORD *)(a1 + 16) );
        v2 = v58;
        v26 = (char *)(a1 + 28);
        v6 = v59;
        v5 = v57;
      }
    }
    v27 = (_DWORD *)(a1 + 24);
    if ( (*(_DWORD *)(a1 + 24) & 4) == 0 )
    {
      MiInsertTbFlushEntry((__int64)&v62, v6, *(_QWORD *)(a1 + 16), 0);
    }
    goto LABEL_28;
  }
  v12 = 0LL;
  if ( !*(_QWORD *)(a1 + 16) )
  {
    goto LABEL_27;
  }
  v13 = v59;
  v14 = v2;
  v15 = 0xFFFFF6FB7FFFFFFFuLL;
  do
  {
    v16 = *(_QWORD *)v14;
    if ( v14 < 0xFFFFF6FB7DBED000uLL || v14 > 0xFFFFF6FB7DBED7F8uLL )
    {
      v17 = *(_QWORD *)v14;
      v18 = v16 & 0xFFFFFFFFFFFFFBFEuLL | 0x400;
      v56 = v18;
    }
    else
    {
      if ( (MiFlags & 0x600000) != 0
        && KeGetCurrentThread()->ApcState.Process->AddressPolicy != 1
        && (v16 & 1) != 0
        && ((v16 & 0x20) == 0 || (v16 & 0x42) == 0) )
      {
        Flink = KeGetCurrentThread()->ApcState.Process[1].ProcessListEntry.Flink;
        if ( Flink )
        {
          v45 = *((_QWORD *)&Flink->Flink + ((v14 >> 3) & 0x1FF));
          v46 = v16 | 0x20;
          if ( (v45 & 0x20) == 0 )
          {
            v46 = *(_QWORD *)v14;
          }
          v16 = v46;
          if ( (v45 & 0x42) != 0 )
          {
            v16 = v46 | 0x42;
          }
        }
      }
      v18 = v16 & 0xFFFFFFFFFFFFFBFEuLL | 0x400;
      v56 = v18;
      if ( MiPteHasShadow() )
      {
        goto LABEL_13;
      }
    }
    v19 = ((unsigned int)MiFlags >> 26) & 3;
    if ( v19 <= 1 )
    {
      if ( !v19 )
      {
        goto LABEL_13;
      }
      if ( v14 >= v11 && v14 <= v15 && (v17 & 0x80u) == 0LL )
      {
        LOBYTE(v17) = 32;
      }
    }
    else if ( (MiFlags & 0x2000000) != 0 )
    {
      _mm_lfence();
    }
    if ( (v17 & 0x20) == 0 )
    {
      if ( (MiFlags & 0x2000000) != 0 )
      {
        _mm_lfence();
      }
      v32 = _InterlockedExchange64((volatile __int64 *)v14, v18);
      if ( v14 >= 0xFFFFF6FB7DBED000uLL && v14 <= v10 )
      {
        MiWritePteShadow(v14);
        v4 = 0xFFFFF68000000000uLL;
        v11 = 0xFFFFF6FB40000000uLL;
      }
      if ( (v32 & 0x20) == 0 )
      {
        goto LABEL_25;
      }
      goto LABEL_16;
    }
LABEL_13:
    if ( MiPteInShadowRange(v14) && MiPteHasShadow() )
    {
      *(_QWORD *)v14 = v18;
      MiWritePteShadow(v14);
    }
    else
    {
      *(_QWORD *)v14 = v18;
    }
    v4 = 0xFFFFF68000000000uLL;
LABEL_16:
    v20 = v63;
    v21 = 1LL;
    v22 = v13;
    if ( v62 != 1 && (v63 & 8) == 0 && v13 >= v4 && v13 <= 0xFFFFF6FFFFFFFFFFuLL )
    {
      v20 = v63 | 8;
      LOBYTE(v63) = v63 | 8;
    }
    v23 = HIDWORD(v65);
    if ( HIDWORD(v65) )
    {
      if ( (v20 & 4) == 0 )
      {
        v24 = Base[HIDWORD(v65) - 1];
        if ( (v24 & 0xC00) == 0 )
        {
          v25 = Base[HIDWORD(v65) - 1] & 0x3FFLL;
          if ( (v24 & 0xFFFFFFFFFFFFF000uLL) + ((v25 + 1) << 12) == v13 && v25 + 1 >= v25 && v25 + 1 <= 0x3FF )
          {
            ++v66;
            Base[HIDWORD(v65) - 1] = v24 ^ ((unsigned __int16)v24 ^ (unsigned __int16)(v24 + 1)) & 0x3FF;
LABEL_24:
            v11 = 0xFFFFF6FB40000000uLL;
            v4 = 0xFFFFF68000000000uLL;
            goto LABEL_25;
          }
        }
      }
    }
    if ( MiCanMergeTbFlushEntryBackwards((__int64)&v62, v13, 1LL, 0) )
    {
      v47 = Base[v23 - 1];
      ++v66;
      Base[v23 - 1] = (v47 - 4096) ^ ((unsigned __int16)(v47 - 4096) ^ (unsigned __int16)(v47 - 4096 + 1)) & 0x3FF;
      goto LABEL_24;
    }
    if ( v23 >= (unsigned int)v65 )
    {
      HIBYTE(v63) = 1;
      goto LABEL_24;
    }
    while ( 1 )
    {
      v33 = (unsigned __int64)(v21 - 1) > 0x3FF ? 1024LL : v21;
      v34 = v22 & 0xFFFFFFFFFFFFF000uLL | ((_WORD)v33 - 1) & 0x3FF;
      v21 -= v33;
      v22 += v33 << 12;
      Base[v23] = v34;
      v66 += v33;
      v23 = HIDWORD(v65) + 1;
      HIDWORD(v65) = v23;
      if ( v23 == (_DWORD)v65 && (v63 & 4) == 0 )
      {
        qsort(Base, v23, 8uLL, (int (__cdecl *)(const void *, const void *))MiTbFlushSort);
        MiCompressTbFlushList((__int64)&v62);
        v23 = HIDWORD(v65);
        if ( HIDWORD(v65) == (_DWORD)v65 )
        {
          break;
        }
      }
      if ( !v21 )
      {
        goto LABEL_24;
      }
    }
    v4 = 0xFFFFF68000000000uLL;
    v11 = 0xFFFFF6FB40000000uLL;
    if ( v21 )
    {
      HIBYTE(v63) = 1;
      v66 = HIDWORD(v65);
    }
LABEL_25:
    ++v12;
    v10 = 0xFFFFF6FB7DBED7F8uLL;
    v14 += 8LL;
    v15 = 0xFFFFF6FB7FFFFFFFuLL;
    v13 += 4096LL;
  }
  while ( v12 < *(_QWORD *)(a1 + 16) );
  v2 = v58;
  v5 = v57;
LABEL_27:
  v6 = v59;
  v26 = (char *)(a1 + 28);
  v27 = (_DWORD *)(a1 + 24);
LABEL_28:
  MiRemoveWsle(v5, v6, *(_QWORD *)(a1 + 16), *v26, 10, *v27 & 1);
  v28 = ((v6 >> 18) & 0x3FFFFFF8) - 0x904C0000000LL;
  v29 = *(_QWORD *)v28;
  if ( v28 >= 0xFFFFF6FB7DBED000uLL
    && v28 <= 0xFFFFF6FB7DBED7F8uLL
    && (MiFlags & 0x600000) != 0
    && KeGetCurrentThread()->ApcState.Process->AddressPolicy != 1
    && (v29 & 1) != 0
    && ((v29 & 0x20) == 0 || (v29 & 0x42) == 0) )
  {
    v52 = KeGetCurrentThread()->ApcState.Process[1].ProcessListEntry.Flink;
    if ( v52 )
    {
      v53 = *((_QWORD *)&v52->Flink + ((v28 >> 3) & 0x1FF));
      v54 = v29 | 0x20;
      if ( (v53 & 0x20) == 0 )
      {
        v54 = v29;
      }
      v29 = v54;
      if ( (v53 & 0x42) != 0 )
      {
        v29 = v54 | 0x42;
      }
    }
  }
  v58 = v29;
  v30 = (unsigned __int64 *)(48
                           * (((unsigned __int64)MI_READ_PTE_LOCK_FREE((unsigned __int64)&v58) >> 12) & 0xFFFFFFFFFFLL)
                           - 0x220000000000LL);
  if ( ((*(_DWORD *)v30 >> 4) & 0x3FF) == 0 )
  {
    MiCountWslesInPageTable(0xFFFFFFFFFFLL, v6, v68);
    v35 = 8;
    while ( 1 )
    {
      v36 = *((_DWORD *)v68 + (unsigned __int8)--v35);
      if ( v36 )
      {
        break;
      }
      if ( !v35 )
      {
        goto LABEL_30;
      }
    }
    *v30 = *v30 & 0xFFFFFFFFFFFE000FuLL | (16 * (v36 & 0x3FF | ((unsigned __int64)(v35 & 7) << 10)));
  }
LABEL_30:
  if ( (*(_BYTE *)(v5 + 184) & 7) != 0 )
  {
    v37 = 2 * (*v27 & 8);
    v38 = v37 | 4;
    if ( (*(_BYTE *)v27 & 0x10) == 0 )
    {
      v38 = v37;
    }
    v39 = 0LL;
    if ( *(_QWORD *)(a1 + 16) )
    {
      while ( 2 )
      {
        MiDeleteValidSystemPage(v57, v2, v38, (__int64)v60);
        if ( (*v27 & 4) != 0 )
        {
          v56 = 0LL;
          MiPteInShadowRange((unsigned __int64)&v56);
          _InterlockedOr(v55, 0);
          v40 = MiSwizzleInvalidPte((unsigned __int64)(unsigned int)KiTbFlushTimeStamp << 32);
          if ( !v41 )
          {
            goto LABEL_56;
          }
          if ( MiPteHasShadow() )
          {
            if ( !HIBYTE(word_140C66DBC) && (v40 & 1) != 0 )
            {
              v40 |= 0x8000000000000000uLL;
            }
            v56 = v40;
            MiWritePteShadow((__int64)&v56);
          }
          else
          {
            if ( (HIDWORD(KeGetCurrentThread()->ApcState.Process[2].Header.WaitListHead.Flink) & 0x1000) != 0
              && (v40 & 1) != 0 )
            {
              v40 |= 0x8000000000000000uLL;
            }
LABEL_56:
            v56 = v40;
          }
          v42 = v56;
          if ( MiPteInShadowRange(v2) )
          {
            if ( !MiPteHasShadow() )
            {
              if ( (HIDWORD(KeGetCurrentThread()->ApcState.Process[2].Header.WaitListHead.Flink) & 0x1000) != 0
                && (v42 & 1) != 0 )
              {
                v42 |= 0x8000000000000000uLL;
              }
              goto LABEL_58;
            }
            if ( !HIBYTE(word_140C66DBC) && (v42 & 1) != 0 )
            {
              v42 |= 0x8000000000000000uLL;
            }
            *(_QWORD *)v2 = v42;
            MiWritePteShadow(v2);
          }
          else
          {
LABEL_58:
            *(_QWORD *)v2 = v42;
          }
          v43 = v56;
          if ( qword_140C65C00 && (v56 & 0x10) == 0 )
          {
            v43 = v56 & ~qword_140C65C00;
          }
          if ( (v43 & 0xFFFFFFFF00000000uLL) == 0 )
          {
            MiInsertTbFlushEntry((__int64)&v62, v6, 1LL, 0);
          }
        }
        ++v39;
        v2 += 8LL;
        v6 += 4096LL;
        if ( v39 >= *(_QWORD *)(a1 + 16) )
        {
          break;
        }
        continue;
      }
    }
  }
  v31 = 0LL;
  if ( (*(_BYTE *)v27 & 1) != 0 )
  {
    v31 = *((_QWORD *)&v60[0] + 1);
  }
  MiFlushTbList((__int64)&v62);
  result = v31;
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)(a1 + 16) = 0LL;
  return result;
}
