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
  __int64 v16; // rsi
  __int64 v17; // r8
  __int64 v18; // rax
  int v19; // r9d
  volatile signed __int64 *v20; // rdi
  __int64 v21; // rdx
  __int64 v23; // rbp
  unsigned __int64 v24; // rax
  __int64 v25; // rdx
  unsigned __int64 v26; // rdi
  __int64 v27; // r12
  _MMSUPPORT_FULL *v28; // r12
  signed __int32 v29; // eax
  unsigned int v30; // ebp
  ULONG_PTR Page; // rax
  unsigned __int8 v32; // bl
  volatile signed __int64 *v33; // rsi
  LONG *v34; // rdi
  KIRQL v35; // al
  ULONG_PTR v36; // rax
  __int64 v37; // rdi
  int v38; // r15d
  int v39; // edx
  __int64 v40; // r8
  bool v41; // zf
  __int64 v42; // rax
  __int64 v43; // rcx
  int v44; // eax
  unsigned __int64 v45; // rax
  __int64 v46; // rcx
  __int64 v47; // rdi
  unsigned __int64 v48; // rdi
  int v49; // edx
  int v50; // eax
  unsigned __int64 v51; // rdx
  int v52; // esi
  bool v53; // zf
  __int64 v54; // rbx
  LONG *SharedVm; // rbx
  char v56; // [rsp+30h] [rbp-88h]
  __int64 v57; // [rsp+38h] [rbp-80h]
  int v58; // [rsp+40h] [rbp-78h]
  __int64 v59; // [rsp+48h] [rbp-70h] BYREF
  volatile signed __int64 *v60; // [rsp+50h] [rbp-68h]
  LIST_ENTRY v61; // [rsp+58h] [rbp-60h] BYREF
  __int64 v62; // [rsp+68h] [rbp-50h]
  __int64 v63; // [rsp+70h] [rbp-48h]
  int v65; // [rsp+C8h] [rbp+10h]
  __int64 v66; // [rsp+C8h] [rbp+10h]

  v12 = a5;
  v59 = 0LL;
  v61 = 0LL;
  v15 = MiSwizzleInvalidPte((a5 << 16) | 0x400);
  v16 = ZeroPte;
  v62 = v15;
  v18 = *(unsigned __int16 *)(v17 + 1838);
  v63 = ZeroPte;
  v56 = v19;
  v65 = v19;
  v20 = *(volatile signed __int64 **)(qword_140C67488 + 8 * v18);
  v57 = (__int64)v20;
  v60 = *(volatile signed __int64 **)(qword_140C67488 + 8LL * *(unsigned __int16 *)(v21 + 1838));
  if ( v60 != v20 )
  {
    v56 = (a9 & 1) + 2;
    if ( (unsigned int)MiGetCrossPartitionCloneCharges(v20, v56) )
    {
      v65 = 1;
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
      v37 = v57;
LABEL_17:
      if ( v65 )
      {
        MiReturnCrossPartitionCloneCharges(v37, v56);
      }
      return 0LL;
    }
    v24 = MI_READ_PTE_LOCK_FREE((unsigned __int64)a3);
    LODWORD(v25) = 0;
    v26 = v24;
    v27 = (v24 >> 5) & 0x1F;
    if ( !*(_WORD *)(v23 + 32)
      && ((v24 >> 5) & 0x18) != 0x10
      && !(unsigned int)MI_IS_SOFTWARE_PTE_SHADOW_STACK((_QWORD *)(v23 + 16)) )
    {
      break;
    }
    v28 = (_MMSUPPORT_FULL *)(a1 + 1664);
    v58 = *(unsigned __int8 *)(v23 + 34) >> 6;
    if ( *a8 != -1LL )
    {
      v37 = v57;
      if ( v65 != (_DWORD)v25 )
      {
        MiReturnCrossPartitionCloneCharges(v57, v56);
        v65 = 0;
      }
      v54 = 48 * *a8 - 0x220000000000LL;
      MiLockNestedPageAtDpcInline(v54);
      MiFinalizePageAttribute(v54, v58, 1);
      _InterlockedAnd64((volatile signed __int64 *)(v54 + 24), 0x7FFFFFFFFFFFFFFFuLL);
      if ( (*(_BYTE *)(v23 + 34) & 0x20) != 0 && (MiFlushTbList(a7), (*(_BYTE *)(v23 + 34) & 8) != 0) )
      {
        _InterlockedAnd64((volatile signed __int64 *)(v23 + 24), 0x7FFFFFFFFFFFFFFFuLL);
        MiUnlockWorkingSetExclusive(v28, a10);
        KeDelayExecutionThread(0, 0, (PLARGE_INTEGER)&MiShortTime);
        SharedVm = (LONG *)MiGetSharedVm(v28);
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
    MiInitializePageColorBase((__int64)v28, v25, &v61);
    v29 = _InterlockedExchangeAdd((volatile signed __int32 *)v61.Flink, 1u);
    v30 = HIDWORD(v61.Blink) | v29 & (__int64)v61.Blink;
    Page = MiGetPage((__int64)v60, v30, 0);
    *a8 = Page;
    if ( Page == -1LL )
    {
      v32 = a10;
      v33 = v60;
      do
      {
        MiFlushTbList(a7);
        MiUnlockWorkingSetExclusive(v28, v32);
        MiWaitForFreePage(v33);
        v34 = (LONG *)MiGetSharedVm(v28);
        v35 = ExAcquireSpinLockExclusive(v34);
        v34[1] = 0;
        v32 = v35;
        MiMakeSystemAddressValid((ULONG_PTR)a3, 0LL, 0, v35, 1);
        v36 = MiGetPage((__int64)v33, v30, 0);
        *a8 = v36;
      }
      while ( v36 == -1LL );
      v16 = v63;
      v12 = a5;
      a10 = v32;
      v15 = v62;
    }
    if ( (MI_READ_PTE_LOCK_FREE((unsigned __int64)a3) & 0x401) != 0 )
    {
      goto LABEL_16;
    }
  }
  *(_QWORD *)v12 = v25;
  v38 = v25;
  if ( MiPteInShadowRange(v12) )
  {
    if ( MiPteHasShadow() )
    {
      v38 = v39 + 1;
      if ( HIBYTE(word_140C66DBC) == (_BYTE)v39 )
      {
        v41 = ((unsigned __int8)v26 & (unsigned __int8)v38) == 0;
LABEL_26:
        if ( !v41 )
        {
          v26 |= v40;
        }
      }
    }
    else if ( (HIDWORD(KeGetCurrentThread()->ApcState.Process[2].Header.WaitListHead.Flink) & 0x1000) != 0 )
    {
      v41 = (v26 & 1) == 0;
      goto LABEL_26;
    }
  }
  *(_QWORD *)v12 = v26;
  if ( v38 )
  {
    MiWritePteShadow(v12);
  }
  MI_MAKE_PROTECT_WRITE_COPY((__int64 *)v12);
  v42 = 0LL;
  *(_QWORD *)(v12 + 16) = 0LL;
  if ( v65 )
  {
    v42 = 0x1000000000000000LL;
    v43 = 1LL;
    *(_QWORD *)(v12 + 16) = 0x1000000000000000LL;
  }
  else
  {
    v43 = 0LL;
  }
  *(_QWORD *)(v12 + 8) = v43;
  *(_QWORD *)(v12 + 24) = 2LL;
  if ( (a9 & 1) != 0 )
  {
    *(_QWORD *)(v12 + 16) = v42 & 0xDF80000000000000uLL | 0x2000000000000001LL;
    _InterlockedIncrement64((volatile signed __int64 *)(v57 + 17848));
    if ( (v56 & 1) != 0 )
    {
      ++*a11;
    }
    else
    {
      ++a11[1];
    }
  }
  *(_QWORD *)(v12 + 16) = *(_QWORD *)(v12 + 16) & 0xF07FFFFFFFFFFFFFuLL | ((unsigned __int64)(unsigned int)v27 << 55);
  if ( (*(_QWORD *)(v23 + 16) & 2) != 0 )
  {
    v16 = *(_QWORD *)(v23 + 16);
    if ( (*(_BYTE *)(v23 + 34) & 7) == 3 )
    {
      MiUnlinkPageFromListEx(v23, 0);
      v44 = 1;
    }
    else
    {
      v44 = 0;
    }
    *(_QWORD *)(v23 + 16) &= ~2uLL;
    if ( v44 )
    {
      MiInsertPageInList(v23, 8);
    }
  }
  *(_QWORD *)(v23 + 8) = v12;
  *(_QWORD *)(v23 + 40) |= 0x8000000000000000uLL;
  MI_MAKE_PROTECT_WRITE_COPY((__int64 *)(v23 + 16));
  v66 = *(_QWORD *)(v23 + 40) & 0xFFFFFFFFFFLL;
  v59 = MI_READ_PTE_LOCK_FREE((((unsigned __int64)v12 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL);
  v45 = MI_READ_PTE_LOCK_FREE((unsigned __int64)&v59);
  MiSetPfnPteFrame(v23, (v45 >> 12) & 0xFFFFFFFFFFLL);
  MiTransferPageFileOwnership(v46, (__int64)a3);
  v47 = 48 * (((unsigned __int64)MI_READ_PTE_LOCK_FREE((unsigned __int64)&v59) >> 12) & 0xFFFFFFFFFFLL)
      - 0x220000000000LL;
  MiLockNestedPageAtDpcInline(v47);
  *(_QWORD *)(v47 + 24) ^= (*(_QWORD *)(v47 + 24) ^ (*(_QWORD *)(v47 + 24) + 1LL)) & 0x3FFFFFFFFFFFFFFFLL;
  _InterlockedAnd64((volatile signed __int64 *)(v47 + 24), 0x7FFFFFFFFFFFFFFFuLL);
  v48 = v15;
  if ( !MiPteInShadowRange((unsigned __int64)a3) )
  {
LABEL_51:
    v50 = 0;
    goto LABEL_52;
  }
  if ( !MiPteHasShadow() )
  {
    if ( (HIDWORD(KeGetCurrentThread()->ApcState.Process[2].Header.WaitListHead.Flink) & 0x1000) != 0 && (v15 & 1) != 0 )
    {
      v48 = v15 | 0x8000000000000000uLL;
    }
    goto LABEL_51;
  }
  v50 = v49 + 1;
  if ( HIBYTE(word_140C66DBC) == (_BYTE)v49 && ((unsigned __int8)v15 & (unsigned __int8)v50) != 0 )
  {
    v48 = v15 | 0x8000000000000000uLL;
  }
LABEL_52:
  *a3 = v48;
  if ( v50 )
  {
    MiWritePteShadow((__int64)a3);
  }
  _InterlockedAnd64((volatile signed __int64 *)(v23 + 24), 0x7FFFFFFFFFFFFFFFuLL);
  if ( v16 )
  {
    v51 = v16 & 0xFFFFFFFFFFFFFFFBuLL;
    if ( (v16 & 4) == 0 )
    {
      v51 = v16;
    }
    MiReleasePageFileInfo(v57, v51, 1);
  }
  if ( (a9 & 1) != 0 && (_DWORD)v27 != 24 )
  {
    v15 |= 8uLL;
  }
  v52 = 0;
  if ( MiPteInShadowRange((unsigned __int64)a4) )
  {
    if ( MiPteHasShadow() )
    {
      v52 = 1;
      if ( !HIBYTE(word_140C66DBC) )
      {
        v53 = (v15 & 1) == 0;
LABEL_67:
        if ( !v53 )
        {
          v15 |= 0x8000000000000000uLL;
        }
      }
    }
    else if ( (HIDWORD(KeGetCurrentThread()->ApcState.Process[2].Header.WaitListHead.Flink) & 0x1000) != 0 )
    {
      v53 = (v15 & 1) == 0;
      goto LABEL_67;
    }
  }
  *a4 = v15;
  if ( v52 )
  {
    MiWritePteShadow((__int64)a4);
  }
  MiLockAndDecrementShareCount((struct _KTHREAD *)(48 * v66 - 0x220000000000LL), 0);
  _InterlockedExchangeAdd64((volatile signed __int64 *)(a1 + 1272), 0xFFFFFFFFFFFFFFFFuLL);
  return 2LL;
}
