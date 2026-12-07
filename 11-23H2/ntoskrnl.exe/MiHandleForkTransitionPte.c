/*
 * XREFs of MiHandleForkTransitionPte
 * Callers:
 *     MiBuildForkPte
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     KeDelayExecutionThread
 *     MI_IS_SOFTWARE_PTE_SHADOW_STACK
 *     MI_MAKE_PROTECT_WRITE_COPY
 *     MI_READ_PTE_LOCK_FREE
 *     MiDuplicateCloneLeaf
 *     MiFinalizePageAttribute
 *     MiFlushTbList
 *     MiGetCrossPartitionCloneCharges
 *     MiGetPage
 *     MiGetSharedVm
 *     MiInitializePageColorBase
 *     MiInsertPageInList
 *     MiLockAndDecrementShareCount
 *     MiLockNestedPageAtDpcInline
 *     MiLockTransitionLeafPageEx
 *     MiMakeSystemAddressValid
 *     MiPteHasShadow
 *     MiPteInShadowRange
 *     MiReleasePageFileInfo
 *     MiReturnCrossPartitionCloneCharges
 *     MiSetPfnPteFrame
 *     MiSwizzleInvalidPte
 *     MiTransferPageFileOwnership
 *     MiUnlinkPageFromListEx
 *     MiUnlockWorkingSetExclusive
 *     MiWaitForFreePage
 *     MiWritePteShadow
 *     MiWriteUselessChildPte
 */

