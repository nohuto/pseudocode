/*
 * XREFs of MiFinishHardFault
 * Callers:
 *     MiIssueHardFault
 *     MiPfCompleteInPageSupport
 * Callees:
 *     KeLeaveCriticalRegionThread
 *     KeSetEvent
 *     KeYieldProcessorEx
 *     KiCheckForKernelApcDelivery
 *     KiRemoveSystemWorkPriorityKick
 *     memset
 *     MiAddPageToInsertList
 *     MiAreChargesNeededToLockPage
 *     MiChargeForLockedPage
 *     MiCreateDecayPfn
 *     MiDecayPfnFullyInitialized
 *     MiFreeInPageSupportBlock
 *     MiHardFaultPageRelease
 *     MiInPageGapPage
 *     MiInsertPagesInList
 *     MiInvalidateCollidedIos
 *     MiIsFaultPteIntact
 *     MiLockOwnedProtoPage
 *     MiLockPageInline
 *     MiPfnReferenceCountIsZero
 *     MiReleaseFaultState
 *     MiReleaseFreshPage
 *     MiReleasePrefetchGapPages
 *     MiRelockFaultState
 *     MiRemoveLockedPageCharge
 *     MiRemoveLockedPageChargeAndDecRef
 *     MiReturnCommit
 *     MmCheckCachedPageStates
 *     ObDereferenceObjectDeferDeleteWithTag
 */

