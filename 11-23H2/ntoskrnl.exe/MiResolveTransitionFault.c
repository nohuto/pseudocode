/*
 * XREFs of MiResolveTransitionFault
 * Callers:
 *     MiDispatchFault
 *     MiResolveProtoPteFault
 * Callees:
 *     KeBugCheckEx
 *     KeSetEvent
 *     KeYieldProcessorEx
 *     MI_READ_PTE_LOCK_FREE
 *     MiAllocateWsle
 *     MiBadRefCount
 *     MiCaptureDirtyBitToPfn
 *     MiCheckWriteInProgressFault
 *     MiCompleteProtoPteFault
 *     MiFreeInPageSupportBlock
 *     MiHandleCollidedFault
 *     MiHandleSpecialPurposeMemoryCachedFault
 *     MiHandleTransitionFault
 *     MiIsAddressGlobal
 *     MiLockAndDecrementShareCount
 *     MiLockSpecialPurposeMemoryCachedPage
 *     MiMakeProtoReadOnly
 *     MiOkToSetPteDirtyForNotValidFault
 *     MiPfnReferenceCountIsZero
 *     MiPteHasShadow
 *     MiPteInShadowRange
 *     MiQueueCoreWorkingSetEntries
 *     MiReleasePageFileInfo
 *     MiReturnCommit
 *     MiUnlockProtoPoolPage
 *     MiUpdatePfnPriority
 *     MiUserPdeOrAbove
 *     MiWritePteShadow
 */