__int64 __fastcall MiHandleForkTransitionPte(
        __int64 a1,
        __int64 a2,
        unsigned __int64 *a3,
        __int64 *a4,
        __int64 a5,
        _QWORD *a6,
        __int64 a7,
        ULONG_PTR *a8,
        char a9,
        unsigned __int8 a10,
        _QWORD *a11,
        _DWORD *a12)
{
  __int64 v12; // r14
  __int64 v15; // rbx
  __int64 v16; // r8
  __int64 v17; // r9
  __int64 v18; // rsi
  __int64 v19; // rax
  volatile signed __int64 *v20; // rdi
  __int64 v21; // rdx
  __int64 v23; // rbp
  __int64 v24; // r8
  __int64 v25; // r9
  unsigned __int64 v26; // rax
  __int64 v27; // r8
  __int64 v28; // r9
  __int64 v29; // rdx
  __int64 v30; // rdi
  __int64 v31; // r12
  __int64 v32; // r12
  signed __int32 v33; // eax
  unsigned int v34; // ebp
  __int64 Page; // rax
  unsigned __int8 v36; // bl
  volatile signed __int64 *v37; // rsi
  LONG *v38; // rdi
  KIRQL v39; // al
  __int64 v40; // rax
  __int64 v41; // rdi
  int v42; // r15d
  int v43; // edx
  __int64 v44; // r8
  bool v45; // zf
  __int64 v46; // rax
  __int64 v47; // rcx
  int v48; // eax
  unsigned __int64 v49; // rax
  __int64 v50; // rcx
  __int64 v51; // rdi
  unsigned __int64 v52; // rdi
  int v53; // edx
  int v54; // eax
  unsigned __int64 v55; // rdx
  int v56; // esi
  bool v57; // zf
  __int64 v58; // rbx
  LONG *SharedVm; // rbx
  char v60; // [rsp+30h] [rbp-88h]
  __int64 v61; // [rsp+38h] [rbp-80h]
  int v62; // [rsp+40h] [rbp-78h]
  __int64 v63; // [rsp+48h] [rbp-70h] BYREF
  volatile signed __int64 *v64; // [rsp+50h] [rbp-68h]
  __int128 v65; // [rsp+58h] [rbp-60h] BYREF
  __int64 v66; // [rsp+68h] [rbp-50h]
  __int64 v67; // [rsp+70h] [rbp-48h]
  int v69; // [rsp+C8h] [rbp+10h]
  __int64 v70; // [rsp+C8h] [rbp+10h]

  v12 = a5;
  v63 = 0LL;
  v65 = 0LL;
  v15 = MiSwizzleInvalidPte((a5 << 16) | 0x400, a2, a1);
  v18 = ZeroPte;
  v66 = v15;
  v19 = *(unsigned __int16 *)(v16 + 1838);
  v67 = ZeroPte;
  v60 = v17;
  v69 = v17;
  v20 = *(volatile signed __int64 **)(qword_140C67488 + 8 * v19);
  v61 = (__int64)v20;
  v64 = *(volatile signed __int64 **)(qword_140C67488 + 8LL * *(unsigned __int16 *)(v21 + 1838));
  if ( v64 != v20 )
  {
    v60 = (a9 & 1) + 2;
    if ( (unsigned int)MiGetCrossPartitionCloneCharges(v20, v60, v16, v17) )
    {
      v69 = 1;
      goto LABEL_6;
    }
    MiWriteUselessChildPte(a4);
    *a12 = 1;
    return 1LL;
  }
  while ( 1 )
  {
LABEL_6:
    v23 = MiLockTransitionLeafPageEx((ULONG_PTR)a3, 0LL, 0);
    if ( !v23 )
    {
LABEL_16:
      v41 = v61;
LABEL_17:
      if ( v69 )
      {
        MiReturnCrossPartitionCloneCharges(v41, v60, v24, v25);
      }
      return 0LL;
    }
    v26 = MI_READ_PTE_LOCK_FREE((unsigned __int64)a3);
    LODWORD(v29) = 0;
    v30 = v26;
    v31 = (v26 >> 5) & 0x1F;
    if ( !*(_WORD *)(v23 + 32)
      && ((v26 >> 5) & 0x18) != 0x10
      && !(unsigned int)MI_IS_SOFTWARE_PTE_SHADOW_STACK((_QWORD *)(v23 + 16)) )
    {
      break;
    }
    v32 = a1 + 1664;
    v62 = *(unsigned __int8 *)(v23 + 34) >> 6;
    if ( *a8 != -1LL )
    {
      v41 = v61;
      if ( v69 != (_DWORD)v29 )
      {
        MiReturnCrossPartitionCloneCharges(v61, v60, v27, v28);
        v69 = 0;
      }
      v58 = 48 * *a8 - 0x220000000000LL;
      MiLockNestedPageAtDpcInline(v58);
      MiFinalizePageAttribute(v58, v62, 1);
      _InterlockedAnd64((volatile signed __int64 *)(v58 + 24), 0x7FFFFFFFFFFFFFFFuLL);
      if ( (*(_BYTE *)(v23 + 34) & 0x20) != 0 && (MiFlushTbList(a7), (*(_BYTE *)(v23 + 34) & 8) != 0) )
      {
        _InterlockedAnd64((volatile signed __int64 *)(v23 + 24), 0x7FFFFFFFFFFFFFFFuLL);
        MiUnlockWorkingSetExclusive(v32, a10);
        KeDelayExecutionThread(0, 0, (PLARGE_INTEGER)&MiShortTime);
        SharedVm = (LONG *)MiGetSharedVm(v32);
        ExAcquireSpinLockExclusive(SharedVm);
        SharedVm[1] = 0;
      }
      else if ( (unsigned int)MiDuplicateCloneLeaf((unsigned __int64)a3, a4, *a8, a10, 2u) )
      {
        *a8 = -1LL;
        ++*a6;
        return 1LL;
      }
      goto LABEL_17;
    }
    _InterlockedAnd64((volatile signed __int64 *)(v23 + 24), 0x7FFFFFFFFFFFFFFFuLL);
    MiInitializePageColorBase(v32, v29, (__int64)&v65);
    v33 = _InterlockedExchangeAdd((volatile signed __int32 *)v65, 1u);
    v34 = HIDWORD(v65) | v33 & DWORD2(v65);
    Page = MiGetPage((__int64)v64, v34, 0);
    *a8 = Page;
    if ( Page == -1 )
    {
      v36 = a10;
      v37 = v64;
      do
      {
        MiFlushTbList(a7);
        MiUnlockWorkingSetExclusive(v32, v36);
        MiWaitForFreePage(v37);
        v38 = (LONG *)MiGetSharedVm(v32);
        v39 = ExAcquireSpinLockExclusive(v38);
        v38[1] = 0;
        v36 = v39;
        MiMakeSystemAddressValid((ULONG_PTR)a3, 0LL, 0, v39, 1);
        v40 = MiGetPage((__int64)v37, v34, 0);
        *a8 = v40;
      }
      while ( v40 == -1 );
      v18 = v67;
      v12 = a5;
      a10 = v36;
      v15 = v66;
    }
    if ( (MI_READ_PTE_LOCK_FREE((unsigned __int64)a3) & 0x401) != 0 )
    {
      goto LABEL_16;
    }
  }
  *(_QWORD *)v12 = v29;
  v42 = v29;
  if ( MiPteInShadowRange(v12) )
  {
    if ( MiPteHasShadow() )
    {
      v42 = v43 + 1;
      if ( HIBYTE(word_140C66DBC) == (_BYTE)v43 )
      {
        v45 = ((unsigned __int8)v30 & (unsigned __int8)v42) == 0;
LABEL_26:
        if ( !v45 )
        {
          v30 |= v44;
        }
      }
    }
    else if ( (HIDWORD(KeGetCurrentThread()->ApcState.Process[2].Header.WaitListHead.Flink) & 0x1000) != 0 )
    {
      v45 = (v30 & 1) == 0;
      goto LABEL_26;
    }
  }
  *(_QWORD *)v12 = v30;
  if ( v42 )
  {
    MiWritePteShadow(v12, v30);
  }
  MI_MAKE_PROTECT_WRITE_COPY((__int64 *)v12);
  v46 = 0LL;
  *(_QWORD *)(v12 + 16) = 0LL;
  if ( v69 )
  {
    v46 = 0x1000000000000000LL;
    v47 = 1LL;
    *(_QWORD *)(v12 + 16) = 0x1000000000000000LL;
  }
  else
  {
    v47 = 0LL;
  }
  *(_QWORD *)(v12 + 8) = v47;
  *(_QWORD *)(v12 + 24) = 2LL;
  if ( (a9 & 1) != 0 )
  {
    *(_QWORD *)(v12 + 16) = v46 & 0xDF80000000000000uLL | 0x2000000000000001LL;
    _InterlockedIncrement64((volatile signed __int64 *)(v61 + 17848));
    if ( (v60 & 1) != 0 )
    {
      ++*a11;
    }
    else
    {
      ++a11[1];
    }
  }
  *(_QWORD *)(v12 + 16) = *(_QWORD *)(v12 + 16) & 0xF07FFFFFFFFFFFFFuLL | ((unsigned __int64)(unsigned int)v31 << 55);
  if ( (*(_QWORD *)(v23 + 16) & 2) != 0 )
  {
    v18 = *(_QWORD *)(v23 + 16);
    if ( (*(_BYTE *)(v23 + 34) & 7) == 3 )
    {
      MiUnlinkPageFromListEx(v23, 0);
      v48 = 1;
    }
    else
    {
      v48 = 0;
    }
    *(_QWORD *)(v23 + 16) &= ~2uLL;
    if ( v48 )
    {
      MiInsertPageInList(v23, 8);
    }
  }
  *(_QWORD *)(v23 + 8) = v12;
  *(_QWORD *)(v23 + 40) |= 0x8000000000000000uLL;
  MI_MAKE_PROTECT_WRITE_COPY((__int64 *)(v23 + 16));
  v70 = *(_QWORD *)(v23 + 40) & 0xFFFFFFFFFFLL;
  v63 = MI_READ_PTE_LOCK_FREE((((unsigned __int64)v12 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL);
  v49 = MI_READ_PTE_LOCK_FREE((unsigned __int64)&v63);
  MiSetPfnPteFrame(v23, (v49 >> 12) & 0xFFFFFFFFFFLL);
  MiTransferPageFileOwnership(v50, (__int64)a3);
  v51 = 48 * (((unsigned __int64)MI_READ_PTE_LOCK_FREE((unsigned __int64)&v63) >> 12) & 0xFFFFFFFFFFLL)
      - 0x220000000000LL;
  MiLockNestedPageAtDpcInline(v51);
  *(_QWORD *)(v51 + 24) ^= (*(_QWORD *)(v51 + 24) ^ (*(_QWORD *)(v51 + 24) + 1LL)) & 0x3FFFFFFFFFFFFFFFLL;
  _InterlockedAnd64((volatile signed __int64 *)(v51 + 24), 0x7FFFFFFFFFFFFFFFuLL);
  v52 = v15;
  if ( !MiPteInShadowRange((unsigned __int64)a3) )
  {
LABEL_51:
    v54 = 0;
    goto LABEL_52;
  }
  if ( !MiPteHasShadow() )
  {
    if ( (HIDWORD(KeGetCurrentThread()->ApcState.Process[2].Header.WaitListHead.Flink) & 0x1000) != 0 && (v15 & 1) != 0 )
    {
      v52 = v15 | 0x8000000000000000uLL;
    }
    goto LABEL_51;
  }
  v54 = v53 + 1;
  if ( HIBYTE(word_140C66DBC) == (_BYTE)v53 && ((unsigned __int8)v15 & (unsigned __int8)v54) != 0 )
  {
    v52 = v15 | 0x8000000000000000uLL;
  }
LABEL_52:
  *a3 = v52;
  if ( v54 )
  {
    MiWritePteShadow((__int64)a3, v52);
  }
  _InterlockedAnd64((volatile signed __int64 *)(v23 + 24), 0x7FFFFFFFFFFFFFFFuLL);
  if ( v18 )
  {
    v55 = v18 & 0xFFFFFFFFFFFFFFFBuLL;
    if ( (v18 & 4) == 0 )
    {
      v55 = v18;
    }
    MiReleasePageFileInfo(v61, v55, 1);
  }
  if ( (a9 & 1) != 0 && (_DWORD)v31 != 24 )
  {
    v15 |= 8uLL;
  }
  v56 = 0;
  if ( MiPteInShadowRange((unsigned __int64)a4) )
  {
    if ( MiPteHasShadow() )
    {
      v56 = 1;
      if ( !HIBYTE(word_140C66DBC) )
      {
        v57 = (v15 & 1) == 0;
LABEL_67:
        if ( !v57 )
        {
          v15 |= 0x8000000000000000uLL;
        }
      }
    }
    else if ( (HIDWORD(KeGetCurrentThread()->ApcState.Process[2].Header.WaitListHead.Flink) & 0x1000) != 0 )
    {
      v57 = (v15 & 1) == 0;
      goto LABEL_67;
    }
  }
  *a4 = v15;
  if ( v56 )
  {
    MiWritePteShadow((__int64)a4, v15);
  }
  MiLockAndDecrementShareCount(48 * v70 - 0x220000000000LL, 0);
  _InterlockedExchangeAdd64((volatile signed __int64 *)(a1 + 1272), 0xFFFFFFFFFFFFFFFFuLL);
  return 2LL;
}
