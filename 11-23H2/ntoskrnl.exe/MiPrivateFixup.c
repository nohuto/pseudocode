/*
 * XREFs of MiPrivateFixup
 * Callers:
 *     MiCompleteProtoPteFault
 * Callees:
 *     KeSetEvent
 *     KiCheckForKernelApcDelivery
 *     KiRemoveSystemWorkPriorityKick
 *     MI_READ_PTE_LOCK_FREE
 *     MiAddLockedPageCharge
 *     MiAllocateDriverPage
 *     MiCopyPage
 *     MiDereferenceControlAreaProbe
 *     MiFreeInPageSupportBlock
 *     MiGetEffectivePagePriorityThread
 *     MiGetInPageSupportBlock
 *     MiGetPage
 *     MiGetPfnChannel
 *     MiInitializeReadInProgressPfn
 *     MiIsFaultPteIntact
 *     MiLockPageInline
 *     MiMakeProtectionPfnCompatible
 *     MiMakeValidPte
 *     MiObtainFaultCharges
 *     MiPteHasShadow
 *     MiPteInShadowRange
 *     MiReleaseFaultState
 *     MiReleaseFreshPage
 *     MiReleasePtes
 *     MiRelocateImagePfn
 *     MiRelockFaultState
 *     MiRemoveLockedPageChargeAndDecRef
 *     MiReservePtes
 *     MiReturnFaultCharges
 *     MiSearchNumaNodeTable
 *     MiWritePteShadow
 */

