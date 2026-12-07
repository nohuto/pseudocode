/*
 * XREFs of MiScrubLargePage
 * Callers:
 *     MiScrubLargePageRegions
 * Callees:
 *     KiRemoveSystemWorkPriorityKick
 *     memset
 *     MiGetUltraMapping
 *     MiLockPageInline
 *     MiMakeProtectionPfnCompatible
 *     MiMakeValidPte
 *     MiPageListCollision
 *     MiPteHasShadow
 *     MiPteInShadowRange
 *     MiRemoveFaultNode
 *     MiScrubInterrupted
 *     MiScrubPage
 *     MiTryUnlinkNodeLargePages
 *     MiWritePteShadow
 *     MmMarkPhysicalMemoryAsBad
 */

__int64 __fastcall MiScrubLargePage(unsigned __int64 *a1, ULONG_PTR a2, unsigned int a3)
{
  __int64 v3; // r12
  unsigned int v5; // r14d
  __int64 v6; // rdi
  _DWORD *v7; // rbx
  unsigned __int64 v8; // r13
  unsigned __int8 v10; // di
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r9
  _DWORD *SchedulerAssist; // r8
  int v14; // eax
  bool v15; // zf
  unsigned __int64 UltraMapping; // rdx
  unsigned __int64 v17; // rsi
  unsigned int i; // ecx
  int ProtectionPfnCompatible; // eax
  int v20; // r8d
  unsigned __int64 ValidPte; // rbx
  int v22; // ecx
  unsigned __int64 v23; // r13
  unsigned __int64 v24; // rdi
  volatile signed __int64 *v25; // rsi
  unsigned __int8 v26; // al
  struct _KPRCB *v27; // r10
  _DWORD *v28; // r9
  int v29; // edx
  unsigned __int64 v30; // rax
  unsigned __int64 v31; // rcx
  unsigned __int64 v32; // r12
  int v33; // eax
  unsigned __int8 v34; // al
  struct _KPRCB *v35; // r10
  _DWORD *v36; // r9
  int v37; // eax
  unsigned __int8 v38; // al
  struct _KPRCB *v39; // r10
  _DWORD *v40; // r9
  int v41; // eax
  int v42; // ecx
  unsigned __int64 v43; // r12
  unsigned __int8 v44; // al
  struct _KPRCB *v45; // r9
  _DWORD *v46; // r8
  int v47; // eax
  int v48; // [rsp+40h] [rbp-E8h]
  int v49; // [rsp+40h] [rbp-E8h]
  __int64 v50; // [rsp+48h] [rbp-E0h]
  int v51; // [rsp+48h] [rbp-E0h]
  unsigned __int64 v52; // [rsp+50h] [rbp-D8h]
  __int64 v53; // [rsp+58h] [rbp-D0h]
  unsigned __int64 v54; // [rsp+60h] [rbp-C8h] BYREF
  unsigned __int64 v55; // [rsp+68h] [rbp-C0h]
  int v56; // [rsp+70h] [rbp-B8h] BYREF
  unsigned __int64 v57; // [rsp+78h] [rbp-B0h]
  _QWORD *v58; // [rsp+80h] [rbp-A8h]
  __int64 v59; // [rsp+88h] [rbp-A0h] BYREF
  _DWORD *v60; // [rsp+90h] [rbp-98h]
  unsigned __int64 v61; // [rsp+98h] [rbp-90h]
  _QWORD v62[17]; // [rsp+A0h] [rbp-88h] BYREF
  unsigned __int8 v64; // [rsp+140h] [rbp+18h]
  __int64 *v65; // [rsp+148h] [rbp+20h]
  int v66; // [rsp+148h] [rbp+20h]
  BOOL v67; // [rsp+148h] [rbp+20h]

  v3 = a3;
  v5 = 0;
  v56 = 0;
  v59 = 0LL;
  v54 = 0LL;
  v6 = *(_QWORD *)(*a1 + 48);
  v65 = &MiLargePageSizes[a3];
  v50 = *v65;
  v58 = v62;
  memset(v62, 0, 0x50uLL);
  BYTE1(v62[9]) = 1;
  v7 = (_DWORD *)&KeGetCurrentThread()[1].SwapListEntry + 3;
  v60 = v7;
  *v7 |= 0x100u;
  v8 = MiTryUnlinkNodeLargePages(v6, a2, v3, 1LL, 512, &v56, (unsigned __int64)v62);
  v55 = v8;
  v57 = v8;
  if ( !v8 )
  {
    *v7 &= ~0x100u;
    return 1LL;
  }
  v10 = MiLockPageInline(v8);
  v64 = v10;
  if ( BYTE6(v62[8]) )
  {
    MiRemoveFaultNode((__int64)v62);
    _InterlockedAnd64((volatile signed __int64 *)(v8 + 24), 0x7FFFFFFFFFFFFFFFuLL);
    if ( (_DWORD)KiIrqlFlags )
    {
      CurrentIrql = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && CurrentIrql <= 0xFu && v10 <= 0xFu && CurrentIrql >= 2u )
      {
        CurrentPrcb = KeGetCurrentPrcb();
        SchedulerAssist = CurrentPrcb->SchedulerAssist;
        v14 = ~(unsigned __int16)(-1LL << (v10 + 1));
        v15 = (v14 & SchedulerAssist[5]) == 0;
        SchedulerAssist[5] &= v14;
        if ( v15 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
        }
      }
    }
    __writecr8(v10);
    *v60 &= ~0x100u;
    return 1LL;
  }
  UltraMapping = MiGetUltraMapping(&a1[4 * v3 + 6], v3, *v65, 0);
  v52 = UltraMapping;
  v17 = ((UltraMapping >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  for ( i = v3; i <= 1; ++i )
  {
    v17 = ((v17 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  }
  v62[4] = v17;
  LODWORD(v62[8]) = v3;
  v62[5] = UltraMapping;
  v62[6] = UltraMapping + (v50 << 12) - 1;
  ProtectionPfnCompatible = MiMakeProtectionPfnCompatible(4, v8);
  v20 = -1543503872;
  if ( (unsigned int)v3 > 1 )
  {
    v20 = -1610612736;
  }
  ValidPte = MiMakeValidPte(
               v17,
               0xAAAAAAAAAAAAAAABuLL * ((__int64)(v8 + 0x220000000000LL) >> 4),
               ProtectionPfnCompatible | (unsigned int)v20);
  if ( (unsigned int)v3 <= 1 )
  {
    if ( MiPteInShadowRange(v17) )
    {
      if ( MiPteHasShadow() )
      {
        v22 = 1;
        if ( !HIBYTE(word_140C66DBC) )
        {
          goto LABEL_22;
        }
      }
      else
      {
        v22 = 0;
        if ( (HIDWORD(KeGetCurrentThread()->ApcState.Process[2].Header.WaitListHead.Flink) & 0x1000) != 0 )
        {
LABEL_22:
          if ( (ValidPte & 1) != 0 )
          {
            ValidPte |= 0x8000000000000000uLL;
          }
        }
      }
    }
    else
    {
      v22 = 0;
    }
    *(_QWORD *)v17 = ValidPte;
    if ( v22 )
    {
      MiWritePteShadow(v17, ValidPte);
    }
    goto LABEL_42;
  }
  v23 = v17 + 8 * v50;
  while ( v17 < v23 )
  {
    v24 = ValidPte;
    v66 = 0;
    if ( !MiPteInShadowRange(v17) )
    {
      goto LABEL_38;
    }
    if ( MiPteHasShadow() )
    {
      v66 = 1;
      if ( HIBYTE(word_140C66DBC) )
      {
        goto LABEL_38;
      }
    }
    else if ( (HIDWORD(KeGetCurrentThread()->ApcState.Process[2].Header.WaitListHead.Flink) & 0x1000) == 0 )
    {
      goto LABEL_38;
    }
    if ( (ValidPte & 1) != 0 )
    {
      v24 = ValidPte | 0x8000000000000000uLL;
    }
LABEL_38:
    *(_QWORD *)v17 = v24;
    if ( v66 )
    {
      MiWritePteShadow(v17, v24);
    }
    ValidPte ^= (ValidPte ^ ((ValidPte & 0xFFFFFFFFFFFFF000uLL) + 4096)) & 0xFFFFFFFFFF000LL;
    v17 += 8LL;
  }
  v8 = v55;
  v10 = v64;
LABEL_42:
  v25 = (volatile signed __int64 *)(v8 + 24);
  v61 = v8 + 24;
  _InterlockedAnd64((volatile signed __int64 *)(v8 + 24), 0x7FFFFFFFFFFFFFFFuLL);
  if ( (_DWORD)KiIrqlFlags )
  {
    v26 = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v26 <= 0xFu && v10 <= 0xFu && v26 >= 2u )
    {
      v27 = KeGetCurrentPrcb();
      v28 = v27->SchedulerAssist;
      v29 = ~(unsigned __int16)(-1LL << (v10 + 1));
      v15 = (v29 & v28[5]) == 0;
      v28[5] &= v29;
      if ( v15 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)v27);
      }
    }
  }
  __writecr8(v64);
  v48 = 0;
  v53 = v8;
  v30 = v8 + 48 * v50;
  v55 = v30;
  v31 = v52;
  while ( 1 )
  {
    if ( v8 >= v30 )
    {
      v42 = 0;
      goto LABEL_75;
    }
    v49 = MiScrubPage(a1, v8, v31, 0);
    v67 = MiScrubInterrupted((__int64)a1);
    v32 = (unsigned __int8)MiLockPageInline(v53);
    v51 = BYTE6(v62[8]);
    v33 = v49;
    if ( HIBYTE(v62[8]) )
    {
      v33 = 0;
    }
    v48 = v33;
    if ( BYTE6(v62[8]) || v67 || v33 < 0 )
    {
      break;
    }
    _InterlockedAnd64(v25, 0x7FFFFFFFFFFFFFFFuLL);
    if ( (_DWORD)KiIrqlFlags )
    {
      v34 = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v34 <= 0xFu && (unsigned __int8)v32 <= 0xFu && v34 >= 2u )
      {
        v35 = KeGetCurrentPrcb();
        v36 = v35->SchedulerAssist;
        v37 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v32 + 1));
        v15 = (v37 & v36[5]) == 0;
        v36[5] &= v37;
        if ( v15 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)v35);
        }
      }
    }
    __writecr8(v32);
    v8 += 48LL;
    v57 = v8;
    v31 = v52 + 4096;
    v52 += 4096LL;
    v30 = v55;
  }
  MiRemoveFaultNode((__int64)v58);
  if ( !v51 )
  {
    MiPageListCollision(v53, 0, 0);
  }
  _InterlockedAnd64(v25, 0x7FFFFFFFFFFFFFFFuLL);
  if ( (_DWORD)KiIrqlFlags )
  {
    v38 = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v38 <= 0xFu && (unsigned __int8)v32 <= 0xFu && v38 >= 2u )
    {
      v39 = KeGetCurrentPrcb();
      v40 = v39->SchedulerAssist;
      v41 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v32 + 1));
      v15 = (v41 & v40[5]) == 0;
      v40[5] &= v41;
      if ( v15 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)v39);
      }
    }
  }
  __writecr8(v32);
  v42 = 1;
