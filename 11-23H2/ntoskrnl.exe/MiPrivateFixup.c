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
  unsigned int v36; // ebx
  int IsFaultPteIntact; // r12d
  unsigned __int64 v38; // r15
  __int64 v39; // rcx
  char v40; // al
  unsigned __int8 CurrentIrql; // cl
  unsigned __int8 v43; // di
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v46; // eax
  unsigned __int8 v47; // cl
  struct _KPRCB *v48; // r10
  _DWORD *v49; // r9
  int v50; // eax
  unsigned __int8 v51; // al
  struct _KPRCB *v52; // r9
  _DWORD *v53; // r8
  int v54; // eax
  int v55; // [rsp+30h] [rbp-61h]
  ULONG_PTR BugCheckParameter3; // [rsp+50h] [rbp-41h] BYREF
  __int64 *v57; // [rsp+58h] [rbp-39h]
  unsigned __int64 v58; // [rsp+60h] [rbp-31h]
  unsigned __int64 v59; // [rsp+68h] [rbp-29h]
  __int64 v60; // [rsp+70h] [rbp-21h]
  __int64 v61; // [rsp+78h] [rbp-19h] BYREF
  __int64 v62; // [rsp+80h] [rbp-11h]
  ULONG_PTR BugCheckParameter2; // [rsp+88h] [rbp-9h]
  __int64 v64[9]; // [rsp+90h] [rbp-1h] BYREF
  unsigned __int8 v65; // [rsp+E8h] [rbp+57h] BYREF
  __int64 **v66; // [rsp+F0h] [rbp+5Fh]
  unsigned int v67; // [rsp+F8h] [rbp+67h]
  __int64 v68; // [rsp+100h] [rbp+6Fh]

  v68 = a4;
  v67 = a3;
  v66 = a2;
  v6 = *(_QWORD *)(a1 + 56);
  CurrentThread = KeGetCurrentThread();
  v10 = *(_QWORD *)a1;
  v65 = 0;
  v15 = (*(_BYTE *)(v6 + 184) & 7) == 0;
  Process = (__int64)CurrentThread->ApcState.Process;
  v60 = Process;
  v62 = v6;
  v59 = v10;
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
    v58 = ((v10 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
    v61 = MI_READ_PTE_LOCK_FREE(v58);
    v17 = 0xAAAAAAAAAAAAAAABuLL * ((a4 + 0x220000000000LL) >> 4);
    BugCheckParameter2 = v17;
    MiObtainFaultCharges(v14, 1uLL, 2);
    if ( v16 || v59 < 0xFFFF800000000000uLL )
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
        v36 = -1073741670;
        goto LABEL_56;
      }
      v21 = v58;
    }
    else
    {
      v57 = (__int64 *)MiReleaseFaultState(a1 + 56, 1u, &v65);
      if ( (_DWORD)KiIrqlFlags
        && (CurrentIrql = KeGetCurrentIrql(), ((unsigned __int8)KiIrqlFlags & 1) != 0)
        && CurrentIrql <= 0xFu )
      {
        v43 = v65;
        if ( v65 <= 0xFu && CurrentIrql >= 2u )
        {
          CurrentPrcb = KeGetCurrentPrcb();
          SchedulerAssist = CurrentPrcb->SchedulerAssist;
          v43 = v65;
          v46 = ~(unsigned __int16)(-1LL << (v65 + 1));
          v15 = (v46 & SchedulerAssist[5]) == 0;
          SchedulerAssist[5] &= v46;
          if ( v15 )
          {
            KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
          }
        }
      }
      else
      {
        v43 = v65;
      }
      __writecr8(v43);
      DriverPage = MiAllocateDriverPage((__int64)v14, v13, 0);
      BugCheckParameter3 = DriverPage;
      MiRelockFaultState(a1 + 56, (__int64)v57);
      v21 = v58;
      if ( !(unsigned int)MiIsFaultPteIntact(a1, *(_QWORD *)a1, v58, &v61) )
      {
        v36 = -1073740748;
LABEL_56:
        if ( DriverPage != -1LL )
        {
          MiReleaseFreshPage(48 * DriverPage - 0x220000000000LL);
        }
        MiReturnFaultCharges((__int64)v14, 1uLL, 2);
        if ( v16 )
        {
          MiReleasePtes((__int64)&qword_140C69A00, v16, 1u);
        }
        return v36;
      }
    }
    v22 = 48 * DriverPage - 0x220000000000LL;
    v23 = (char *)MiGetInPageSupportBlock(2, 0LL);
    if ( v23 )
    {
      EffectivePagePriorityThread = MiGetEffectivePagePriorityThread((__int64)CurrentThread);
      v25 = v59;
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
      if ( (*(_BYTE *)(v62 + 184) & 7) == 0 )
      {
        _InterlockedExchangeAdd64((volatile signed __int64 *)(v60 + 1272), (unsigned int)v27);
      }
      v64[0] = MI_READ_PTE_LOCK_FREE(v21);
      v57 = *v66;
      v28 = v57;
      *((_QWORD *)v23 + 26) = v66;
      _InterlockedAdd64(v28 + 14, v27);
      v29 = MiReleaseFaultState(a1 + 56, v27, &v65);
      CurrentThread->SpecialApcDisable -= v27;
      v60 = v29;
      if ( (_DWORD)KiIrqlFlags
        && (v47 = KeGetCurrentIrql(), ((unsigned __int8)KiIrqlFlags & (unsigned __int8)v27) != 0)
        && v47 <= 0xFu )
      {
        v30 = v65;
        if ( v65 <= 0xFu && v47 >= 2u )
        {
          v48 = KeGetCurrentPrcb();
          v49 = v48->SchedulerAssist;
          v30 = v65;
          v50 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v27 + v65));
          v15 = (v50 & v49[5]) == 0;
          v49[5] &= v50;
          if ( v15 )
          {
            KiRemoveSystemWorkPriorityKick((__int64)v48);
          }
        }
      }
      else
      {
        v30 = v65;
      }
      __writecr8(v30);
      v31 = BugCheckParameter3;
      MiCopyPage(BugCheckParameter3, BugCheckParameter2, v16 != 0 ? 73 : 17);
      if ( !v16 )
      {
        v35 = v57;
LABEL_24:
        MiDereferenceControlAreaProbe((__int64)v35, 0);
        v36 = 0;
        KeGetCurrentIrql();
        __writecr8(1uLL);
        v15 = CurrentThread->SpecialApcDisable++ == -1;
        if ( v15
          && ($BE8551F3C114A96E87D3A3CCB9AD3082 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
        {
          KiCheckForKernelApcDelivery();
        }
        MiRelockFaultState(a1 + 56, v60);
        IsFaultPteIntact = MiIsFaultPteIntact(a1, *(_QWORD *)a1, v58, v64);
        v38 = (unsigned __int8)MiLockPageInline(v22);
        *(_BYTE *)(v22 + 34) &= ~0x20u;
        v39 = *(_QWORD *)(v22 + 24);
        *(_QWORD *)v22 = 0LL;
        if ( (v39 & 0x4000000000000000LL) == 0 )
        {
          *(_BYTE *)(v22 + 34) |= 0x10u;
        }
        if ( IsFaultPteIntact )
        {
          MiAddLockedPageCharge(v22, 3);
          v40 = *(_BYTE *)(v22 + 34) & 0xFE;
          *(_QWORD *)(v22 + 24) ^= (*(_QWORD *)(v22 + 24) ^ (*(_QWORD *)(v22 + 24) + 1LL)) & 0x3FFFFFFFFFFFFFFFLL;
          *(_BYTE *)(v22 + 34) = v40 | 6;
          if ( !v16 && v59 >= 0xFFFF800000000000uLL )
          {
            *(_BYTE *)(v22 + 35) |= 8u;
          }
        }
        else
        {
          v36 = -1073740748;
        }
        MiRemoveLockedPageChargeAndDecRef(v22);
        _InterlockedAnd64((volatile signed __int64 *)(v22 + 24), 0x7FFFFFFFFFFFFFFFuLL);
        if ( (_DWORD)KiIrqlFlags )
        {
          v51 = KeGetCurrentIrql();
          if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v51 <= 0xFu && (unsigned __int8)v38 <= 0xFu && v51 >= 2u )
          {
            v52 = KeGetCurrentPrcb();
            v53 = v52->SchedulerAssist;
            v54 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v38 + 1));
            v15 = (v54 & v53[5]) == 0;
            v53[5] &= v54;
            if ( v15 )
            {
              KiRemoveSystemWorkPriorityKick((__int64)v52);
            }
          }
        }
        __writecr8(v38);
        *((_DWORD *)v23 + 48) &= ~0x20u;
        if ( *((int *)v23 + 44) > 1 )
        {
          KeSetEvent((PRKEVENT)(v23 + 56), 0, 0);
        }
        MiFreeInPageSupportBlock((PSLIST_ENTRY)v23);
        return v36;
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
      if ( _bittest64((const signed __int64 *)(v68 + 40), 0x28u) || *(__int64 *)(v68 + 8) <= 0 )
      {
        v35 = v57;
        MiRelocateImagePfn(v57, v16 << 25 >> 16, v67, v31, a5, v55, a6 | 0x24);
      }
      else
      {
        v35 = v57;
      }
      MiReleasePtes((__int64)&qword_140C69A00, v16, 1u);
      goto LABEL_24;
    }
    if ( v16 )
    {
      MiReleasePtes((__int64)&qword_140C69A00, v16, 1u);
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