__int64 __fastcall MiPrivateFixup(__int64 a1, __int64 **a2, unsigned int a3, __int64 a4, __int64 a5, char a6)
{
  __int64 v6; // rdx
  struct _KTHREAD *CurrentThread; // r13
  unsigned __int64 v10; // rdi
  __int64 Process; // rcx
  struct _KTHREAD *v12; // rax
  unsigned int v13; // ebx
  void *v14; // r15
  bool v15; // zf
  __int64 v16; // rsi
  ULONG_PTR v17; // rdi
  __int64 v18; // r9
  int v19; // ebx
  int PfnChannel; // eax
  ULONG_PTR DriverPage; // rdi
  unsigned __int64 v22; // rbx
  __int64 v23; // rdi
  char *v24; // r14
  char EffectivePagePriorityThread; // al
  unsigned __int64 v26; // rcx
  __int64 v27; // r8
  unsigned __int64 v28; // r15
  __int64 *v29; // rax
  __int64 v30; // rax
  unsigned __int8 v31; // bl
  ULONG_PTR v32; // r15
  int ProtectionPfnCompatible; // eax
  unsigned __int64 ValidPte; // rbx
  int v35; // ecx
  __int64 *v36; // rbx
  __int64 v37; // rdx
  unsigned int v38; // ebx
  int IsFaultPteIntact; // r12d
  unsigned __int64 v40; // r15
  __int64 v41; // rcx
  char v42; // al
  unsigned __int8 CurrentIrql; // cl
  unsigned __int8 v45; // di
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v48; // eax
  unsigned __int8 v49; // cl
  struct _KPRCB *v50; // r10
  _DWORD *v51; // r9
  int v52; // eax
  unsigned __int8 v53; // al
  struct _KPRCB *v54; // r9
  _DWORD *v55; // r8
  int v56; // eax
  int v57; // [rsp+30h] [rbp-61h]
  ULONG_PTR BugCheckParameter3; // [rsp+50h] [rbp-41h] BYREF
  __int64 *v59; // [rsp+58h] [rbp-39h]
  unsigned __int64 v60; // [rsp+60h] [rbp-31h]
  unsigned __int64 v61; // [rsp+68h] [rbp-29h]
  __int64 v62; // [rsp+70h] [rbp-21h]
  __int64 v63; // [rsp+78h] [rbp-19h] BYREF
  __int64 v64; // [rsp+80h] [rbp-11h]
  ULONG_PTR BugCheckParameter2; // [rsp+88h] [rbp-9h]
  __int64 v66[9]; // [rsp+90h] [rbp-1h] BYREF
  unsigned __int8 v67; // [rsp+E8h] [rbp+57h] BYREF
  __int64 **v68; // [rsp+F0h] [rbp+5Fh]
  unsigned int v69; // [rsp+F8h] [rbp+67h]
  __int64 v70; // [rsp+100h] [rbp+6Fh]

  v70 = a4;
  v69 = a3;
  v68 = a2;
  v6 = *(_QWORD *)(a1 + 56);
  CurrentThread = KeGetCurrentThread();
  v10 = *(_QWORD *)a1;
  v67 = 0;
  v15 = (*(_BYTE *)(v6 + 184) & 7) == 0;
  Process = (__int64)CurrentThread->ApcState.Process;
  v62 = Process;
  v64 = v6;
  v61 = v10;
  if ( !v15 || (v12 = *(struct _KTHREAD **)(Process + 1248)) == 0LL )
  {
    v13 = (*(_DWORD *)(a4 + 16) >> 5) & 0x1F;
    v14 = *(void **)(qword_140C67488 + 8LL * *(unsigned __int16 *)(v6 + 174));
    if ( v10 >= 0xFFFF800000000000uLL )
    {
      if ( (MiFlags & 0xA000) != 0xA000 )
      {
        goto LABEL_6;
      }
      v15 = ((*(_DWORD *)(a4 + 16) >> 5) & 2) == 0;
    }
    else
    {
      v15 = (KeGetCurrentThread()->ApcState.Process->SecureState.SecureHandle & 1) == 0;
    }
    if ( !v15 )
    {
      v16 = 0LL;
      goto LABEL_7;
    }
LABEL_6:
    v16 = MiReservePtes((__int64)&qword_140C69A00, 1u);
    if ( !v16 )
    {
      return 3221225626LL;
    }
LABEL_7:
    v60 = ((v10 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
    v63 = MI_READ_PTE_LOCK_FREE(v60);
    v17 = 0xAAAAAAAAAAAAAAABuLL * ((a4 + 0x220000000000LL) >> 4);
    BugCheckParameter2 = v17;
    MiObtainFaultCharges(v14, 1uLL, 2, v18);
    if ( v16 || v61 < 0xFFFF800000000000uLL )
    {
      v19 = *((_DWORD *)MiSearchNumaNodeTable(0xAAAAAAAAAAAAAAABuLL * ((a4 + 0x220000000000LL) >> 4)) + 2);
      PfnChannel = MiGetPfnChannel(a4);
      BugCheckParameter3 = MiGetPage(
                             (__int64)v14,
                             (PfnChannel << byte_140C65B4E) | (v19 << byte_140C65B4D) | dword_140C65BB8 & (unsigned int)v17,
                             0);
      DriverPage = BugCheckParameter3;
      if ( BugCheckParameter3 == -1LL )
      {
        v38 = -1073741670;
        goto LABEL_56;
      }
      v22 = v60;
    }
    else
    {
      v59 = (__int64 *)MiReleaseFaultState(a1 + 56, 1u, &v67);
      if ( (_DWORD)KiIrqlFlags
        && (CurrentIrql = KeGetCurrentIrql(), ((unsigned __int8)KiIrqlFlags & 1) != 0)
        && CurrentIrql <= 0xFu )
      {
        v45 = v67;
        if ( v67 <= 0xFu && CurrentIrql >= 2u )
        {
          CurrentPrcb = KeGetCurrentPrcb();
          SchedulerAssist = CurrentPrcb->SchedulerAssist;
          v45 = v67;
          v48 = ~(unsigned __int16)(-1LL << (v67 + 1));
          v15 = (v48 & SchedulerAssist[5]) == 0;
          SchedulerAssist[5] &= v48;
          if ( v15 )
          {
            KiRemoveSystemWorkPriorityKick(CurrentPrcb);
          }
        }
      }
      else
      {
        v45 = v67;
      }
      __writecr8(v45);
      DriverPage = MiAllocateDriverPage((__int64)v14, v13, 0);
      BugCheckParameter3 = DriverPage;
      MiRelockFaultState(a1 + 56, (__int64)v59);
      v22 = v60;
      if ( !(unsigned int)MiIsFaultPteIntact(a1, *(_QWORD *)a1, v60, &v63) )
      {
        v38 = -1073740748;
LABEL_56:
        if ( DriverPage != -1LL )
        {
          MiReleaseFreshPage(48 * DriverPage - 0x220000000000LL);
        }
        MiReturnFaultCharges((__int64)v14, 1uLL, (struct _KPRCB *)2);
        if ( v16 )
        {
          MiReleasePtes(&qword_140C69A00, v16, 1LL);
        }
        return v38;
      }
    }
    v23 = 48 * DriverPage - 0x220000000000LL;
    v24 = (char *)MiGetInPageSupportBlock(2, 0LL);
    if ( v24 )
    {
      EffectivePagePriorityThread = MiGetEffectivePagePriorityThread((__int64)CurrentThread);
      v26 = v61;
      v28 = (unsigned int)(v27 + 1);
      *((_DWORD *)v24 + 48) |= 0x20u;
      *((_DWORD *)v24 + 20) = v27;
      *((_QWORD *)v24 + 11) = v27;
      *((_QWORD *)v24 + 31) = v23;
      MiInitializeReadInProgressPfn(
        v26,
        &BugCheckParameter3,
        v27 + 1,
        v22,
        (__int64)v24,
        EffectivePagePriorityThread & 7 | 0x48);
      if ( (*(_BYTE *)(v64 + 184) & 7) == 0 )
      {
        _InterlockedExchangeAdd64((volatile signed __int64 *)(v62 + 1272), (unsigned int)v28);
      }
      v66[0] = MI_READ_PTE_LOCK_FREE(v22);
      v59 = *v68;
      v29 = v59;
      *((_QWORD *)v24 + 26) = v68;
      _InterlockedAdd64(v29 + 14, v28);
      v30 = MiReleaseFaultState(a1 + 56, v28, &v67);
      CurrentThread->SpecialApcDisable -= v28;
      v62 = v30;
      if ( (_DWORD)KiIrqlFlags
        && (v49 = KeGetCurrentIrql(), ((unsigned __int8)KiIrqlFlags & (unsigned __int8)v28) != 0)
        && v49 <= 0xFu )
      {
        v31 = v67;
        if ( v67 <= 0xFu && v49 >= 2u )
        {
          v50 = KeGetCurrentPrcb();
          v51 = v50->SchedulerAssist;
          v31 = v67;
          v52 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v28 + v67));
          v15 = (v52 & v51[5]) == 0;
          v51[5] &= v52;
          if ( v15 )
          {
            KiRemoveSystemWorkPriorityKick(v50);
          }
        }
      }
      else
      {
        v31 = v67;
      }
      __writecr8(v31);
      v32 = BugCheckParameter3;
      MiCopyPage(BugCheckParameter3, BugCheckParameter2, v16 != 0 ? 73 : 17);
      if ( !v16 )
      {
        v36 = v59;
LABEL_24:
        MiDereferenceControlAreaProbe((__int64)v36, 0);
        v38 = 0;
        KeGetCurrentIrql();
        __writecr8(1uLL);
        v15 = CurrentThread->SpecialApcDisable++ == -1;
        if ( v15
          && ($BE8551F3C114A96E87D3A3CCB9AD3082 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
        {
          KiCheckForKernelApcDelivery(1LL, v37);
        }
        MiRelockFaultState(a1 + 56, v62);
        IsFaultPteIntact = MiIsFaultPteIntact(a1, *(_QWORD *)a1, v60, v66);
        v40 = (unsigned __int8)MiLockPageInline(v23);
        *(_BYTE *)(v23 + 34) &= ~0x20u;
        v41 = *(_QWORD *)(v23 + 24);
        *(_QWORD *)v23 = 0LL;
        if ( (v41 & 0x4000000000000000LL) == 0 )
        {
          *(_BYTE *)(v23 + 34) |= 0x10u;
        }
        if ( IsFaultPteIntact )
        {
          MiAddLockedPageCharge(v23, 3);
          v42 = *(_BYTE *)(v23 + 34) & 0xFE;
          *(_QWORD *)(v23 + 24) ^= (*(_QWORD *)(v23 + 24) ^ (*(_QWORD *)(v23 + 24) + 1LL)) & 0x3FFFFFFFFFFFFFFFLL;
          *(_BYTE *)(v23 + 34) = v42 | 6;
          if ( !v16 && v61 >= 0xFFFF800000000000uLL )
          {
            *(_BYTE *)(v23 + 35) |= 8u;
          }
        }
        else
        {
          v38 = -1073740748;
        }
        MiRemoveLockedPageChargeAndDecRef(v23);
        _InterlockedAnd64((volatile signed __int64 *)(v23 + 24), 0x7FFFFFFFFFFFFFFFuLL);
        if ( (_DWORD)KiIrqlFlags )
        {
          v53 = KeGetCurrentIrql();
          if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v53 <= 0xFu && (unsigned __int8)v40 <= 0xFu && v53 >= 2u )
          {
            v54 = KeGetCurrentPrcb();
            v55 = v54->SchedulerAssist;
            v56 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v40 + 1));
            v15 = (v56 & v55[5]) == 0;
            v55[5] &= v56;
            if ( v15 )
            {
              KiRemoveSystemWorkPriorityKick(v54);
            }
          }
        }
        __writecr8(v40);
        *((_DWORD *)v24 + 48) &= ~0x20u;
        if ( *((int *)v24 + 44) > 1 )
        {
          KeSetEvent((PRKEVENT)(v24 + 56), 0, 0);
        }
        MiFreeInPageSupportBlock((PSLIST_ENTRY)v24);
        return v38;
      }
      ProtectionPfnCompatible = MiMakeProtectionPfnCompatible(4, v23);
      ValidPte = MiMakeValidPte(v16, v32, ProtectionPfnCompatible | 0xA0000000);
      if ( MiPteInShadowRange(v16) )
      {
        if ( MiPteHasShadow() )
        {
          v35 = 1;
          if ( !HIBYTE(word_140C66DBC) && (ValidPte & 1) != 0 )
          {
            ValidPte |= 0x8000000000000000uLL;
          }
          goto LABEL_18;
        }
        if ( (HIDWORD(KeGetCurrentThread()->ApcState.Process[2].Header.WaitListHead.Flink) & 0x1000) != 0
          && (ValidPte & 1) != 0 )
        {
          ValidPte |= 0x8000000000000000uLL;
        }
        v32 = BugCheckParameter3;
      }
      v35 = 0;
LABEL_18:
      *(_QWORD *)v16 = ValidPte;
      if ( v35 )
      {
        MiWritePteShadow(v16, ValidPte);
      }
      if ( _bittest64((const signed __int64 *)(v70 + 40), 0x28u) || *(__int64 *)(v70 + 8) <= 0 )
      {
        v36 = v59;
        MiRelocateImagePfn(v59, v16 << 25 >> 16, v69, v32, a5, v57, a6 | 0x24);
      }
      else
      {
        v36 = v59;
      }
      MiReleasePtes(&qword_140C69A00, v16, 1LL);
      goto LABEL_24;
    }
    if ( v16 )
    {
      MiReleasePtes(&qword_140C69A00, v16, 1LL);
    }
    MiReleaseFreshPage(v23);
    MiReturnFaultCharges((__int64)v14, 1uLL, (struct _KPRCB *)2);
    return 3221225626LL;
  }
  if ( v12 != CurrentThread )
  {
    *(_DWORD *)(a1 + 80) |= 4u;
  }
  return 297LL;
}