LABEL_75:
  if ( !v42 )
  {
    v43 = (unsigned __int8)MiLockPageInline(v53);
    MiRemoveFaultNode((__int64)v58);
    if ( !BYTE6(v62[8]) )
    {
      MiPageListCollision(v53, 0, 0);
    }
    _InterlockedAnd64(v25, 0x7FFFFFFFFFFFFFFFuLL);
    if ( (_DWORD)KiIrqlFlags )
    {
      v44 = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v44 <= 0xFu && (unsigned __int8)v43 <= 0xFu && v44 >= 2u )
      {
        v45 = KeGetCurrentPrcb();
        v46 = v45->SchedulerAssist;
        v47 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v43 + 1));
        v15 = (v47 & v46[5]) == 0;
        v46[5] &= v47;
        if ( v15 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)v45);
        }
      }
    }
    __writecr8(v43);
  }
  if ( v48 < 0 )
  {
    v59 = 4096LL;
    v54 = (0xAAAAAAAAAAAAB000uLL * ((__int64)(v8 + 0x220000000000LL) >> 4)) | 1;
    MmMarkPhysicalMemoryAsBad((int *)&v54, &v59);
  }
  *v60 &= ~0x100u;
  LOBYTE(v5) = v48 >= 0;
  return v5;
}
