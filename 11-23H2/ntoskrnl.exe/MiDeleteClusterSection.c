/*
 * XREFs of MiDeleteClusterSection
 * Callers:
 *     MiDeleteSubsectionPages
 * Callees:
 *     __security_check_cookie
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     KeBugCheckEx
 *     MI_READ_PTE_LOCK_FREE
 *     MiBadShareCount
 *     MiChangePageAttribute
 *     MiCheckSlabPfnBitmap
 *     MiClearPfnImageVerified
 *     MiCreateInitialLargeLeafPfns
 *     MiInitializeAllResidentPageBasePfns
 *     MiInsertLargePageInNodeList
 *     MiInsertPageInFreeOrZeroedList
 *     MiIsPageOnBadList
 *     MiLockNestedPageAtDpcInline
 *     MiPteHasShadow
 *     MiPteInShadowRange
 *     MiReleasePageFileSpace
 *     MiSearchNumaNodeTable
 *     MiSetPfnIdentity
 *     MiSetPfnPteFrame
 *     MiTryLockLeafPage
 *     MiUnlinkPageFromListEx
 *     MiWritePteShadow
 */

__int64 __fastcall MiDeleteClusterSection(ULONG_PTR a1, ULONG_PTR a2)
{
  __int64 v2; // r12
  unsigned __int64 v3; // rcx
  __int64 v4; // r15
  unsigned int v5; // ebx
  __int64 v6; // rax
  unsigned __int64 v7; // rdi
  ULONG_PTR v8; // rdi
  ULONG_PTR v9; // rsi
  __int64 v10; // r14
  int v11; // eax
  __int64 v12; // r10
  __int64 v13; // r11
  ULONG_PTR v14; // r12
  __int64 v15; // r13
  __int64 *v16; // r15
  __int64 v17; // rbx
  __int64 v18; // r11
  int v19; // eax
  __int64 v20; // rcx
  char v21; // al
  unsigned __int64 v22; // rbx
  BOOL v23; // eax
  int v24; // eax
  unsigned int v26; // r9d
  unsigned int *v27; // r8
  int v28; // eax
  int v29; // esi
  unsigned int v30; // ecx
  unsigned __int64 v31; // r15
  __int64 v32; // rbx
  unsigned int v33; // esi
  BOOL HasShadow; // eax
  __int64 v35; // r9
  __int64 v36; // r15
  __int64 v37; // rcx
  __int64 v38; // rbx
  __int64 v39; // rax
  ULONG_PTR v40; // rax
  ULONG_PTR BugCheckParameter4; // [rsp+40h] [rbp-39h]
  ULONG_PTR BugCheckParameter2; // [rsp+48h] [rbp-31h] BYREF
  ULONG_PTR v43; // [rsp+50h] [rbp-29h]
  unsigned __int16 *v44; // [rsp+58h] [rbp-21h]
  unsigned __int64 v45; // [rsp+60h] [rbp-19h]
  __int128 v46; // [rsp+68h] [rbp-11h] BYREF
  __int128 v47; // [rsp+78h] [rbp-1h]
  __int128 v48; // [rsp+88h] [rbp+Fh] BYREF

  BugCheckParameter2 = a1;
  v46 = 0LL;
  v2 = -1LL;
  v43 = a2;
  v47 = 0LL;
  v3 = *(_QWORD *)(a1 + 40);
  v4 = v3 & 0xFFFFFFFFFFLL;
  v45 = 0LL;
  v5 = 0;
  v44 = *(unsigned __int16 **)(qword_140C67488 + 8 * ((v3 >> 43) & 0x3FF));
  do
  {
    v6 = MI_READ_PTE_LOCK_FREE(a2 + 8LL * v5);
    v7 = v6;
    if ( !v6 || (v6 & 0x800) == 0 )
    {
      return 0LL;
    }
    if ( qword_140C65C00 )
    {
      if ( (v6 & 0x10) != 0 )
      {
        v7 = v6 & 0xFFFFFFFFFFFFFFEFuLL;
      }
      else
      {
        v7 = ~qword_140C65C00 & v6;
      }
    }
    v8 = (v7 >> 12) & 0xFFFFFFFFFFLL;
    v9 = v8;
    if ( v8 > qword_140C65C60 )
    {
      return 0LL;
    }
    if ( ((*(_QWORD *)(48 * v8 - 0x21FFFFFFFFD8LL) >> 54) & 1) == 0 )
    {
      return 0LL;
    }
    v10 = 48 * v8 - 0x220000000000LL;
    v11 = MiCheckSlabPfnBitmap(v10, 1LL, 0);
    v12 = 0LL;
    if ( v11 || v5 && v8 != v2 )
    {
      return 0LL;
    }
    a2 = v43;
    v2 = v8 + 1;
    LOBYTE(v13) = 1;
    ++v5;
  }
  while ( v5 < 0x10 );
  BugCheckParameter2 = 48 * v8 - 0x220000000000LL;
  v14 = v8 - 15;
  v43 = BugCheckParameter2;
  v48 = 0LL;
  v15 = 48 * v4 - 0x220000000000LL;
  v16 = (__int64 *)(a2 + 120);
  while ( 1 )
  {
    if ( v9 == v14 )
    {
      v17 = 48 * v14 - 0x220000000000LL;
      BugCheckParameter2 = v17;
    }
    else
    {
      MiTryLockLeafPage(v16, v13, &BugCheckParameter2);
      v17 = BugCheckParameter2;
      v12 = 0LL;
      v13 = 1LL;
      if ( !BugCheckParameter2 )
      {
        goto LABEL_37;
      }
      if ( BugCheckParameter2 != v43 )
      {
        goto LABEL_68;
      }
    }
    BugCheckParameter4 = *(_QWORD *)(v17 + 8);
    if ( (__int64 *)(BugCheckParameter4 | 0x8000000000000000uLL) != v16 )
    {
      v40 = MI_READ_PTE_LOCK_FREE((unsigned __int64)v16);
      KeBugCheckEx(0x1Au, 0x403uLL, (ULONG_PTR)v16, v40, BugCheckParameter4);
    }
    if ( (*(_BYTE *)(v17 + 34) & 7) == 6 )
    {
      MiBadShareCount(v17);
    }
    if ( *(_WORD *)(v17 + 32) != (_WORD)v12 )
    {
      break;
    }
    if ( (*(_BYTE *)(v17 + 35) & 0x40) != 0 )
    {
      break;
    }
    if ( MiIsPageOnBadList(v17) )
    {
      break;
    }
    v19 = MiCheckSlabPfnBitmap(v17, v18, 0);
    v12 = 0LL;
    if ( v19 )
    {
      break;
    }
    MiUnlinkPageFromListEx(v17, 0);
    if ( ((*(_QWORD *)(v17 + 40) >> 60) & 7) == 3 )
    {
      MiClearPfnImageVerified(v17, 12);
    }
    MiReleasePageFileSpace((__int64)v44, *(_QWORD *)(v17 + 16), 1);
    v20 = *(_QWORD *)(v17 + 16);
    if ( (v20 & 4) != 0 )
    {
      v20 &= ~4uLL;
      *(_QWORD *)(v17 + 16) = v20;
    }
    if ( (v20 & 2) != 0 )
    {
      *(_QWORD *)(v17 + 16) = v20 & 0xFFFFFFFFFFFFFFFDuLL;
    }
    *(_BYTE *)(v17 + 35) &= 0xF8u;
    MiSetPfnIdentity(v17, 0);
    ++*((_DWORD *)&v48 + ((unsigned __int64)*(unsigned __int8 *)(v17 + 34) >> 6));
    *(_QWORD *)(v17 + 40) &= ~0x8000000000000000uLL;
    *(_BYTE *)(v17 + 34) &= 0xC7u;
    *(_BYTE *)(v17 + 35) &= ~0x20u;
    v21 = *(_BYTE *)(v17 + 34) & 0xEF;
    *(_BYTE *)(v17 + 34) = v21;
    *(_BYTE *)(v17 + 34) = v21 & 0xF8 | 1;
    *(_QWORD *)(v17 + 8) = 0LL;
    *(_QWORD *)(v17 + 24) &= 0x8000000000000000uLL;
    *(_QWORD *)(v17 + 16) = 0LL;
    v22 = ZeroPte;
    v23 = MiPteInShadowRange((unsigned __int64)v16);
    v12 = 0LL;
    if ( v23 )
    {
      HasShadow = MiPteHasShadow();
      v13 = 1LL;
      if ( HasShadow )
      {
        v24 = 1;
        if ( HIBYTE(word_140C66DBC) == (_BYTE)v12 && (ZeroPte & 1) != 0 )
        {
          v22 = ZeroPte | 0x8000000000000000uLL;
        }
        goto LABEL_32;
      }
      if ( (HIDWORD(KeGetCurrentThread()->ApcState.Process[2].Header.WaitListHead.Flink) & 0x1000) != 0
        && (ZeroPte & 1) != 0 )
      {
        v22 = ZeroPte | 0x8000000000000000uLL;
      }
    }
    else
    {
      v13 = 1LL;
    }
    v24 = v12;
LABEL_32:
    *v16 = v22;
    if ( v24 )
    {
      MiWritePteShadow((__int64)v16, v22);
      v12 = 0LL;
    }
    v45 += v13;
    v9 -= v13;
    v43 -= 48LL;
    --v16;
    if ( v9 < v14 )
    {
      goto LABEL_37;
    }
  }
  v13 = 1LL;
  if ( v9 == v14 )
  {
    goto LABEL_37;
  }
LABEL_68:
  _InterlockedAnd64((volatile signed __int64 *)(v17 + 24), 0x7FFFFFFFFFFFFFFFuLL);
LABEL_37:
  v26 = v12;
  v27 = (unsigned int *)&v48;
  v28 = v12;
  v29 = v13;
  v30 = v12;
  do
  {
    if ( *v27 && v26 )
    {
      v28 = v13;
    }
    if ( v26 < *v27 )
    {
      v26 = *v27;
      v29 = v30;
    }
    v30 += v13;
    ++v27;
  }
  while ( v30 < 4 );
  if ( v28 )
  {
    v35 = 48 * v14 - 0x220000000000LL;
    v36 = 16LL;
    v37 = v35;
    v38 = v35;
    v39 = v35;
    do
    {
      if ( *(unsigned __int8 *)(v39 + 34) >> 6 != v29 )
      {
        MiChangePageAttribute(v35, v29, v13);
        v37 = v38;
        v13 = 1LL;
      }
      v35 = v37 + 48;
      v37 = v35;
      v38 = v35;
      v39 = v35;
      v36 -= v13;
    }
    while ( v36 );
    v12 = 0LL;
  }
  v31 = v45;
  BugCheckParameter2 = 48 * v8 - 0x220000000000LL;
  if ( v45 == 16 )
  {
    *(_QWORD *)&v46 = v8 - 15;
    *((_QWORD *)&v46 + 1) = (unsigned int)v13 | 0x200000000LL;
    LOBYTE(v47) = 2;
    v32 = *((_QWORD *)v44 + 2)
        + 25408LL * *((unsigned int *)MiSearchNumaNodeTable(0xAAAAAAAAAAAAAAABuLL * ((__int64)(48 * v8) >> 4)) + 2);
    MiInitializeAllResidentPageBasePfns(v44, v8 - 15, 16LL, 2, v29, 1, 1);
    MiCreateInitialLargeLeafPfns(v8 - 15, 16LL, 2, v29, *v44, 1);
    ExAcquireSpinLockExclusiveAtDpcLevel((PEX_SPIN_LOCK)(v32 + 23104));
    v13 = 1LL;
    v33 = 0;
    goto LABEL_45;
  }
  v33 = v12;
  v32 = v12;
  if ( v45 )
  {
LABEL_45:
    while ( v8 != v14 )
    {
      if ( !v32 )
      {
        MiSetPfnPteFrame(v10, 0LL);
        MiInsertPageInFreeOrZeroedList(v8, 2);
        v13 = 1LL;
      }
      _InterlockedAnd64((volatile signed __int64 *)(v10 + 24), 0x7FFFFFFFFFFFFFFFuLL);
      v33 += v13;
      v10 = BugCheckParameter2 - 48;
      v8 -= v13;
      BugCheckParameter2 -= 48LL;
      if ( v33 >= v31 )
      {
        if ( !v31 )
        {
          goto LABEL_51;
        }
        break;
      }
    }
    MiLockNestedPageAtDpcInline(v15);
    *(_QWORD *)(v15 + 24) ^= (*(_QWORD *)(v15 + 24) ^ (*(_QWORD *)(v15 + 24) - v31)) & 0x3FFFFFFFFFFFFFFFLL;
    _InterlockedAnd64((volatile signed __int64 *)(v15 + 24), 0x7FFFFFFFFFFFFFFFuLL);
  }
LABEL_51:
  if ( !v32 )
  {
    return 0LL;
  }
  MiInsertLargePageInNodeList((__int64)&v46);
  ExReleaseSpinLockExclusiveFromDpcLevel((PEX_SPIN_LOCK)(v32 + 23104));
  return 1LL;
}