__int64 MiFinishHardFault(__int64 a1, __int64 a2, __int64 a3, ...)
{
  __int64 v6; // r8
  __int64 v7; // rdx
  _DWORD *v8; // r9
  __int64 v9; // r12
  unsigned __int64 *v10; // r13
  _DWORD *v11; // rax
  unsigned __int64 *v12; // rbx
  __int64 v13; // rcx
  __int64 v14; // rax
  __int64 v15; // rax
  __int64 v16; // r9
  __int64 v17; // rsi
  __int64 v18; // rax
  __int64 CurrentIrql; // rcx
  bool v20; // zf
  unsigned __int8 v21; // r14
  __int64 v22; // rcx
  __int64 v23; // r8
  __int64 v24; // r9
  int v25; // r14d
  PSLIST_ENTRY DecayPfn; // rcx
  _QWORD *v27; // r12
  unsigned __int64 v28; // r8
  __int64 v29; // rcx
  __int64 *v30; // r15
  __int64 v31; // rbx
  int v32; // ecx
  char v33; // al
  int v34; // r14d
  unsigned __int8 v35; // al
  unsigned __int8 v36; // bl
  __int64 v37; // rcx
  _QWORD *v39; // rcx
  _DWORD *v40; // rbx
  __int64 *v41; // r12
  __int64 v42; // rax
  __int64 v43; // rbx
  unsigned __int64 v44; // rsi
  unsigned __int8 v45; // cl
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v48; // eax
  unsigned __int8 v49; // cl
  struct _KPRCB *v50; // r10
  _DWORD *v51; // r9
  int v52; // eax
  __int64 v53; // rbx
  unsigned __int64 v54; // rsi
  __int64 v55; // r8
  __int64 v56; // r9
  struct _KPRCB *v57; // r8
  __int64 CachedResidentAvailable; // rdx
  signed __int32 v59; // eax
  unsigned __int64 v60; // [rsp+20h] [rbp-E0h]
  int v61; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v62; // [rsp+38h] [rbp-C8h]
  __int64 v63; // [rsp+40h] [rbp-C0h] BYREF
  int v64; // [rsp+48h] [rbp-B8h]
  _BYTE v65[12]; // [rsp+4Ch] [rbp-B4h] BYREF
  unsigned __int64 v66; // [rsp+58h] [rbp-A8h]
  __int64 v67; // [rsp+60h] [rbp-A0h]
  __int16 v68; // [rsp+68h] [rbp-98h]
  int v69; // [rsp+6Ah] [rbp-96h]
  __int16 v70; // [rsp+6Eh] [rbp-92h]
  __int64 v71; // [rsp+70h] [rbp-90h]
  ULONG_PTR BugCheckParameter2; // [rsp+78h] [rbp-88h]
  _DWORD *v73; // [rsp+80h] [rbp-80h]
  unsigned __int64 v74; // [rsp+88h] [rbp-78h]
  __int64 v75; // [rsp+90h] [rbp-70h]
  __int64 v76; // [rsp+98h] [rbp-68h]
  _QWORD v77[20]; // [rsp+A0h] [rbp-60h] BYREF
  int v78; // [rsp+150h] [rbp+50h] BYREF
  int v79; // [rsp+160h] [rbp+60h] BYREF
  __int64 v80; // [rsp+168h] [rbp+68h] BYREF
  va_list va; // [rsp+168h] [rbp+68h]
  va_list va1; // [rsp+170h] [rbp+70h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  v80 = va_arg(va1, _QWORD);
  memset(v77, 0, 0x68uLL);
  v6 = *(_QWORD *)(a1 + 56);
  v7 = *(_QWORD *)(a3 + 152);
  v8 = (_DWORD *)(a3 + 272);
  v9 = *(_QWORD *)(a3 + 232);
  v76 = a1 + 56;
  v10 = 0LL;
  v11 = *(_DWORD **)(a3 + 256);
  memset(v65, 0, sizeof(v65));
  if ( v11 )
  {
    v8 = v11;
  }
  v69 = 0;
  v70 = 0;
  BugCheckParameter2 = 0LL;
  v68 = 0;
  v12 = (unsigned __int64 *)(v8 + 12);
  v13 = (v8[8] + v8[11]) & 0xFFF;
  v14 = (unsigned int)v8[10] + 4095LL;
  v75 = v6;
  v73 = v8;
  v60 = (unsigned __int64)&v8[2 * ((unsigned __int64)(v13 + v14) >> 12) + 10];
  v15 = *(unsigned int *)(a3 + 188);
  if ( (_DWORD)v15 == -1 )
  {
    v66 = -1LL;
  }
  else
  {
    v66 = (unsigned __int64)&v12[v15];
  }
  v16 = 1LL;
  v17 = *(_QWORD *)(a3 + 160);
  v74 = *(_QWORD *)(a3 + 224);
  v18 = *(unsigned int *)(a3 + 192);
  if ( (v18 & 0x100000) != 0 || !v6 || (v18 & 8) != 0 )
  {
    v64 = -1073740748;
    LOBYTE(v78) = 17;
    if ( !v6 )
    {
      LOBYTE(v18) = 17;
      v62 = v18;
      goto LABEL_16;
    }
  }
  else
  {
    v64 = 0;
    LOBYTE(v78) = 17;
  }
  CurrentIrql = KeGetCurrentIrql();
  v62 = CurrentIrql;
  __writecr8(1uLL);
  if ( (*(_DWORD *)(a3 + 192) & 0x1000000) == 0 )
  {
    if ( (*(_BYTE *)(v6 + 184) & 7) != 0 )
    {
      v20 = (*(_WORD *)(v7 + 486))++ == 0xFFFF;
      if ( v20 && *(_QWORD *)(v7 + 152) != v7 + 152 )
      {
        KiCheckForKernelApcDelivery(CurrentIrql, v7);
      }
    }
    else
    {
      KeLeaveCriticalRegionThread(v7);
    }
  }
  MiRelockFaultState(a1 + 56, a2);
  LOBYTE(v18) = v62;
  *(_BYTE *)(a1 + 68) = v62;
LABEL_16:
  if ( v17 )
  {
    if ( (_BYTE)v18 == 17 )
    {
      v21 = MiLockPageInline(v17);
      LOBYTE(v78) = v21;
    }
    else
    {
      v79 = 0;
      while ( _interlockedbittestandset64((volatile signed __int32 *)(v17 + 24), 0x3FuLL) )
      {
        do
        {
          KeYieldProcessorEx(&v79);
        }
        while ( *(__int64 *)(v17 + 24) < 0 );
      }
      v21 = 17;
    }
    if ( !(unsigned int)MiAreChargesNeededToLockPage(v17) || (unsigned int)MiChargeForLockedPage(v22, 1, v23, v24) )
    {
      ++*(_WORD *)(v17 + 32);
    }
    MiLockOwnedProtoPage(v17, v21);
  }
  if ( *(_DWORD *)(a3 + 180) )
  {
    *(_DWORD *)(a3 + 80) = -1073741670;
    *(_QWORD *)(a3 + 88) = 0LL;
  }
  v25 = *(_DWORD *)(a3 + 80);
  if ( *(_QWORD *)(a3 + 16) != a3 + 16 )
  {
    HIBYTE(v68) = MiInvalidateCollidedIos(a3);
    if ( !HIBYTE(v68) )
    {
      *(_DWORD *)(a3 + 80) = -1073741801;
      *(_QWORD *)(a3 + 88) = 0LL;
    }
  }
  if ( v17 )
  {
    v61 = 0;
    while ( _interlockedbittestandset64((volatile signed __int32 *)(v17 + 24), 0x3FuLL) )
    {
      do
      {
        KeYieldProcessorEx(&v61);
      }
      while ( *(__int64 *)(v17 + 24) < 0 );
    }
    if ( (unsigned int)MiRemoveLockedPageCharge(v17) )
    {
      MiPfnReferenceCountIsZero(v17, 0xAAAAAAAAAAAAAAABuLL * ((v17 + 0x220000000000LL) >> 4));
    }
    _InterlockedAnd64((volatile signed __int64 *)(v17 + 24), 0x7FFFFFFFFFFFFFFFuLL);
  }
  if ( v64 >= 0 && !(unsigned int)MiIsFaultPteIntact(a1, v74, v9, (_QWORD *)(a3 + 168)) )
  {
    v64 = -1073740748;
  }
  if ( v25 >= 0
    && ((*(_DWORD *)(a3 + 192) & 8) != 0
     || *(_QWORD *)(a3 + 256)
     || (_DWORD *)v60 != v73 + 12 && v66 > (unsigned __int64)(v73 + 14))
    && (*(_DWORD *)(a3 + 192) & 0x88000) == 0x80000
    && (*(_DWORD *)(a3 + 192) & 0xE00) != 0 )
  {
    DecayPfn = MiCreateDecayPfn();
    BugCheckParameter2 = (ULONG_PTR)DecayPfn;
  }
  else
  {
    DecayPfn = 0LL;
    BugCheckParameter2 = 0LL;
  }
  v27 = 0LL;
  v67 = *(_QWORD *)(a1 + 56);
  v71 = v80;
  v77[2] = 0x3FFFFFFFFFLL;
  v77[3] = 0x3FFFFFFFFFLL;
  v63 = a3;
  LODWORD(v77[1]) = 0;
  LODWORD(v77[12]) = 2;
  v77[11] = DecayPfn;
  if ( (unsigned __int64)v12 > v60 )
  {
    v30 = (__int64 *)(a3 + 248);
    MiInsertPagesInList((__int64)v77, 0);
  }
  else
  {
    do
    {
      v28 = *v12;
      v29 = 48 * *v12 - 0x220000000000LL;
      if ( v29 == qword_140C697C0 || (*(_BYTE *)(v29 + 34) & 7) == 7 && *(_QWORD *)(v29 + 8) == -3LL )
      {
        if ( MiInPageGapPage(v29) )
        {
          *v39 = v27;
          v27 = v39;
        }
      }
      else if ( v29 == *(_QWORD *)(a3 + 248) )
      {
        v10 = v12;
      }
      else
      {
        *(_QWORD *)&v65[4] = v12;
        MiAddPageToInsertList((__int64)v77, &v63, v28, v16);
      }
      ++v12;
      v30 = (__int64 *)(a3 + 248);
    }
    while ( (unsigned __int64)v12 <= v60 );
    MiInsertPagesInList((__int64)v77, 0);
    if ( v27 )
    {
      MiReleasePrefetchGapPages(v27);
    }
  }
  v31 = *v30;
  LODWORD(v80) = 0;
  while ( _interlockedbittestandset64((volatile signed __int32 *)(v31 + 24), 0x3FuLL) )
  {
    do
    {
      KeYieldProcessorEx((__int64 *)va);
    }
    while ( *(__int64 *)(v31 + 24) < 0 );
  }
  v32 = HIWORD(*(_DWORD *)(a3 + 112));
  if ( (*(_DWORD *)(a3 + 112) & 1) != 0 && (_WORD)v32 )
  {
    *(_WORD *)(a3 + 114) = v32 - 1;
  }
  v33 = *(_BYTE *)(v31 + 34) & 0xDF;
  *(_QWORD *)&v65[4] = v10;
  *(_BYTE *)(v31 + 34) = v33;
  *(_QWORD *)v31 = 0LL;
  MiHardFaultPageRelease(&v63, v31);
  v34 = *(_DWORD *)(a3 + 80);
  _InterlockedAnd64((volatile signed __int64 *)(*v30 + 24), 0x7FFFFFFFFFFFFFFFuLL);
  if ( v17 )
  {
    v35 = v78;
    v36 = 17;
    v78 = 0;
    if ( (_BYTE)v62 == 17 )
    {
      v36 = v35;
    }
    while ( _interlockedbittestandset64((volatile signed __int32 *)(v17 + 24), 0x3FuLL) )
    {
      do
      {
        KeYieldProcessorEx(&v78);
      }
      while ( *(__int64 *)(v17 + 24) < 0 );
    }
    *(_BYTE *)(v17 + 34) &= ~0x20u;
    if ( (unsigned int)MiRemoveLockedPageCharge(v17) )
    {
      MiPfnReferenceCountIsZero(v17, 0xAAAAAAAAAAAAAAABuLL * ((v17 + 0x220000000000LL) >> 4));
    }
    _InterlockedAnd64((volatile signed __int64 *)(v17 + 24), 0x7FFFFFFFFFFFFFFFuLL);
    if ( v36 != 17 )
    {
      if ( (_DWORD)KiIrqlFlags )
      {
        v45 = KeGetCurrentIrql();
        if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v45 <= 0xFu && v36 <= 0xFu && v45 >= 2u )
        {
          CurrentPrcb = KeGetCurrentPrcb();
          SchedulerAssist = CurrentPrcb->SchedulerAssist;
          v48 = ~(unsigned __int16)(-1LL << (v36 + 1));
          v20 = (v48 & SchedulerAssist[5]) == 0;
          SchedulerAssist[5] &= v48;
          if ( v20 )
          {
            KiRemoveSystemWorkPriorityKick(CurrentPrcb);
          }
        }
      }
      __writecr8(v36);
    }
  }
  if ( (*(_DWORD *)(a3 + 192) & 0x8000) != 0 )
  {
    v40 = v73;
    MmCheckCachedPageStates(v74 + (*(_DWORD *)(a3 + 96) & 0x3FFFF), (unsigned int)v73[10], 2, 0LL);
    v41 = (__int64 *)(v40 + 12);
    if ( (unsigned __int64)(v40 + 12) <= v60 )
    {
      do
      {
        if ( *v41 < 0 )
        {
          v42 = *v41 & 0x7FFFFFFFFFFFFFFFLL;
          *v41 = v42;
          v43 = 48 * v42 - 0x220000000000LL;
          v44 = (unsigned __int8)MiLockPageInline(v43);
          MiRemoveLockedPageChargeAndDecRef(v43);
          _InterlockedAnd64((volatile signed __int64 *)(v43 + 24), 0x7FFFFFFFFFFFFFFFuLL);
          if ( (_DWORD)KiIrqlFlags )
          {
            v49 = KeGetCurrentIrql();
            if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v49 <= 0xFu && (unsigned __int8)v44 <= 0xFu && v49 >= 2u )
            {
              v50 = KeGetCurrentPrcb();
              v51 = v50->SchedulerAssist;
              v52 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v44 + 1));
              v20 = (v52 & v51[5]) == 0;
              v51[5] &= v52;
              if ( v20 )
              {
                KiRemoveSystemWorkPriorityKick(v50);
              }
            }
          }
          __writecr8(v44);
        }
        ++v41;
      }
      while ( (unsigned __int64)v41 <= v60 );
    }
  }
  if ( BugCheckParameter2 )
  {
    MiDecayPfnFullyInitialized(BugCheckParameter2);
  }
  if ( v75 && (*(_DWORD *)(a3 + 192) & 0x1000000) != 0 )
  {
    MiReleaseFaultState(v76, 0x11u, 0LL);
  }
  if ( (*(_DWORD *)(a3 + 192) & 0x200000) == 0 )
  {
    ObDereferenceObjectDeferDeleteWithTag(*(PVOID *)(a3 + 200), 'tlfD');
  }
  if ( *(int *)(a3 + 176) > 1 )
  {
    KeSetEvent((PRKEVENT)(a3 + 56), 0, 0);
  }
  v37 = *(_QWORD *)(a3 + 104);
  if ( !v37 )
  {
    goto LABEL_70;
  }
  v53 = *(_QWORD *)(qword_140C67488 + 8 * ((*(_QWORD *)(v37 + 40) >> 43) & 0x3FFLL));
  MiReleaseFreshPage(v37);
  v54 = 1LL;
  MiReturnCommit(v53, 1uLL, v55, v56);
  if ( (_UNKNOWN *)v53 != &MiSystemPartition
    || (v57 = KeGetCurrentPrcb(),
        CachedResidentAvailable = (int)v57->CachedResidentAvailable,
        (_DWORD)CachedResidentAvailable == -1) )
  {
LABEL_131:
    _InterlockedExchangeAdd64((volatile signed __int64 *)(v53 + 17280), v54);
    goto LABEL_70;
  }
  if ( (unsigned __int64)(CachedResidentAvailable + 1) > 0x100 )
  {
LABEL_127:
    if ( (int)CachedResidentAvailable > 192
      && (_DWORD)CachedResidentAvailable == _InterlockedCompareExchange(
                                              (volatile signed __int32 *)&v57->CachedResidentAvailable,
                                              192,
                                              CachedResidentAvailable) )
    {
      v54 = (int)CachedResidentAvailable - 192 + 1LL;
    }
    if ( !v54 )
    {
      goto LABEL_70;
    }
    goto LABEL_131;
  }
  while ( 1 )
  {
    v59 = _InterlockedCompareExchange(
            (volatile signed __int32 *)&v57->CachedResidentAvailable,
            CachedResidentAvailable + 1,
            CachedResidentAvailable);
    v20 = (_DWORD)CachedResidentAvailable == v59;
    LODWORD(CachedResidentAvailable) = v59;
    if ( v20 )
    {
      break;
    }
    if ( v59 == -1 || (unsigned __int64)(v59 + 1LL) > 0x100 )
    {
      goto LABEL_127;
    }
  }
LABEL_70:
  if ( v34 < 0 )
  {
    if ( (*(_DWORD *)(a3 + 112) & 3) != 1 )
    {
      goto LABEL_72;
    }
    goto LABEL_92;
  }
  v34 = v64;
  if ( !(_BYTE)v68 )
  {
LABEL_92:
    v34 = -1073740748;
  }
LABEL_72:
  MiFreeInPageSupportBlock((PSLIST_ENTRY)a3);
  return (unsigned int)v34;
}
