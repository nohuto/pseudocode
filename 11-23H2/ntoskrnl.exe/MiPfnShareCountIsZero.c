/*
 * XREFs of MiPfnShareCountIsZero
 * Callers:
 *     MiDecrementShareCount
 *     MiDeleteBatch
 *     MiDeletePteList
 *     MiDeletePteRun
 *     MiDeleteTransitionPte
 *     MiDeleteValidSystemPage
 *     MiReduceShareCount
 *     MiUnlockPageTableCharges
 *     MiWsleFree
 *     MmUnlockPages
 * Callees:
 *     KeBugCheckEx
 *     MI_READ_PTE_LOCK_FREE
 *     MiGetPagingFileOffset
 *     MiGetPfnPriority
 *     MiGetUltraMapping
 *     MiInsertPageInFreeOrZeroedList
 *     MiInsertPageInList
 *     MiInsertProtectedStandbyPage
 *     MiMakeValidPte
 *     MiReleasePageFileInfo
 */

__int64 __fastcall MiPfnShareCountIsZero(ULONG_PTR a1, unsigned __int64 a2)
{
  _QWORD *v2; // r14
  unsigned __int64 v5; // rcx
  __int64 v6; // rcx
  __int64 v7; // rax
  char v8; // al
  unsigned __int64 v9; // rax
  unsigned __int64 UltraMapping; // r8
  __int64 v12; // rdi
  _QWORD *v13; // r12
  __int64 v14; // r11
  __int64 v15; // r15
  int v16; // r8d
  __int64 v17; // rdx
  int v18; // eax
  unsigned __int64 ValidPte; // rbx
  _QWORD *MmInternal; // rbp
  unsigned __int64 *v21; // rcx
  __int64 v22; // r9
  __int64 v23; // rax
  char v24; // al
  __int64 v25; // rbx
  char v26; // al
  char v27; // al
  __int64 v28; // [rsp+70h] [rbp+8h]
  __int64 v29; // [rsp+80h] [rbp+18h] BYREF

  v2 = (_QWORD *)(a1 + 16);
  if ( *(__int64 *)(a1 + 40) < 0 )
  {
    UltraMapping = 0LL;
    v12 = *v2 >> 5;
    v13 = (_QWORD *)a1;
    v14 = 0LL;
    v28 = 0LL;
    do
    {
      v15 = ((unsigned int)v13[1] >> 3) & 0x1FF;
      if ( !UltraMapping )
      {
        v16 = 4;
        v17 = v13[5] & 0xFFFFFFFFFFLL;
        v18 = *(unsigned __int8 *)(48 * v17 - 0x220000000000LL + 34) >> 6;
        if ( !v18 || v18 == 3 )
        {
          v16 = 12;
        }
        else if ( v18 == 2 )
        {
          v16 = 28;
        }
        ValidPte = MiMakeValidPte(0LL, v17, v16 | 0xA0000000);
        MmInternal = KeGetCurrentPrcb()->MmInternal;
        UltraMapping = MiGetUltraMapping(MmInternal + 1556, 3LL, 1LL);
        v14 = v28;
        v21 = (unsigned __int64 *)(((UltraMapping >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL);
        MmInternal[1543] = v21;
        *v21 = ValidPte;
      }
      v22 = (*(_QWORD *)(UltraMapping + 8 * v15) >> 12) & 0xFFFFFFFFFFLL;
      if ( (_QWORD *)(48 * v22 - 0x220000000000LL) != v13 )
      {
        KeBugCheckEx(
          0x4Eu,
          6uLL,
          0xAAAAAAAAAAAAAAABuLL * ((__int64)(v13 + 0x44000000000LL) >> 4),
          v15 + UltraMapping,
          *(_QWORD *)(UltraMapping + 8 * v15));
      }
      v23 = 32 * ((v22 << 7) | v12 & 0x1F | 0x40);
      if ( qword_140C65C00 )
      {
        if ( (v23 & qword_140C65C00) != 0 )
        {
          v23 |= 0x10uLL;
        }
        else
        {
          v23 |= qword_140C65C00;
        }
      }
      *(_QWORD *)(UltraMapping + 8 * v15) = v23;
      v28 = ++v14;
      if ( v14 == 1 )
      {
        break;
      }
      v13 = (_QWORD *)(48 * (*v13 & 0xFFFFFFFFFFLL) - 0x220000000000LL);
    }
    while ( !v14 );
    *((_QWORD *)KeGetCurrentPrcb()->MmInternal + 1543) = 0LL;
    *(_QWORD *)(((UltraMapping >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL) = ZeroPte;
  }
  v5 = *(_QWORD *)(a1 + 24);
  --*(_WORD *)(a1 + 32);
  v6 = (v5 >> 62) & 1;
  if ( *(_WORD *)(a1 + 32) )
  {
    v26 = *(_BYTE *)(a1 + 34);
    if ( (_DWORD)v6 )
    {
      v27 = v26 | 7;
    }
    else if ( (v26 & 0x10) != 0 )
    {
      v27 = v26 & 0xF8 | 3;
    }
    else if ( (v26 & 8) != 0 )
    {
      v2 = (_QWORD *)(a1 + 16);
      v27 = v26 & 0xF8 | 3;
    }
    else
    {
      v27 = v26 & 0xF8 | 2;
    }
    *(_BYTE *)(a1 + 34) = v27;
    if ( (*(_DWORD *)v2 & 0x400LL) == 0 && (unsigned int)MiGetPagingFileOffset((unsigned __int64)v2) )
    {
      *(_BYTE *)(*(_QWORD *)(qword_140C67488 + 8 * ((*(_QWORD *)(a1 + 40) >> 43) & 0x3FFLL)) + 715LL) = 1;
    }
    return 3LL;
  }
  else
  {
    if ( (_DWORD)v6 )
    {
      v24 = *(_BYTE *)(a1 + 35);
      if ( (v24 & 0x10) != 0 )
      {
        *(_BYTE *)(a1 + 35) = v24 & 0xEF;
      }
      v25 = *(_QWORD *)(qword_140C67488 + 8 * ((*(_QWORD *)(a1 + 40) >> 43) & 0x3FFLL));
      v29 = *v2;
      if ( (v29 & 0x400) == 0 && ((v29 & 4) != 0 || (v29 & 2) != 0) )
      {
        v9 = MI_READ_PTE_LOCK_FREE((unsigned __int64)&v29);
        if ( v9 )
        {
          MiReleasePageFileInfo(v25, v9, 0);
        }
      }
      MiInsertPageInFreeOrZeroedList(0xAAAAAAAAAAAAAAABuLL * ((__int64)(a1 + 0x220000000000LL) >> 4));
    }
    else
    {
      v7 = -9LL;
      if ( (*v2 & 0x400LL) != 0 )
      {
        v7 = -2049LL;
      }
      *v2 &= v7;
      v8 = *(_BYTE *)(a1 + 34);
      if ( (v8 & 0x10) != 0 || (*(_BYTE *)(a1 + 34) = v8 & 0xF8 | 2, a2 <= 1) || (unsigned int)MiGetPfnPriority(a1) >= 5 )
      {
        MiInsertPageInList(a1);
      }
      else
      {
        MiInsertProtectedStandbyPage(a2, a1);
      }
    }
    return 4LL;
  }
}
