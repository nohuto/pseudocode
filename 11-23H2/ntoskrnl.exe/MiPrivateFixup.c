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
  int v18; // ebx
  int PfnChannel; // eax
  ULONG_PTR DriverPage; // rdi
  unsigned __int64 v21; // rbx
  __int64 v22; // rdi
  char *v23; // r14
  char EffectivePagePriorityThread; // al
  unsigned __int64 v25; // rcx
  __int64 v26; // r8
  unsigned __int64 v27; // r15
  __int64 *v28; // rax
  __int64 v29; // rax
  unsigned __int8 v30; // bl
  ULONG_PTR v31; // r15
  int ProtectionPfnCompatible; // eax
  unsigned __int64 ValidPte; // rbx
  int v34; // ecx
  __int64 *v35; // rbx
  __int64 v36; // rdx
  unsigned int v37; // ebx
  int IsFaultPteIntact; // r12d
  unsigned __int64 v39; // r15
  __int64 v40; // rcx
  char v41; // al
  unsigned __int8 CurrentIrql; // cl
  unsigned __int8 v44; // di
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v47; // eax
  unsigned __int8 v48; // cl
  struct _KPRCB *v49; // r10
  _DWORD *v50; // r9
  int v51; // eax
  unsigned __int8 v52; // al
  struct _KPRCB *v53; // r9
  _DWORD *v54; // r8
  int v55; // eax
  int v56; // [rsp+30h] [rbp-61h]
  ULONG_PTR BugCheckParameter3; // [rsp+50h] [rbp-41h] BYREF
  __int64 *v58; // [rsp+58h] [rbp-39h]
  unsigned __int64 v59; // [rsp+60h] [rbp-31h]
  unsigned __int64 v60; // [rsp+68h] [rbp-29h]
  __int64 v61; // [rsp+70h] [rbp-21h]
  __int64 v62; // [rsp+78h] [rbp-19h] BYREF
  __int64 v63; // [rsp+80h] [rbp-11h]
  ULONG_PTR BugCheckParameter2; // [rsp+88h] [rbp-9h]
  __int64 v65[9]; // [rsp+90h] [rbp-1h] BYREF
  unsigned __int8 v66; // [rsp+E8h] [rbp+57h] BYREF
  __int64 **v67; // [rsp+F0h] [rbp+5Fh]
  unsigned int v68; // [rsp+F8h] [rbp+67h]
  __int64 v69; // [rsp+100h] [rbp+6Fh]

  v69 = a4;
  v68 = a3;
  v67 = a2;
  v6 = *(_QWORD *)(a1 + 56);
  CurrentThread = KeGetCurrentThread();
  v10 = *(_QWORD *)a1;
  v66 = 0;
  v15 = (*(_BYTE *)(v6 + 184) & 7) == 0;
  Process = (__int64)CurrentThread->ApcState.Process;
  v61 = Process;
  v63 = v6;
  v60 = v10;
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
    v59 = ((v10 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
    v62 = MI_READ_PTE_LOCK_FREE(v59);
    v17 = 0xAAAAAAAAAAAAAAABuLL * ((a4 + 0x220000000000LL) >> 4);
    BugCheckParameter2 = v17;
    MiObtainFaultCharges(v14, 1uLL, 2);
    if ( v16 || v60 < 0xFFFF800000000000uLL )
    {
      v18 = *((_DWORD *)MiSearchNumaNodeTable(0xAAAAAAAAAAAAAAABuLL * ((a4 + 0x220000000000LL) >> 4)) + 2);
      PfnChannel = MiGetPfnChannel(a4);
      BugCheckParameter3 = MiGetPage(
                             (__int64)v14,
                             (PfnChannel << byte_140C65B4E) | (v18 << byte_140C65B4D) | dword_140C65BB8 & (unsigned int)v17,
                             0);
      DriverPage = BugCheckParameter3;
      if ( BugCheckParameter3 == -1LL )
      {
        v37 = -1073741670;
        goto LABEL_56;
      }
      v21 = v59;
    }
    else
    {
      v58 = (__int64 *)MiReleaseFaultState(a1 + 56, 1u, &v66);
      if ( (_DWORD)KiIrqlFlags
        && (CurrentIrql = KeGetCurrentIrql(), ((unsigned __int8)KiIrqlFlags & 1) != 0)
        && CurrentIrql <= 0xFu )
      {
        v44 = v66;
        if ( v66 <= 0xFu && CurrentIrql >= 2u )
        {
          CurrentPrcb = KeGetCurrentPrcb();
          SchedulerAssist = CurrentPrcb->SchedulerAssist;
          v44 = v66;
          v47 = ~(unsigned __int16)(-1LL << (v66 + 1));
          v15 = (v47 & SchedulerAssist[5]) == 0;
          SchedulerAssist[5] &= v47;
          if ( v15 )
          {
            KiRemoveSystemWorkPriorityKick(CurrentPrcb);
          }
        }
      }
      else
      {
        v44 = v66;
      }
      __writecr8(v44);
      DriverPage = MiAllocateDriverPage((__int64)v14, v13, 0);
      BugCheckParameter3 = DriverPage;
      MiRelockFaultState(a1 + 56, (__int64)v58);
      v21 = v59;
      if ( !(unsigned int)MiIsFaultPteIntact(a1, *(_QWORD *)a1, v59, &v62) )
      {
        v37 = -1073740748;
LABEL_56:
        if ( DriverPage != -1LL )
        {
          MiReleaseFreshPage(48 * DriverPage - 0x220000000000LL);
        }
        MiReturnFaultCharges((__int64)v14, 1uLL, 2);
        if ( v16 )
        {
          MiReleasePtes(&qword_140C69A00, v16, 1LL);
        }
        return v37;
      }
    }
    v22 = 48 * DriverPage - 0x220000000000LL;
    v23 = (char *)MiGetInPageSupportBlock(2, 0LL);
    if ( v23 )
    {
      EffectivePagePriorityThread = MiGetEffectivePagePriorityThread((__int64)CurrentThread);
      v25 = v60;
      v27 = (unsigned int)(v26 + 1);
      *((_DWORD *)v23 + 48) |= 0x20u;
      *((_DWORD *)v23 + 20) = v26;
      *((_QWORD *)v23 + 11) = v26;
      *((_QWORD *)v23 + 31) = v22;
      MiInitializeReadInProgressPfn(
        v25,
        &BugCheckParameter3,
        v26 + 1,
        v21,
        (__int64)v23,
        EffectivePagePriorityThread & 7 | 0x48);
      if ( (*(_BYTE *)(v63 + 184) & 7) == 0 )
      {
        _InterlockedExchangeAdd64((volatile signed __int64 *)(v61 + 1272), (unsigned int)v27);
      }
      v65[0] = MI_READ_PTE_LOCK_FREE(v21);
      v58 = *v67;
      v28 = v58;
      *((_QWORD *)v23 + 26) = v67;
      _InterlockedAdd64(v28 + 14, v27);
      v29 = MiReleaseFaultState(a1 + 56, v27, &v66);
      CurrentThread->SpecialApcDisable -= v27;
      v61 = v29;
      if ( (_DWORD)KiIrqlFlags
        && (v48 = KeGetCurrentIrql(), ((unsigned __int8)KiIrqlFlags & (unsigned __int8)v27) != 0)
        && v48 <= 0xFu )
      {
        v30 = v66;
        if ( v66 <= 0xFu && v48 >= 2u )
        {
          v49 = KeGetCurrentPrcb();
          v50 = v49->SchedulerAssist;
          v30 = v66;
          v51 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v27 + v66));
          v15 = (v51 & v50[5]) == 0;
          v50[5] &= v51;
          if ( v15 )
          {
            KiRemoveSystemWorkPriorityKick(v49);
          }
        }
      }
      else
      {
        v30 = v66;
      }
      __writecr8(v30);
      v31 = BugCheckParameter3;
      MiCopyPage(BugCheckParameter3, BugCheckParameter2, v16 != 0 ? 73 : 17);
      if ( !v16 )
      {
        v35 = v58;
LABEL_24:
        MiDereferenceControlAreaProbe((__int64)v35, 0);
        v37 = 0;
        KeGetCurrentIrql();
        __writecr8(1uLL);
        v15 = CurrentThread->SpecialApcDisable++ == -1;
        if ( v15
          && ($BE8551F3C114A96E87D3A3CCB9AD3082 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
        {
          KiCheckForKernelApcDelivery(1LL, v36);
        }
        MiRelockFaultState(a1 + 56, v61);
        IsFaultPteIntact = MiIsFaultPteIntact(a1, *(_QWORD *)a1, v59, v65);
        v39 = (unsigned __int8)MiLockPageInline(v22);
        *(_BYTE *)(v22 + 34) &= ~0x20u;
        v40 = *(_QWORD *)(v22 + 24);
        *(_QWORD *)v22 = 0LL;
        if ( (v40 & 0x4000000000000000LL) == 0 )
        {
          *(_BYTE *)(v22 + 34) |= 0x10u;
        }
        if ( IsFaultPteIntact )
        {
          MiAddLockedPageCharge(v22, 3);
          v41 = *(_BYTE *)(v22 + 34) & 0xFE;
          *(_QWORD *)(v22 + 24) ^= (*(_QWORD *)(v22 + 24) ^ (*(_QWORD *)(v22 + 24) + 1LL)) & 0x3FFFFFFFFFFFFFFFLL;
          *(_BYTE *)(v22 + 34) = v41 | 6;
          if ( !v16 && v60 >= 0xFFFF800000000000uLL )
          {
            *(_BYTE *)(v22 + 35) |= 8u;
          }
        }
        else
        {
          v37 = -1073740748;
        }
        MiRemoveLockedPageChargeAndDecRef(v22);
        _InterlockedAnd64((volatile signed __int64 *)(v22 + 24), 0x7FFFFFFFFFFFFFFFuLL);
        if ( (_DWORD)KiIrqlFlags )
        {
          v52 = KeGetCurrentIrql();
          if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v52 <= 0xFu && (unsigned __int8)v39 <= 0xFu && v52 >= 2u )
          {
            v53 = KeGetCurrentPrcb();
            v54 = v53->SchedulerAssist;
            v55 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v39 + 1));
            v15 = (v55 & v54[5]) == 0;
            v54[5] &= v55;
            if ( v15 )
            {
              KiRemoveSystemWorkPriorityKick(v53);
            }
          }
        }
        __writecr8(v39);
        *((_DWORD *)v23 + 48) &= ~0x20u;
        if ( *((int *)v23 + 44) > 1 )
        {
          KeSetEvent((PRKEVENT)(v23 + 56), 0, 0);
        }
        MiFreeInPageSupportBlock((PSLIST_ENTRY)v23);
        return v37;
      }
      ProtectionPfnCompatible = MiMakeProtectionPfnCompatible(4, v22);
      ValidPte = MiMakeValidPte(v16, v31, ProtectionPfnCompatible | 0xA0000000);
      if ( MiPteInShadowRange(v16) )
      {
        if ( MiPteHasShadow() )
        {
          v34 = 1;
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
        v31 = BugCheckParameter3;
      }
      v34 = 0;
LABEL_18:
      *(_QWORD *)v16 = ValidPte;
      if ( v34 )
      {
        MiWritePteShadow(v16);
      }
      if ( _bittest64((const signed __int64 *)(v69 + 40), 0x28u) || *(__int64 *)(v69 + 8) <= 0 )
      {
        v35 = v58;
        MiRelocateImagePfn(v58, v16 << 25 >> 16, v68, v31, a5, v56, a6 | 0x24);
      }
      else
      {
        v35 = v58;
      }
      MiReleasePtes(&qword_140C69A00, v16, 1LL);
      goto LABEL_24;
    }
    if ( v16 )
    {
      MiReleasePtes(&qword_140C69A00, v16, 1LL);
    }
    MiReleaseFreshPage(v22);
    MiReturnFaultCharges((__int64)v14, 1uLL, 2);
    return 3221225626LL;
  }
  if ( v12 != CurrentThread )
  {
    *(_DWORD *)(a1 + 80) |= 4u;
  }
  return 297LL;
}