__int64 MiResolveTransitionFault(__int64 a1, unsigned __int64 a2, __int64 a3, __int64 a4, ...)
{
  __int64 v4; // r13
  __int64 v5; // rsi
  __int64 v6; // r8
  __int64 v8; // rdx
  unsigned __int64 v10; // rbx
  unsigned __int64 v11; // rax
  __int64 v12; // r14
  char v13; // al
  char v14; // dl
  __int64 result; // rax
  __int64 v16; // r9
  __int64 v17; // rax
  __int64 v18; // r8
  unsigned __int64 v19; // rcx
  __int64 v20; // rax
  unsigned __int64 v21; // rbx
  unsigned __int64 v22; // rsi
  unsigned __int64 v23; // rbx
  __int64 v24; // rdx
  __int64 v25; // rax
  __int64 v26; // rax
  unsigned __int64 v27; // rdi
  char v28; // r12
  __int16 v29; // cx
  bool v30; // zf
  __int16 v31; // cx
  __int64 v32; // r9
  __int64 v33; // r10
  __int64 v34; // rax
  int v35; // edx
  int v36; // edi
  unsigned __int64 v37; // rdx
  char v38; // al
  __int64 v39; // r13
  unsigned __int64 v40; // r9
  struct _KPRCB *CurrentPrcb; // r8
  __int64 CachedResidentAvailable; // rdx
  signed __int32 v43; // eax
  _SLIST_ENTRY *v44; // rdi
  unsigned __int64 v45; // rax
  ULONG_PTR v46; // rbx
  unsigned __int64 v47; // rax
  unsigned __int64 v48; // rdi
  int IsAddressGlobal; // eax
  int v50; // edi
  _BYTE *v51; // rax
  __int64 v52; // rax
  struct _LIST_ENTRY *Flink; // rdx
  __int64 v54; // rax
  struct _LIST_ENTRY *v55; // rdx
  __int64 v56; // rax
  struct _LIST_ENTRY *v57; // r8
  __int64 v58; // rax
  __int64 v59; // rax
  __int64 v60; // [rsp+48h] [rbp-70h]
  unsigned int v61; // [rsp+50h] [rbp-68h] BYREF
  int v62; // [rsp+54h] [rbp-64h] BYREF
  __int64 v63; // [rsp+58h] [rbp-60h] BYREF
  PSLIST_ENTRY ListEntry; // [rsp+60h] [rbp-58h] BYREF
  __int64 v65; // [rsp+68h] [rbp-50h]
  __int64 v66; // [rsp+70h] [rbp-48h]
  __int64 v67; // [rsp+78h] [rbp-40h]
  _QWORD *v71; // [rsp+E0h] [rbp+28h] BYREF
  va_list va; // [rsp+E0h] [rbp+28h]
  va_list va1; // [rsp+E8h] [rbp+30h] BYREF

  va_start(va1, a4);
  va_start(va, a4);
  v71 = va_arg(va1, _QWORD *);
  v4 = a3;
  v5 = (__int64)v71;
  v6 = 0LL;
  v67 = *(_QWORD *)(a1 + 56);
  v8 = *(_QWORD *)(a1 + 16);
  v61 = 0;
  *v71 = 0LL;
  v60 = v8;
  ListEntry = 0LL;
  if ( !v4 )
  {
    while ( 1 )
    {
      v45 = MI_READ_PTE_LOCK_FREE(a2);
      v46 = v45;
      if ( (v45 & 0x800) == 0 )
      {
        return 3221226548LL;
      }
      if ( (v45 & 1) == 0 && (!v45 || !qword_140C65C00 || (qword_140C65C00 & v45) != 0) )
      {
        if ( qword_140C65C00 )
        {
          if ( (v45 & 0x10) != 0 )
          {
            v45 &= ~0x10uLL;
          }
          else
          {
            v45 &= ~qword_140C65C00;
          }
        }
        v47 = (v45 >> 12) & 0xFFFFFFFFFFLL;
        if ( v47 <= qword_140C65C60 )
        {
          if ( _bittest64((const signed __int64 *)(48 * v47 - 0x21FFFFFFFFD8LL), 0x36u) )
          {
            v12 = 48 * v47 - 0x220000000000LL;
            LODWORD(v71) = 0;
            while ( _interlockedbittestandset64((volatile signed __int32 *)(v12 + 24), 0x3FuLL) )
            {
              do
              {
                KeYieldProcessorEx((_QWORD **)va);
              }
              while ( *(__int64 *)(v12 + 24) < 0 );
            }
            if ( MI_READ_PTE_LOCK_FREE(a2) == v46 )
            {
              if ( (*(_DWORD *)(*(_QWORD *)(qword_140C67488 + 8 * ((*(_QWORD *)(v12 + 40) >> 43) & 0x3FFLL)) + 4LL) & 0x80u) != 0 )
              {
                v12 = MiLockSpecialPurposeMemoryCachedPage(v12, 2);
                if ( !v12 )
                {
                  return 3221226548LL;
                }
              }
              if ( (*(_QWORD *)(v12 + 8) | 0x8000000000000000uLL) != a2
                && !_bittest64((const signed __int64 *)(v12 + 40), 0x28u) )
              {
                KeBugCheckEx(0x1Au, 0x411uLL, a2, v46, *(_QWORD *)(v12 + 8));
              }
              v10 = *(_QWORD *)a2;
              if ( MiPteInShadowRange(a2)
                && (MiFlags & 0x600000) != 0
                && KeGetCurrentThread()->ApcState.Process->AddressPolicy != 1
                && (v10 & 1) != 0
                && ((v10 & 0x20) == 0 || (v10 & 0x42) == 0) )
              {
                Flink = KeGetCurrentThread()->ApcState.Process[1].ProcessListEntry.Flink;
                if ( Flink )
                {
                  v54 = *((_QWORD *)&Flink->Flink + ((a2 >> 3) & 0x1FF));
                  if ( (v54 & 0x20) != 0 )
                  {
                    v10 |= 0x20uLL;
                  }
                  if ( (v54 & 0x42) != 0 )
                  {
                    v10 |= 0x42uLL;
                  }
                }
              }
              v8 = v60;
              v6 = 0LL;
              goto LABEL_7;
            }
            _InterlockedAnd64((volatile signed __int64 *)(v12 + 24), 0x7FFFFFFFFFFFFFFFuLL);
          }
        }
      }
    }
  }
  v10 = *(_QWORD *)a2;
  if ( a2 >= 0xFFFFF6FB7DBED000uLL
    && a2 <= 0xFFFFF6FB7DBED7F8uLL
    && (MiFlags & 0x600000) != 0
    && KeGetCurrentThread()->ApcState.Process->AddressPolicy != 1
    && (v10 & 1) != 0
    && ((v10 & 0x20) == 0 || (v10 & 0x42) == 0) )
  {
    v55 = KeGetCurrentThread()->ApcState.Process[1].ProcessListEntry.Flink;
    if ( v55 )
    {
      v56 = *((_QWORD *)&v55->Flink + ((a2 >> 3) & 0x1FF));
      if ( (v56 & 0x20) != 0 )
      {
        v10 |= 0x20uLL;
      }
      if ( (v56 & 0x42) != 0 )
      {
        v10 |= 0x42uLL;
      }
    }
    v8 = v60;
  }
  v11 = v10;
  if ( qword_140C65C00 && (v10 & 0x10) == 0 )
  {
    v11 = v10 & ~qword_140C65C00;
  }
  v12 = 48 * ((v11 >> 12) & 0xFFFFFFFFFFLL) - 0x220000000000LL;
LABEL_7:
  v13 = *(_BYTE *)(v12 + 35);
  if ( (v13 & 0x10) != 0 )
  {
    if ( (v13 & 0x40) != 0 )
    {
      v50 = -1073740023;
      goto LABEL_109;
    }
    v50 = -1073741801;
LABEL_180:
    *(_DWORD *)(a1 + 80) |= 0x40u;
    goto LABEL_109;
  }
  v66 = v8 & 1;
  if ( (v8 & 1) == 0 || *(_BYTE *)(v8 & 0xFFFFFFFFFFFFFFFEuLL) != 1 )
  {
    if ( (*(_DWORD *)(*(_QWORD *)(qword_140C67488 + 8 * ((*(_QWORD *)(v12 + 40) >> 43) & 0x3FFLL)) + 4LL) & 0x80u) == 0 )
    {
LABEL_10:
      __incgsdword(0x2E98u);
      v14 = *(_BYTE *)(v12 + 34);
      if ( (v14 & 8) != 0 )
      {
        v50 = MiCheckWriteInProgressFault(v12);
        if ( v50 < 0 )
        {
          goto LABEL_180;
        }
      }
      if ( (v14 & 0x20) != 0 )
      {
        result = MiHandleCollidedFault(a1, (__int64 *)a2, v4, v12, v5, &v61);
        if ( v61 <= 1 || (int)result < 0 )
        {
          return result;
        }
      }
      else
      {
        v63 = v6;
        result = MiHandleTransitionFault(
                   (unsigned __int64 *)a1,
                   (__int64 *)a2,
                   v4,
                   (volatile signed __int32 *)v12,
                   (unsigned __int64)&v63,
                   v10,
                   (__int64 **)&ListEntry);
        if ( (int)result < 0 )
        {
          return result;
        }
        if ( v63 )
        {
          v12 = v63;
        }
      }
      v16 = a4;
      v17 = *(_QWORD *)(a1 + 16);
      v18 = a4;
      if ( (v17 & 1) != 0 && *(_BYTE *)(v17 & 0xFFFFFFFFFFFFFFFEuLL) == 4 )
      {
        v10 = -865LL;
        *(_QWORD *)a2 = *(_QWORD *)a2 & 0xFFFFFFFFFFFFFC1FuLL | 0x80;
      }
      if ( ((v10 >> 5) & 0x1F) == 0x18 )
      {
        MiMakeProtoReadOnly((unsigned __int64 *)a2, v12);
        v18 = a4;
        v16 = a4;
      }
      v19 = *(_QWORD *)a2;
      if ( a2 >= 0xFFFFF6FB7DBED000uLL
        && a2 <= 0xFFFFF6FB7DBED7F8uLL
        && (MiFlags & 0x600000) != 0
        && KeGetCurrentThread()->ApcState.Process->AddressPolicy != 1
        && (v19 & 1) != 0
        && ((v19 & 0x20) == 0 || (v19 & 0x42) == 0) )
      {
        v57 = KeGetCurrentThread()->ApcState.Process[1].ProcessListEntry.Flink;
        if ( v57 )
        {
          v58 = *((_QWORD *)&v57->Flink + ((a2 >> 3) & 0x1FF));
          if ( (v58 & 0x20) != 0 )
          {
            v19 |= 0x20uLL;
          }
          if ( (v58 & 0x42) != 0 )
          {
            v19 |= 0x42uLL;
          }
        }
        v18 = a4;
      }
      v20 = v19;
      if ( qword_140C65C00 && (v19 & 0x10) == 0 )
      {
        v20 = v19 & ~qword_140C65C00;
      }
      v21 = v20 & 0xFFFFFFFFFF000LL | MmProtectToPteMask[(v19 >> 5) & 0x1F] & 0xFFF0000000000E7FuLL | 0x21;
      if ( a2 < 0xFFFFF68000000000uLL || a2 > 0xFFFFF6FFFFFFFFFFuLL )
      {
        goto LABEL_24;
      }
      if ( a2 >= 0xFFFFF6FB40000000uLL && a2 <= 0xFFFFF6FB7FFFFFFFuLL )
      {
        v21 = a2 == 0xFFFFF6FB7DBEDF68uLL
            ? v20 & 0xFFFFFFFFFF000LL | MmProtectToPteMask[(v19 >> 5) & 0x1F] & 0xFFF0000000000E7FuLL | 0x8000000000000021uLL
            : v20 & 0xFFFFFFFFFF000LL | MmProtectToPteMask[(v19 >> 5) & 0x1F] & 0x7FF0000000000E7FLL | 0x21;
        if ( (unsigned int)MiUserPdeOrAbove(a2) )
        {
          v21 |= 4uLL;
        }
      }
      if ( a2 <= 0xFFFFF6BFFFFFFF78uLL )
      {
        v21 |= 4uLL;
      }
      IsAddressGlobal = MiIsAddressGlobal((__int64)(a2 << 25) >> 16);
      v18 = a4;
      v16 = a4;
      if ( IsAddressGlobal )
      {
LABEL_24:
        v21 |= 0x100uLL;
      }
      v22 = ZeroPte;
      v23 = v21 & 0xF0FFFFFFFFFFFFFFuLL | 0xA00000000000000LL;
      v24 = *(_QWORD *)(qword_140C67488 + 8 * ((*(_QWORD *)(v12 + 40) >> 43) & 0x3FFLL));
      v25 = *(_QWORD *)(v12 + 16);
      v65 = v24;
      if ( (v25 & 0x400) == 0 && (v25 & 4) != 0 && (unsigned __int16)v25 >> 12 == *(_DWORD *)(v24 + 1188) )
      {
        v59 = MiCaptureDirtyBitToPfn(v12);
        v18 = a4;
        v22 = v59;
        v16 = a4;
      }
      v26 = *(_QWORD *)(v12 + 16);
      if ( (v26 & 0x400) == 0 && (v26 & 0x4000000) != 0 )
      {
        v23 |= 0x40uLL;
      }
      if ( (v23 & 0x800) == 0 )
      {
LABEL_28:
        if ( *(__int64 *)(v12 + 40) >= 0 )
        {
          goto LABEL_31;
        }
        goto LABEL_29;
      }
      if ( v16 && !MiOkToSetPteDirtyForNotValidFault(v23, *(_QWORD *)a1) )
      {
        v18 = 0LL;
      }
      if ( (*(_BYTE *)(v12 + 34) & 0x10) != 0 )
      {
        if ( !v18 )
        {
          if ( *(_QWORD *)a1 >= 0xFFFF800000000000uLL )
          {
            v23 |= 0x42uLL;
          }
          goto LABEL_28;
        }
      }
      else
      {
        if ( !v18 )
        {
          goto LABEL_28;
        }
        if ( *(__int64 *)(v12 + 40) < 0 )
        {
LABEL_29:
          v27 = v23;
          if ( MiPteInShadowRange(a2) )
          {
            if ( MiPteHasShadow() )
            {
              if ( !HIBYTE(word_140C66DBC) && (v23 & 1) != 0 )
              {
                v27 = v23 | 0x8000000000000000uLL;
              }
              *(_QWORD *)a2 = v27;
              MiWritePteShadow(a2, v27);
              goto LABEL_31;
            }
            if ( (HIDWORD(KeGetCurrentThread()->ApcState.Process[2].Header.WaitListHead.Flink) & 0x1000) != 0
              && (v23 & 1) != 0 )
            {
              v27 = v23 | 0x8000000000000000uLL;
            }
          }
          *(_QWORD *)a2 = v27;
LABEL_31:
          _InterlockedAnd64((volatile signed __int64 *)(v12 + 24), 0x7FFFFFFFFFFFFFFFuLL);
          v28 = 1;
          if ( !v4 )
          {
            goto LABEL_55;
          }
          v62 = 0;
          while ( _interlockedbittestandset64((volatile signed __int32 *)(v4 + 24), 0x3FuLL) )
          {
            do
            {
              KeYieldProcessorEx(&v62);
            }
            while ( *(__int64 *)(v4 + 24) < 0 );
          }
          *(_BYTE *)(v4 + 34) &= ~0x20u;
          v29 = *(_WORD *)(v4 + 32);
          if ( !v29 )
          {
            MiBadRefCount(v4);
          }
          v30 = v29 == 1;
          v31 = v29 - 1;
          *(_WORD *)(v4 + 32) = v31;
          if ( v30 && _bittest64((const signed __int64 *)(v4 + 40), 0x35u) )
          {
            goto LABEL_210;
          }
          v32 = *(_QWORD *)(v4 + 40);
          if ( (v32 & 0x10000000000LL) != 0 || (v32 & 0x20000000000000LL) != 0 )
          {
            goto LABEL_54;
          }
          v33 = *(_QWORD *)(v4 + 24);
          v34 = v33 & 0x3FFFFFFFFFFFFFFFLL;
          v35 = 0;
          if ( v31 )
          {
            if ( v31 == 1 )
            {
              if ( v34 || (*(_BYTE *)(v4 + 34) & 8) != 0 )
              {
                v35 = 1;
              }
              if ( !v35 )
              {
                goto LABEL_54;
              }
            }
            else if ( v31 != 2 || !v34 || (*(_BYTE *)(v4 + 34) & 8) == 0 )
            {
              goto LABEL_54;
            }
            v36 = 0;
          }
          else
          {
            v36 = 1;
          }
          v37 = *(_QWORD *)(v4 + 8) | 0x8000000000000000uLL;
          if ( v37 > 0xFFFFF6BFFFFFFF78uLL || v37 < 0xFFFFF68000000000uLL )
          {
            v38 = *(_BYTE *)(v4 + 35);
            if ( (v38 & 0x20) != 0 )
            {
              *(_BYTE *)(v4 + 35) = v38 & 0xDF;
LABEL_53:
              if ( !v36 )
              {
LABEL_54:
                _InterlockedAnd64((volatile signed __int64 *)(v4 + 24), 0x7FFFFFFFFFFFFFFFuLL);
LABEL_55:
                if ( v22 )
                {
                  MiReleasePageFileInfo(v65, v22, 1);
                }
                v44 = ListEntry;
                if ( ListEntry )
                {
                  if ( SLODWORD(ListEntry[11].Next) > 1 )
                  {
                    KeSetEvent((PRKEVENT)(&ListEntry[3].Next + 1), 0, 0);
                  }
                  MiFreeInPageSupportBlock(v44);
                }
                if ( *(__int64 *)(v12 + 40) < 0 )
                {
                  result = MiCompleteProtoPteFault((ULONG_PTR *)a1, v23, a4, 0, v60);
                  if ( (int)result < 0 )
                  {
                    return result;
                  }
                  return 272LL;
                }
                if ( v66 )
                {
                  v51 = (_BYTE *)(v60 & 0xFFFFFFFFFFFFFFFEuLL);
                  if ( *(_BYTE *)(v60 & 0xFFFFFFFFFFFFFFFEuLL) == 4 )
                  {
                    if ( MiPteInShadowRange(a2) )
                    {
                      if ( MiPteHasShadow() )
                      {
                        if ( !HIBYTE(word_140C66DBC) && (v23 & 1) != 0 )
                        {
                          v23 |= 0x8000000000000000uLL;
                        }
                        *(_QWORD *)a2 = v23;
                        MiWritePteShadow(a2, v23);
                        return 272LL;
                      }
                      if ( (HIDWORD(KeGetCurrentThread()->ApcState.Process[2].Header.WaitListHead.Flink) & 0x1000) != 0
                        && (v23 & 1) != 0 )
                      {
                        v23 |= 0x8000000000000000uLL;
                      }
                    }
                    *(_QWORD *)a2 = v23;
                    return 272LL;
                  }
                  v48 = 0LL;
                  if ( *v51 != 3 )
                  {
                    v28 = 0;
                    if ( *v51 == 5 )
                    {
                      v48 = v60 & 0xFFFFFFFFFFFFFFFEuLL;
                    }
                  }
                }
                else
                {
                  v28 = 0;
                  v48 = 0LL;
                }
                if ( (*(_BYTE *)(a1 + 69) & 8) != 0 )
                {
                  v52 = *(_QWORD *)(a1 + 16);
                  if ( (v52 & 1) == 0 || *(_BYTE *)(v52 & 0xFFFFFFFFFFFFFFFEuLL) != 2 )
                  {
                    v23 &= ~0x20uLL;
                  }
                }
                if ( (unsigned int)MiQueueCoreWorkingSetEntries(a1 + 56, a2, v12) )
                {
                  v28 |= 4u;
                }
                if ( !(unsigned int)MiAllocateWsle(v67, a2, (_QWORD *)v12, 0, v23, v28, v48) )
                {
                  MiLockAndDecrementShareCount(v12, 0);
                  if ( (v28 & 4) != 0 )
                  {
                    --*(_WORD *)(a1 + 66);
                  }
                  return 3221225495LL;
                }
                return 272LL;
              }
LABEL_210:
              MiPfnReferenceCountIsZero(v4, 0xAAAAAAAAAAAAAAABuLL * ((v4 + 0x220000000000LL) >> 4));
              goto LABEL_54;
            }
          }
          v39 = *(_QWORD *)(qword_140C67488 + 8 * (((unsigned __int64)v32 >> 43) & 0x3FF));
          if ( v32 < 0 && (*(_DWORD *)(a3 + 16) & 0x400LL) != 0
            || v37 <= 0xFFFFF6BFFFFFFF78uLL && v37 >= 0xFFFFF68000000000uLL && (*(_BYTE *)(a3 + 35) & 0x20) != 0
            || v36 && (v33 & 0x4000000000000000LL) != 0 )
          {
            MiReturnCommit(
              *(_QWORD *)(qword_140C67488 + 8 * (((unsigned __int64)v32 >> 43) & 0x3FF)),
              1uLL,
              0xFFFFF6BFFFFFFF78uLL,
              v32);
          }
          v40 = 1LL;
          if ( (unsigned __int16 *)v39 != MiSystemPartition )
          {
            goto LABEL_146;
          }
          CurrentPrcb = KeGetCurrentPrcb();
          CachedResidentAvailable = (int)CurrentPrcb->CachedResidentAvailable;
          if ( (_DWORD)CachedResidentAvailable == -1 )
          {
            goto LABEL_146;
          }
          if ( (unsigned __int64)(CachedResidentAvailable + 1) <= 0x100 )
          {
            do
            {
              v43 = _InterlockedCompareExchange(
                      (volatile signed __int32 *)&CurrentPrcb->CachedResidentAvailable,
                      CachedResidentAvailable + 1,
                      CachedResidentAvailable);
              v30 = (_DWORD)CachedResidentAvailable == v43;
              LODWORD(CachedResidentAvailable) = v43;
              if ( v30 )
              {
                goto LABEL_52;
              }
            }
            while ( v43 != -1 && (unsigned __int64)(v43 + 1LL) <= 0x100 );
          }
          if ( (int)CachedResidentAvailable > 192
            && (_DWORD)CachedResidentAvailable == _InterlockedCompareExchange(
                                                    (volatile signed __int32 *)&CurrentPrcb->CachedResidentAvailable,
                                                    192,
                                                    CachedResidentAvailable) )
          {
            v40 = (int)CachedResidentAvailable - 192 + 1LL;
          }
          if ( v40 )
          {
LABEL_146:
            _InterlockedExchangeAdd64((volatile signed __int64 *)(v39 + 17280), v40);
          }
LABEL_52:
          v4 = a3;
          goto LABEL_53;
        }
        v22 = MiCaptureDirtyBitToPfn(v12);
      }
      v23 |= 0x42uLL;
      goto LABEL_28;
    }
    v12 = MiHandleSpecialPurposeMemoryCachedFault(a1, *(_QWORD *)a1, (__int64 *)a2, v12);
    if ( v12 )
    {
      v10 = MI_READ_PTE_LOCK_FREE(a2);
      v6 = 0LL;
      goto LABEL_10;
    }
    if ( v4 )
    {
      MiUnlockProtoPoolPage(v4, 0x11u);
    }
    return 3221226548LL;
  }
  MiUpdatePfnPriority(v12, *(_DWORD *)((v8 & 0xFFFFFFFFFFFFFFFEuLL) + 80) & 7, 0LL);
  v50 = 0;
LABEL_109:
  _InterlockedAnd64((volatile signed __int64 *)(v12 + 24), 0x7FFFFFFFFFFFFFFFuLL);
  if ( v4 )
  {
    MiUnlockProtoPoolPage(v4, 0x11u);
  }
  return (unsigned int)v50;
}
