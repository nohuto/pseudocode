/*
 * XREFs of MiResolveDemandZeroFault
 * Callers:
 *     MiDispatchFault
 *     MiResolveProtoPteFault
 *     MiSystemFault
 * Callees:
 *     ExReleaseSpinLockSharedFromDpcLevel
 *     Feature_2563479867__private_IsEnabledNoReporting
 *     KeYieldProcessorEx
 *     MiCheckUserVirtualAddress
 *     MiCheckVirtualAddress
 *     MiCompleteProtoPteFault
 *     MiCreateSharedZeroPages
 *     MiExpandSharedZeroCluster
 *     MiLocateAddress
 *     MiLockVadTree
 *     MiPteHasShadow
 *     MiPteInShadowRange
 *     MiRemoveLockedPageChargeAndDecRef
 *     MiResolvePrivateZeroFault
 *     MiUnlockProtoPoolPage
 *     MiUnlockVadTree
 */

__int64 __fastcall MiResolveDemandZeroFault(unsigned __int64 *a1, unsigned __int64 a2, __int64 a3, __int64 a4)
{
  unsigned __int64 v4; // r10
  unsigned __int64 v5; // r15
  unsigned __int64 *v6; // r11
  int v7; // ecx
  unsigned __int64 v9; // rdx
  unsigned __int64 v10; // r9
  unsigned __int64 v11; // rdx
  unsigned __int64 v12; // r8
  struct _LIST_ENTRY *Flink; // r8
  __int64 **Address; // rsi
  int v16; // ebx
  unsigned __int64 v17; // r14
  struct _KTHREAD *CurrentThread; // r13
  _KPROCESS *v19; // r12
  unsigned __int64 v20; // rcx
  __int64 *v21; // rax
  unsigned __int64 v22; // rbx
  unsigned __int64 v23; // r12
  __int64 v24; // rdx
  unsigned __int64 v25; // rdx
  __int64 v26; // rax
  unsigned __int64 v27; // rcx
  __int64 v28; // rax
  __int64 v29; // r13
  __int64 v30; // rax
  __int64 v31; // rbx
  unsigned __int64 v32; // rax
  int v33; // eax
  int v34; // esi
  unsigned __int64 v35; // r14
  unsigned __int64 *v36; // rcx
  unsigned __int64 v37; // rdi
  unsigned __int64 v38; // rax
  __int64 v39; // r12
  __int64 v40; // rbx
  struct _LIST_ENTRY *v41; // rdx
  __int64 v42; // rax
  int v43; // eax
  unsigned int v44; // [rsp+30h] [rbp-59h] BYREF
  __int64 **v45; // [rsp+38h] [rbp-51h] BYREF
  struct _LIST_ENTRY *v46; // [rsp+40h] [rbp-49h] BYREF
  unsigned __int64 Process; // [rsp+48h] [rbp-41h] BYREF
  _QWORD v48[2]; // [rsp+50h] [rbp-39h] BYREF
  unsigned __int64 v49; // [rsp+60h] [rbp-29h]
  unsigned __int64 v50; // [rsp+68h] [rbp-21h]
  unsigned int v51; // [rsp+70h] [rbp-19h]
  unsigned int v52; // [rsp+74h] [rbp-15h]
  __int64 v53; // [rsp+78h] [rbp-11h]
  int v54; // [rsp+80h] [rbp-9h]
  int v55; // [rsp+84h] [rbp-5h]
  unsigned __int64 v56; // [rsp+88h] [rbp-1h]
  __int64 **v57; // [rsp+90h] [rbp+7h]
  __int64 v58; // [rsp+98h] [rbp+Fh]
  unsigned __int64 v59; // [rsp+A0h] [rbp+17h]

  v4 = a1[7];
  v5 = 0LL;
  v6 = a1;
  v48[0] = 0LL;
  v7 = 0;
  v53 = 0LL;
  v55 = 0;
  v9 = v6[2];
  v58 = 0LL;
  if ( (*(_BYTE *)(v4 + 184) & 7) == 0 )
  {
    v7 = 64;
  }
  v10 = v9 & 1;
  v11 = v9 & 0xFFFFFFFFFFFFFFFEuLL;
  LODWORD(v48[0]) = v7;
  if ( v10 )
  {
    switch ( *(_BYTE *)v11 )
    {
      case 2:
        v7 |= 1u;
        LODWORD(v48[0]) = v7;
        break;
      case 1:
        v7 |= 2u;
        LODWORD(v48[0]) = v7;
        break;
      case 5:
        v7 |= 8u;
        LODWORD(v48[0]) = v7;
        break;
    }
    if ( *(_BYTE *)v11 == 4 )
    {
      goto LABEL_13;
    }
  }
  if ( (v7 & 0xB) != 0 )
  {
LABEL_13:
    v12 = v11;
    if ( v10 && *(_BYTE *)v11 == 4 )
    {
      v58 = *(_QWORD *)(v11 + 48);
    }
    if ( (v7 & 2) != 0 && (*(_DWORD *)(v11 + 80) & 0x4000) != 0 )
    {
      v7 |= 4u;
      LODWORD(v48[0]) = v7;
    }
    if ( (v7 & 8) != 0 )
    {
      if ( *(_QWORD *)(*(_QWORD *)(v11 + 8) + 8LL) > 0x1000uLL )
      {
        v7 |= 0x10u;
        LODWORD(v48[0]) = v7;
      }
      if ( (*(_DWORD *)(v11 + 56) & 0x20) != 0 )
      {
        v7 |= 0x10000u;
        LODWORD(v48[0]) = v7;
      }
    }
  }
  else
  {
    v12 = 0LL;
  }
  v56 = v12;
  if ( (v7 & 6) == 2 )
  {
    if ( a3 )
    {
      MiUnlockProtoPoolPage(a3, 0x11u);
    }
    return 0LL;
  }
  if ( (v7 & 8) != 0 && (*(_DWORD *)(v12 + 56) & 8) != 0 )
  {
    if ( a3 )
    {
      MiUnlockProtoPoolPage(a3, 0x11u);
    }
    return 3221225495LL;
  }
  Flink = (struct _LIST_ENTRY *)*v6;
  Address = 0LL;
  Process = (unsigned __int64)KeGetCurrentThread()->ApcState.Process;
  v46 = Flink;
  v45 = 0LL;
  if ( v10 && (*(_BYTE *)v11 == 2 || *(_BYTE *)v11 == 7 || *(_BYTE *)v11 == 8 || *(_BYTE *)v11 == 4) )
  {
    v16 = *(_DWORD *)(v11 + 40);
    if ( v16 )
    {
      goto LABEL_68;
    }
  }
  else
  {
    v16 = 0;
  }
  v17 = 0LL;
  if ( v10 )
  {
    v17 = v11;
  }
  if ( (*(_BYTE *)(v4 + 184) & 7) != 0 )
  {
    goto LABEL_69;
  }
  CurrentThread = KeGetCurrentThread();
  v19 = CurrentThread->ApcState.Process;
  v20 = v19[1].ActiveProcessors.StaticBitmap[28];
  if ( (unsigned __int64)Flink < 0xFFFFF68000000000uLL || (unsigned __int64)Flink > 0xFFFFF6FFFFFFFFFFuLL )
  {
    if ( !v17 && !*(_QWORD *)(v20 + 408) && !*(_QWORD *)(v20 + 416) && !*(_BYTE *)(v20 + 340) )
    {
      Address = v45;
      goto LABEL_69;
    }
    MiLockVadTree(1);
    Address = MiLocateAddress(*a1);
    ExReleaseSpinLockSharedFromDpcLevel((PEX_SPIN_LOCK)(KeGetCurrentThread()->ApcState.Process[1].ActiveProcessors.StaticBitmap[28]
                                                      + 284));
    v45 = Address;
    if ( !Address )
    {
      goto LABEL_61;
    }
    v16 = (*((_DWORD *)Address + 12) >> 12) & 0x7F;
    if ( !v16 )
    {
      if ( (unsigned int)Feature_2563479867__private_IsEnabledNoReporting() )
      {
        if ( ((_DWORD)Address[6] & 0x200004) != 0 )
        {
          goto LABEL_61;
        }
        v21 = Address[9];
        if ( !v21 )
        {
          goto LABEL_61;
        }
      }
      else
      {
        if ( ((_DWORD)Address[6] & 0x200000) != 0 )
        {
LABEL_61:
          v6 = a1;
          goto LABEL_62;
        }
        v21 = Address[9];
      }
      if ( !*v21 )
      {
        goto LABEL_61;
      }
      v16 = (*(_DWORD *)(*v21 + 56) >> 20) & 0x7F;
      if ( !v16 )
      {
        goto LABEL_61;
      }
    }
    v6 = a1;
LABEL_68:
    *((_DWORD *)v6 + 20) |= 0x10000u;
    goto LABEL_69;
  }
  Address = v45;
LABEL_62:
  if ( v17 && CurrentThread->ApcStateIndex == 1 )
  {
    v16 = v19->IdealNode[CurrentThread->AffinityPrimaryGroup] + 1;
  }
  if ( v16 )
  {
    goto LABEL_68;
  }
LABEL_69:
  v54 = v16;
  v22 = (unsigned __int64)v46;
  v49 = (unsigned __int64)v46;
  v48[1] = v6;
  if ( Address )
  {
    v23 = a2;
  }
  else
  {
    v23 = a2;
    if ( a2 <= 0xFFFFF6BFFFFFFF78uLL && a2 >= 0xFFFFF68000000000uLL )
    {
      Flink = (struct _LIST_ENTRY *)Process;
      v24 = *(_QWORD *)(qword_140C67488 + 8LL * *(unsigned __int16 *)(Process + 1838));
      if ( *(_DWORD *)(v24 + 1192) )
      {
        if ( *(_QWORD *)(v24 + 1344) == Process )
        {
          MiLockVadTree(1);
          v45 = MiLocateAddress((unsigned __int64)v46);
          Address = v45;
          MiUnlockVadTree(1, 0x11u);
          v6 = a1;
        }
      }
    }
  }
  v25 = *(_QWORD *)v23;
  v57 = Address;
  if ( v23 >= 0xFFFFF6FB7DBED000uLL
    && v23 <= 0xFFFFF6FB7DBED7F8uLL
    && MiPteHasShadow()
    && (v25 & 1) != 0
    && ((v25 & 0x20) == 0 || (v25 & 0x42) == 0) )
  {
    Flink = KeGetCurrentThread()->ApcState.Process[1].ProcessListEntry.Flink;
    if ( Flink )
    {
      v26 = *((_QWORD *)&Flink->Flink + ((v23 >> 3) & 0x1FF));
      if ( (v26 & 0x20) != 0 )
      {
        v25 |= 0x20uLL;
      }
      if ( (v26 & 0x42) != 0 )
      {
        v25 |= 0x42uLL;
      }
    }
    Address = v45;
  }
  if ( !a3 )
  {
    v27 = v6[2];
    v28 = (v25 >> 5) & 0x1F;
    if ( (v27 & 1) != 0 && *(_BYTE *)(v27 & 0xFFFFFFFFFFFFFFFEuLL) == 4 || (v25 & 0x400) != 0 )
    {
      LODWORD(v28) = 4;
    }
    v51 = v28;
    v52 = v28;
    v50 = 0LL;
    return MiResolvePrivateZeroFault((int *)v48);
  }
  v29 = v56;
  v50 = v23;
  Process = 1LL;
  v44 = 24;
  if ( (v48[0] & 0x15) != 0 && (v48[0] & 0x40) != 0 )
  {
    v30 = MiCheckVirtualAddress((unsigned __int64)v46, (int *)&v44, (__int64 *)&v45);
    Address = v45;
    v31 = v30;
    if ( v45 )
    {
      MiUnlockVadTree(1, 0x11u);
    }
    goto LABEL_102;
  }
  if ( Address )
  {
    v32 = *((unsigned int *)Address + 12);
    if ( (v32 & 0x200000) == 0 && MiVadPageSizes[(v32 >> 19) & 3] == 16 )
    {
      v31 = MiCheckUserVirtualAddress((unsigned __int64)v46, (__int64)Address, (__int64)Flink, (int *)&v44);
LABEL_102:
      v52 = v44;
      v51 = v44;
      if ( (v48[0] & 4) != 0 && v44 >> 3 != 1 && (v44 >> 3 != 3 || (v44 & 7) == 0) )
      {
        MiUnlockProtoPoolPage(a3, 0x11u);
        return 0LL;
      }
      if ( v31 && Address && v44 != 24 && (v44 & 0xFFFFFFF8) != 0x10 )
      {
        Process = MiExpandSharedZeroCluster((__int64)v48);
      }
      v22 = (unsigned __int64)v46;
      goto LABEL_113;
    }
  }
  v51 = 24;
  v52 = 24;
LABEL_113:
  v33 = MiCreateSharedZeroPages((int *)v48, &Process);
  LODWORD(v46) = 0;
  v34 = v33;
  while ( _interlockedbittestandset64((volatile signed __int32 *)(a3 + 24), 0x3FuLL) )
  {
    do
    {
      KeYieldProcessorEx(&v46);
    }
    while ( *(__int64 *)(a3 + 24) < 0 );
  }
  *(_BYTE *)(a3 + 34) &= ~0x20u;
  MiRemoveLockedPageChargeAndDecRef(a3);
  _InterlockedAnd64((volatile signed __int64 *)(a3 + 24), 0x7FFFFFFFFFFFFFFFuLL);
  if ( v34 >= 0 && (v48[0] & 4) == 0 )
  {
    v35 = v49;
    v36 = a1;
    v37 = v23 - 8LL * (unsigned int)((v22 - v49) >> 12);
    v38 = *a1;
    v39 = 0LL;
    v59 = *a1;
    if ( (v48[0] & 8) != 0 )
    {
      v39 = v29;
    }
    if ( Process )
    {
      do
      {
        v40 = *(_QWORD *)v37;
        if ( MiPteInShadowRange(v37) && MiPteHasShadow() && (v40 & 1) != 0 && ((v40 & 0x20) == 0 || (v40 & 0x42) == 0) )
        {
          v41 = KeGetCurrentThread()->ApcState.Process[1].ProcessListEntry.Flink;
          if ( v41 )
          {
            v42 = *((_QWORD *)&v41->Flink + ((v37 >> 3) & 0x1FF));
            if ( (v42 & 0x20) != 0 )
            {
              v40 |= 0x20uLL;
            }
            if ( (v42 & 0x42) != 0 )
            {
              v40 |= 0x42uLL;
            }
          }
        }
        *a1 = v35;
        v43 = MiCompleteProtoPteFault(a1, v40, a4, 1, v39);
        v35 += 4096LL;
        if ( !v5 && v43 < 0 )
        {
          v34 = v43;
        }
        __incgsdword(0x2E9Cu);
        ++v5;
        v37 += 8LL;
      }
      while ( v5 < Process );
      v38 = v59;
      v36 = a1;
    }
    *v36 = v38;
  }
  return (unsigned int)v34;
}
