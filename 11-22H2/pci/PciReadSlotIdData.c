/*
 * XREFs of PciReadSlotIdData @ 0x1C0005A80
 * Callers:
 *     PciDevice_Remove @ 0x1C0003030 (PciDevice_Remove.c)
 *     PciPowerUpDeviceTimerCallback @ 0x1C0003540 (PciPowerUpDeviceTimerCallback.c)
 *     PciUpdateSaveRestoreData @ 0x1C0003A30 (PciUpdateSaveRestoreData.c)
 *     PciDevice_SurpriseRemoval @ 0x1C001BE10 (PciDevice_SurpriseRemoval.c)
 *     ExpressCompatibilitySavePortRegisters @ 0x1C0022204 (ExpressCompatibilitySavePortRegisters.c)
 *     ExpressSavePortRegisters @ 0x1C0022A74 (ExpressSavePortRegisters.c)
 *     ExpressSaveTphRequesterCapability @ 0x1C002CDA8 (ExpressSaveTphRequesterCapability.c)
 *     PciDeviceStartWorker @ 0x1C004C100 (PciDeviceStartWorker.c)
 *     PciBuildCurrentResourceList @ 0x1C004CE60 (PciBuildCurrentResourceList.c)
 *     PciScanBus @ 0x1C004D2F0 (PciScanBus.c)
 *     PciDevice_Eject @ 0x1C006BAB0 (PciDevice_Eject.c)
 *     ExpressRootPortRecoveryReset @ 0x1C0077694 (ExpressRootPortRecoveryReset.c)
 * Callees:
 *     PciCfgCaptureDataBufferForLog @ 0x1C00010C4 (PciCfgCaptureDataBufferForLog.c)
 *     PciCfgAccessLog @ 0x1C0002010 (PciCfgAccessLog.c)
 *     PciFindCfgAccessLog @ 0x1C0006D80 (PciFindCfgAccessLog.c)
 *     PciCfgUpdateAccessLog @ 0x1C0006E40 (PciCfgUpdateAccessLog.c)
 *     PciReadSlotConfig @ 0x1C0006F10 (PciReadSlotConfig.c)
 *     Feature_Servicing_Pci_PreventArmCfgAccessD3Cold__private_IsEnabledDeviceUsage @ 0x1C000DC14 (Feature_Servicing_Pci_PreventArmCfgAccessD3Cold__private_IsEnabledDeviceUsage.c)
 *     _guard_dispatch_icall_nop @ 0x1C000E100 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall PciReadSlotIdData(__int64 a1, unsigned int a2, unsigned __int8 *a3)
{
  int v3; // esi
  ULONG_PTR v4; // rbx
  bool v5; // zf
  int v6; // edi
  unsigned __int8 *v7; // r12
  __int64 v9; // r14
  char v10; // r15
  int v11; // edi
  KIRQL v12; // r12
  __int64 v13; // rcx
  unsigned int v14; // r12d
  __int16 v15; // cx
  __int16 v16; // r8
  __int16 v17; // r9
  __int64 v18; // rdi
  __int64 v19; // rax
  int v20; // r12d
  unsigned int v21; // edx
  __int64 v22; // rax
  unsigned int v23; // eax
  unsigned int v24; // r15d
  int v25; // edi
  int v26; // ecx
  __int64 v27; // r8
  unsigned __int8 *v28; // rdx
  int v29; // eax
  int v30; // eax
  _DWORD *v31; // r8
  int v32; // edi
  __int64 CfgAccessLog; // r14
  unsigned int v34; // eax
  unsigned int v35; // r15d
  int v36; // r14d
  unsigned __int8 *v37; // r15
  __int64 v38; // rdi
  char v39; // r12
  int v40; // r14d
  __int64 v41; // rcx
  unsigned int v42; // eax
  unsigned int v43; // r12d
  int v44; // r14d
  int v45; // ecx
  __int64 v46; // rdx
  int v47; // eax
  int v48; // eax
  _DWORD *v49; // r8
  int v50; // r14d
  unsigned __int8 *v51; // r15
  __int64 v52; // rdi
  char v53; // r12
  int v54; // r14d
  __int64 v55; // rcx
  unsigned int v56; // eax
  unsigned int v57; // r12d
  int v58; // r14d
  int v59; // ecx
  __int64 v60; // rdx
  int v61; // eax
  int v62; // eax
  _DWORD *v63; // r8
  int v64; // r14d
  unsigned __int8 *v65; // r15
  __int64 v66; // rdi
  char v67; // r12
  int v68; // r14d
  __int64 v69; // rcx
  unsigned int v70; // eax
  unsigned int v71; // r12d
  int v72; // r14d
  int v73; // ecx
  __int64 v74; // rdx
  int v75; // eax
  int v76; // eax
  _DWORD *v77; // r8
  int v78; // r14d
  unsigned __int8 *v79; // r15
  __int64 v80; // rdi
  char v81; // r15
  int v82; // r14d
  KIRQL v83; // r12
  __int64 v84; // rcx
  unsigned int v85; // eax
  unsigned int v86; // r12d
  int v87; // r14d
  int v88; // ecx
  __int64 v89; // r8
  unsigned __int8 *v90; // rdx
  int v91; // eax
  int v92; // eax
  _DWORD *v93; // r8
  unsigned __int8 *v94; // rdi
  unsigned __int8 v96; // al
  unsigned __int8 *v97; // rdi
  int v98; // r15d
  unsigned __int8 *v99; // r14
  __int64 v100; // rdi
  char v101; // r12
  int v102; // r15d
  __int64 v103; // rcx
  unsigned int v104; // eax
  unsigned int v105; // r12d
  int v106; // r15d
  int v107; // ecx
  __int64 v108; // rdx
  int v109; // eax
  int v110; // eax
  _DWORD *v111; // r8
  unsigned int v112; // r14d
  unsigned __int8 *v113; // rdi
  __int64 v114; // r15
  char v115; // r12
  int v116; // r14d
  __int64 v117; // rcx
  unsigned int v118; // eax
  unsigned int v119; // r12d
  int v120; // r14d
  __int64 v121; // rdx
  int v122; // eax
  char v123; // cl
  KIRQL v124; // si
  _DWORD *v125; // r8
  __int16 v126; // [rsp+40h] [rbp-30h] BYREF
  __int16 v127; // [rsp+44h] [rbp-2Ch] BYREF
  unsigned int v128; // [rsp+48h] [rbp-28h]
  ULONG CurrentProcessorNumber; // [rsp+4Ch] [rbp-24h]
  int v130; // [rsp+50h] [rbp-20h]
  HANDLE CurrentThreadId; // [rsp+58h] [rbp-18h]
  __int64 CurrentProcessId; // [rsp+60h] [rbp-10h] BYREF
  unsigned __int8 *v133; // [rsp+68h] [rbp-8h] BYREF
  void *retaddr; // [rsp+A8h] [rbp+38h]
  unsigned __int8 v135; // [rsp+B0h] [rbp+40h] BYREF
  unsigned __int8 *v136; // [rsp+C0h] [rbp+50h]
  unsigned int v137; // [rsp+C8h] [rbp+58h] BYREF
  int v138; // [rsp+CCh] [rbp+5Ch]

  v136 = a3;
  v3 = 0;
  v4 = a2;
  v126 = 0;
  v5 = (PciSystemWideHackFlags & 0x1000000) == 0;
  v6 = -1;
  *(_QWORD *)a3 = 0LL;
  v7 = a3;
  *((_DWORD *)a3 + 2) = 0;
  *((_WORD *)a3 + 6) = 0;
  v9 = 0LL;
  v127 = 0;
  v135 = 0;
  v128 = -1;
  v130 = 0;
  if ( v5 )
  {
    v10 = 0;
    v11 = ((unsigned __int8)a2 >> 5) | (8 * (a2 & 0x1F | (32 * *(_DWORD *)(a1 + 292))));
    v12 = KfRaiseIrql(0xFu);
    KeAcquireSpinLockAtDpcLevel(&PciCfgAccessLogListLock);
    v13 = PciCfgAccessLogListHead;
    if ( (__int64 *)PciCfgAccessLogListHead != &PciCfgAccessLogListHead )
    {
      while ( 1 )
      {
        v9 = v13 - 16;
        if ( *(_DWORD *)(v13 + 16) == v11 )
          break;
        v13 = *(_QWORD *)v13;
        if ( (__int64 *)v13 == &PciCfgAccessLogListHead )
          goto LABEL_7;
      }
      v10 = 1;
    }
LABEL_7:
    KeReleaseSpinLockFromDpcLevel(&PciCfgAccessLogListLock);
    KeLowerIrql(v12);
    v133 = 0LL;
    if ( !v10 )
      v9 = 0LL;
    if ( v9 )
    {
      CurrentProcessorNumber = KeGetCurrentProcessorNumberEx(0LL);
      CurrentProcessId = (__int64)PsGetCurrentProcessId();
      CurrentThreadId = PsGetCurrentThreadId();
      LOBYTE(v137) = KfRaiseIrql(0xFu);
      KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(v9 + 8));
      v14 = *(_DWORD *)(v9 + 36);
      v15 = CurrentProcessorNumber;
      v16 = CurrentProcessId;
      v17 = (__int16)CurrentThreadId;
      v130 = v14;
      if ( v14
        && (v128 = (v14 - 1) % PciCfgAccessLogSize, v18 = *(_QWORD *)(v9 + 40) + 48LL * v128, (*(_DWORD *)v18 & 2) != 0)
        && (*(_DWORD *)v18 & 1) != 0
        && *(_WORD *)(v18 + 4) == (_WORD)CurrentProcessorNumber
        && *(_WORD *)(v18 + 6) == (_WORD)CurrentProcessId
        && *(_WORD *)(v18 + 8) == (_WORD)CurrentThreadId
        && *(void **)(v18 + 40) == retaddr )
      {
        v19 = KeQueryInterruptTimePrecise(&v133);
        ++*(_DWORD *)(v18 + 20);
        *(_QWORD *)(v18 + 32) = v19;
        v20 = *(_DWORD *)(v9 + 36) - 1;
        *(_DWORD *)(v18 + 10) = 0x20000;
        v130 = v20;
      }
      else
      {
        v21 = v14 % PciCfgAccessLogSize;
        *(_DWORD *)(v9 + 36) = v14 + 1;
        v128 = v21;
        v18 = *(_QWORD *)(v9 + 40) + 48LL * v21;
        *(_WORD *)(v18 + 4) = v15;
        *(_DWORD *)v18 = 3;
        *(_DWORD *)(v18 + 10) = 0x20000;
        *(_QWORD *)(v18 + 40) = retaddr;
        *(_WORD *)(v18 + 6) = v16;
        *(_WORD *)(v18 + 8) = v17;
        v22 = KeQueryInterruptTimePrecise(&v133);
        *(_QWORD *)(v18 + 24) = v22;
        *(_QWORD *)(v18 + 32) = v22;
        *(_DWORD *)(v18 + 20) = 1;
      }
      *(_DWORD *)v18 &= ~4u;
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(v9 + 8));
      KeLowerIrql(v137);
    }
    v7 = v136;
    v6 = v128;
  }
  Feature_Servicing_Pci_PreventArmCfgAccessD3Cold__private_IsEnabledDeviceUsage();
  v23 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, unsigned __int8 *, _DWORD, int))(*(_QWORD *)(*(_QWORD *)(a1 + 136) + 32LL)
                                                                                          + 32LL))(
          *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 136) + 32LL) + 8LL),
          *(unsigned int *)(a1 + 292),
          (unsigned int)v4,
          v7,
          0,
          2);
  v24 = v23;
  if ( v9 && v6 != -1 )
  {
    if ( v7 && v23 )
    {
      v25 = 0;
      if ( v23 >= 4 )
        v23 = 4;
      v26 = 0;
      v27 = v23;
      v28 = v7;
      do
      {
        v29 = *v28++;
        v30 = v29 << v26;
        v26 += 8;
        v25 |= v30;
        --v27;
      }
      while ( v27 );
    }
    else
    {
      v25 = 0;
    }
    LOBYTE(v137) = KfRaiseIrql(0xFu);
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(v9 + 8));
    if ( *(_DWORD *)(v9 + 36) - v130 <= (unsigned int)PciCfgAccessLogSize )
    {
      v31 = (_DWORD *)(*(_QWORD *)(v9 + 40) + 48LL * v128);
      *v31 |= 4u;
      v31[4] = v25;
    }
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(v9 + 8));
    KeLowerIrql(v137);
    v7 = v136;
  }
  if ( v24 != 2 )
    KeBugCheckEx(0xC0u, *(unsigned int *)(a1 + 292), v4, 0LL, 1uLL);
  if ( (unsigned __int16)(*(_WORD *)v7 - 1) > 0xFFFDu )
    return 3221225664LL;
  PciReadSlotConfig(a1, (unsigned int)v4, v7 + 2, 2LL, 2);
  v32 = -1;
  CurrentProcessId = 0xFFFFFFFFLL;
  CfgAccessLog = 0LL;
  if ( (PciSystemWideHackFlags & 0x1000000) == 0 )
  {
    CfgAccessLog = PciFindCfgAccessLog(
                     (unsigned __int16)(*(_DWORD *)(a1 + 292) >> 8),
                     (unsigned __int8)*(_DWORD *)(a1 + 292),
                     v4 & 0x1F,
                     (unsigned __int8)v4 >> 5);
    PciCfgAccessLog(CfgAccessLog, 3, 8, 1, 0LL, (__int64)retaddr, (unsigned int *)&CurrentProcessId);
    v32 = CurrentProcessId;
  }
  Feature_Servicing_Pci_PreventArmCfgAccessD3Cold__private_IsEnabledDeviceUsage();
  v34 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, unsigned __int8 *, int, int))(*(_QWORD *)(*(_QWORD *)(a1 + 136) + 32LL)
                                                                                       + 32LL))(
          *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 136) + 32LL) + 8LL),
          *(unsigned int *)(a1 + 292),
          (unsigned int)v4,
          v7 + 4,
          8,
          1);
  v35 = v34;
  if ( CfgAccessLog && v32 != -1 )
  {
    v137 = PciCfgCaptureDataBufferForLog(v7 + 4, v34);
    PciCfgUpdateAccessLog(CfgAccessLog, &CurrentProcessId, &v137);
  }
  if ( v35 != 1 )
    KeBugCheckEx(0xC0u, *(unsigned int *)(a1 + 292), v4, 8uLL, 1uLL);
  v36 = -1;
  v37 = v136 + 5;
  CurrentProcessId = 0xFFFFFFFFLL;
  v38 = 0LL;
  if ( (PciSystemWideHackFlags & 0x1000000) == 0 )
  {
    v39 = 0;
    v40 = ((unsigned __int8)v4 >> 5) | (8 * (v4 & 0x1F | (32 * *(_DWORD *)(a1 + 292))));
    LOBYTE(v137) = KfRaiseIrql(0xFu);
    KeAcquireSpinLockAtDpcLevel(&PciCfgAccessLogListLock);
    v41 = PciCfgAccessLogListHead;
    if ( (__int64 *)PciCfgAccessLogListHead != &PciCfgAccessLogListHead )
    {
      while ( 1 )
      {
        v38 = v41 - 16;
        if ( *(_DWORD *)(v41 + 16) == v40 )
          break;
        v41 = *(_QWORD *)v41;
        if ( (__int64 *)v41 == &PciCfgAccessLogListHead )
          goto LABEL_50;
      }
      v39 = 1;
    }
LABEL_50:
    KeReleaseSpinLockFromDpcLevel(&PciCfgAccessLogListLock);
    KeLowerIrql(v137);
    if ( !v39 )
      v38 = 0LL;
    PciCfgAccessLog(v38, 3, 9, 1, 0LL, (__int64)retaddr, (unsigned int *)&CurrentProcessId);
    v36 = CurrentProcessId;
  }
  Feature_Servicing_Pci_PreventArmCfgAccessD3Cold__private_IsEnabledDeviceUsage();
  v42 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, unsigned __int8 *, int, int))(*(_QWORD *)(*(_QWORD *)(a1 + 136) + 32LL)
                                                                                       + 32LL))(
          *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 136) + 32LL) + 8LL),
          *(unsigned int *)(a1 + 292),
          (unsigned int)v4,
          v37,
          9,
          1);
  v43 = v42;
  if ( v38 && v36 != -1 )
  {
    if ( v37 && v42 )
    {
      v44 = 0;
      if ( v42 >= 4 )
        v42 = 4;
      v45 = 0;
      v46 = v42;
      do
      {
        v47 = *v37++;
        v48 = v47 << v45;
        v45 += 8;
        v44 |= v48;
        --v46;
      }
      while ( v46 );
    }
    else
    {
      v44 = 0;
    }
    LOBYTE(v137) = KfRaiseIrql(0xFu);
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(v38 + 8));
    if ( *(_DWORD *)(v38 + 36) - HIDWORD(CurrentProcessId) <= (unsigned int)PciCfgAccessLogSize )
    {
      v49 = (_DWORD *)(*(_QWORD *)(v38 + 40) + 48LL * (unsigned int)CurrentProcessId);
      *v49 |= 4u;
      v49[4] = v44;
    }
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(v38 + 8));
    KeLowerIrql(v137);
  }
  if ( v43 != 1 )
    KeBugCheckEx(0xC0u, *(unsigned int *)(a1 + 292), v4, 9uLL, 1uLL);
  v50 = -1;
  v51 = v136 + 6;
  CurrentProcessId = 0xFFFFFFFFLL;
  v52 = 0LL;
  if ( (PciSystemWideHackFlags & 0x1000000) == 0 )
  {
    v53 = 0;
    v54 = ((unsigned __int8)v4 >> 5) | (8 * (v4 & 0x1F | (32 * *(_DWORD *)(a1 + 292))));
    LOBYTE(v137) = KfRaiseIrql(0xFu);
    KeAcquireSpinLockAtDpcLevel(&PciCfgAccessLogListLock);
    v55 = PciCfgAccessLogListHead;
    if ( (__int64 *)PciCfgAccessLogListHead != &PciCfgAccessLogListHead )
    {
      while ( 1 )
      {
        v52 = v55 - 16;
        if ( *(_DWORD *)(v55 + 16) == v54 )
          break;
        v55 = *(_QWORD *)v55;
        if ( (__int64 *)v55 == &PciCfgAccessLogListHead )
          goto LABEL_74;
      }
      v53 = 1;
    }
LABEL_74:
    KeReleaseSpinLockFromDpcLevel(&PciCfgAccessLogListLock);
    KeLowerIrql(v137);
    if ( !v53 )
      v52 = 0LL;
    PciCfgAccessLog(v52, 3, 10, 1, 0LL, (__int64)retaddr, (unsigned int *)&CurrentProcessId);
    v50 = CurrentProcessId;
  }
  Feature_Servicing_Pci_PreventArmCfgAccessD3Cold__private_IsEnabledDeviceUsage();
  v56 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, unsigned __int8 *, int, int))(*(_QWORD *)(*(_QWORD *)(a1 + 136) + 32LL)
                                                                                       + 32LL))(
          *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 136) + 32LL) + 8LL),
          *(unsigned int *)(a1 + 292),
          (unsigned int)v4,
          v51,
          10,
          1);
  v57 = v56;
  if ( v52 && v50 != -1 )
  {
    if ( v51 && v56 )
    {
      v58 = 0;
      if ( v56 >= 4 )
        v56 = 4;
      v59 = 0;
      v60 = v56;
      do
      {
        v61 = *v51++;
        v62 = v61 << v59;
        v59 += 8;
        v58 |= v62;
        --v60;
      }
      while ( v60 );
    }
    else
    {
      v58 = 0;
    }
    LOBYTE(v137) = KfRaiseIrql(0xFu);
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(v52 + 8));
    if ( *(_DWORD *)(v52 + 36) - HIDWORD(CurrentProcessId) <= (unsigned int)PciCfgAccessLogSize )
    {
      v63 = (_DWORD *)(*(_QWORD *)(v52 + 40) + 48LL * (unsigned int)CurrentProcessId);
      *v63 |= 4u;
      v63[4] = v58;
    }
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(v52 + 8));
    KeLowerIrql(v137);
  }
  if ( v57 != 1 )
    KeBugCheckEx(0xC0u, *(unsigned int *)(a1 + 292), v4, 0xAuLL, 1uLL);
  v64 = -1;
  v65 = v136 + 7;
  CurrentProcessId = 0xFFFFFFFFLL;
  v66 = 0LL;
  if ( (PciSystemWideHackFlags & 0x1000000) == 0 )
  {
    v67 = 0;
    v68 = ((unsigned __int8)v4 >> 5) | (8 * (v4 & 0x1F | (32 * *(_DWORD *)(a1 + 292))));
    LOBYTE(v137) = KfRaiseIrql(0xFu);
    KeAcquireSpinLockAtDpcLevel(&PciCfgAccessLogListLock);
    v69 = PciCfgAccessLogListHead;
    if ( (__int64 *)PciCfgAccessLogListHead != &PciCfgAccessLogListHead )
    {
      while ( 1 )
      {
        v66 = v69 - 16;
        if ( *(_DWORD *)(v69 + 16) == v68 )
          break;
        v69 = *(_QWORD *)v69;
        if ( (__int64 *)v69 == &PciCfgAccessLogListHead )
          goto LABEL_98;
      }
      v67 = 1;
    }
LABEL_98:
    KeReleaseSpinLockFromDpcLevel(&PciCfgAccessLogListLock);
    KeLowerIrql(v137);
    if ( !v67 )
      v66 = 0LL;
    PciCfgAccessLog(v66, 3, 11, 1, 0LL, (__int64)retaddr, (unsigned int *)&CurrentProcessId);
    v64 = CurrentProcessId;
  }
  Feature_Servicing_Pci_PreventArmCfgAccessD3Cold__private_IsEnabledDeviceUsage();
  v70 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, unsigned __int8 *, int, int))(*(_QWORD *)(*(_QWORD *)(a1 + 136) + 32LL)
                                                                                       + 32LL))(
          *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 136) + 32LL) + 8LL),
          *(unsigned int *)(a1 + 292),
          (unsigned int)v4,
          v65,
          11,
          1);
  v71 = v70;
  if ( v66 && v64 != -1 )
  {
    if ( v65 && v70 )
    {
      v72 = 0;
      if ( v70 >= 4 )
        v70 = 4;
      v73 = 0;
      v74 = v70;
      do
      {
        v75 = *v65++;
        v76 = v75 << v73;
        v73 += 8;
        v72 |= v76;
        --v74;
      }
      while ( v74 );
    }
    else
    {
      v72 = 0;
    }
    LOBYTE(v137) = KfRaiseIrql(0xFu);
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(v66 + 8));
    if ( *(_DWORD *)(v66 + 36) - HIDWORD(CurrentProcessId) <= (unsigned int)PciCfgAccessLogSize )
    {
      v77 = (_DWORD *)(*(_QWORD *)(v66 + 40) + 48LL * (unsigned int)CurrentProcessId);
      *v77 |= 4u;
      v77[4] = v72;
    }
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(v66 + 8));
    KeLowerIrql(v137);
  }
  if ( v71 != 1 )
    KeBugCheckEx(0xC0u, *(unsigned int *)(a1 + 292), v4, 0xBuLL, 1uLL);
  v78 = -1;
  v79 = v136 + 12;
  CurrentProcessId = 0xFFFFFFFFLL;
  v80 = 0LL;
  v133 = v136 + 12;
  if ( (PciSystemWideHackFlags & 0x1000000) == 0 )
  {
    v81 = 0;
    v82 = ((unsigned __int8)v4 >> 5) | (8 * (v4 & 0x1F | (32 * *(_DWORD *)(a1 + 292))));
    v83 = KfRaiseIrql(0xFu);
    KeAcquireSpinLockAtDpcLevel(&PciCfgAccessLogListLock);
    v84 = PciCfgAccessLogListHead;
    if ( (__int64 *)PciCfgAccessLogListHead != &PciCfgAccessLogListHead )
    {
      while ( 1 )
      {
        v80 = v84 - 16;
        if ( *(_DWORD *)(v84 + 16) == v82 )
          break;
        v84 = *(_QWORD *)v84;
        if ( (__int64 *)v84 == &PciCfgAccessLogListHead )
          goto LABEL_122;
      }
      v81 = 1;
    }
LABEL_122:
    KeReleaseSpinLockFromDpcLevel(&PciCfgAccessLogListLock);
    KeLowerIrql(v83);
    if ( !v81 )
      v80 = 0LL;
    PciCfgAccessLog(v80, 3, 14, 1, 0LL, (__int64)retaddr, (unsigned int *)&CurrentProcessId);
    v78 = CurrentProcessId;
    v79 = v133;
  }
  Feature_Servicing_Pci_PreventArmCfgAccessD3Cold__private_IsEnabledDeviceUsage();
  v85 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, unsigned __int8 *, int, int))(*(_QWORD *)(*(_QWORD *)(a1 + 136) + 32LL)
                                                                                       + 32LL))(
          *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 136) + 32LL) + 8LL),
          *(unsigned int *)(a1 + 292),
          (unsigned int)v4,
          v79,
          14,
          1);
  v86 = v85;
  if ( v80 && v78 != -1 )
  {
    if ( v79 && v85 )
    {
      v87 = 0;
      if ( v85 >= 4 )
        v85 = 4;
      v88 = 0;
      v89 = v85;
      v90 = v79;
      do
      {
        v91 = *v90++;
        v92 = v91 << v88;
        v88 += 8;
        v87 |= v92;
        --v89;
      }
      while ( v89 );
    }
    else
    {
      v87 = 0;
    }
    LOBYTE(v137) = KfRaiseIrql(0xFu);
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(v80 + 8));
    if ( *(_DWORD *)(v80 + 36) - HIDWORD(CurrentProcessId) <= (unsigned int)PciCfgAccessLogSize )
    {
      v93 = (_DWORD *)(*(_QWORD *)(v80 + 40) + 48LL * (unsigned int)CurrentProcessId);
      *v93 |= 4u;
      v93[4] = v87;
    }
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(v80 + 8));
    KeLowerIrql(v137);
    v79 = v133;
  }
  if ( v86 != 1 )
    KeBugCheckEx(0xC0u, *(unsigned int *)(a1 + 292), v4, 0xEuLL, 1uLL);
  switch ( *v79 & 0x7F )
  {
    case 0:
      v98 = -1;
      v99 = v136 + 8;
      CurrentProcessId = 0xFFFFFFFFLL;
      v100 = 0LL;
      if ( (PciSystemWideHackFlags & 0x1000000) == 0 )
      {
        v101 = 0;
        v102 = ((unsigned __int8)v4 >> 5) | (8 * (v4 & 0x1F | (32 * *(_DWORD *)(a1 + 292))));
        LOBYTE(v137) = KfRaiseIrql(0xFu);
        KeAcquireSpinLockAtDpcLevel(&PciCfgAccessLogListLock);
        v103 = PciCfgAccessLogListHead;
        if ( (__int64 *)PciCfgAccessLogListHead != &PciCfgAccessLogListHead )
        {
          while ( 1 )
          {
            v100 = v103 - 16;
            if ( *(_DWORD *)(v103 + 16) == v102 )
              break;
            v103 = *(_QWORD *)v103;
            if ( (__int64 *)v103 == &PciCfgAccessLogListHead )
              goto LABEL_161;
          }
          v101 = 1;
        }
LABEL_161:
        KeReleaseSpinLockFromDpcLevel(&PciCfgAccessLogListLock);
        KeLowerIrql(v137);
        if ( !v101 )
          v100 = 0LL;
        PciCfgAccessLog(v100, 3, 44, 2, 0LL, (__int64)retaddr, (unsigned int *)&CurrentProcessId);
        v98 = CurrentProcessId;
      }
      Feature_Servicing_Pci_PreventArmCfgAccessD3Cold__private_IsEnabledDeviceUsage();
      v104 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, unsigned __int8 *, int, int))(*(_QWORD *)(*(_QWORD *)(a1 + 136) + 32LL)
                                                                                            + 32LL))(
               *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 136) + 32LL) + 8LL),
               *(unsigned int *)(a1 + 292),
               (unsigned int)v4,
               v99,
               44,
               2);
      v105 = v104;
      if ( v100 && v98 != -1 )
      {
        if ( v99 && v104 )
        {
          v106 = 0;
          if ( v104 >= 4 )
            v104 = 4;
          v107 = 0;
          v108 = v104;
          do
          {
            v109 = *v99++;
            v110 = v109 << v107;
            v107 += 8;
            v106 |= v110;
            --v108;
          }
          while ( v108 );
        }
        else
        {
          v106 = 0;
        }
        LOBYTE(v137) = KfRaiseIrql(0xFu);
        KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(v100 + 8));
        if ( *(_DWORD *)(v100 + 36) - HIDWORD(CurrentProcessId) <= (unsigned int)PciCfgAccessLogSize )
        {
          v111 = (_DWORD *)(*(_QWORD *)(v100 + 40) + 48LL * (unsigned int)CurrentProcessId);
          *v111 |= 4u;
          v111[4] = v106;
        }
        KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(v100 + 8));
        KeLowerIrql(v137);
      }
      if ( v105 != 2 )
        KeBugCheckEx(0xC0u, *(unsigned int *)(a1 + 292), v4, 0x2CuLL, 1uLL);
      v112 = -1;
      v113 = v136 + 10;
      v137 = -1;
      v114 = 0LL;
      v138 = 0;
      if ( (PciSystemWideHackFlags & 0x1000000) == 0 )
      {
        v115 = 0;
        v116 = ((unsigned __int8)v4 >> 5) | (8 * (v4 & 0x1F | (32 * *(_DWORD *)(a1 + 292))));
        LOBYTE(v136) = KfRaiseIrql(0xFu);
        KeAcquireSpinLockAtDpcLevel(&PciCfgAccessLogListLock);
        v117 = PciCfgAccessLogListHead;
        if ( (__int64 *)PciCfgAccessLogListHead != &PciCfgAccessLogListHead )
        {
          while ( 1 )
          {
            v114 = v117 - 16;
            if ( *(_DWORD *)(v117 + 16) == v116 )
              break;
            v117 = *(_QWORD *)v117;
            if ( (__int64 *)v117 == &PciCfgAccessLogListHead )
              goto LABEL_185;
          }
          v115 = 1;
        }
LABEL_185:
        KeReleaseSpinLockFromDpcLevel(&PciCfgAccessLogListLock);
        KeLowerIrql((KIRQL)v136);
        if ( !v115 )
          v114 = 0LL;
        PciCfgAccessLog(v114, 3, 46, 2, 0LL, (__int64)retaddr, &v137);
        v112 = v137;
      }
      Feature_Servicing_Pci_PreventArmCfgAccessD3Cold__private_IsEnabledDeviceUsage();
      v118 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, unsigned __int8 *, int, int))(*(_QWORD *)(*(_QWORD *)(a1 + 136) + 32LL)
                                                                                            + 32LL))(
               *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 136) + 32LL) + 8LL),
               *(unsigned int *)(a1 + 292),
               (unsigned int)v4,
               v113,
               46,
               2);
      v119 = v118;
      if ( v114 && v112 != -1 )
      {
        if ( v113 && v118 )
        {
          v120 = 0;
          if ( v118 >= 4 )
            v118 = 4;
          v121 = v118;
          do
          {
            v122 = *v113++;
            v123 = v3;
            v3 += 8;
            v120 |= v122 << v123;
            --v121;
          }
          while ( v121 );
        }
        else
        {
          v120 = 0;
        }
        v124 = KfRaiseIrql(0xFu);
        KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(v114 + 8));
        if ( *(_DWORD *)(v114 + 36) - v138 <= (unsigned int)PciCfgAccessLogSize )
        {
          v125 = (_DWORD *)(*(_QWORD *)(v114 + 40) + 48LL * v137);
          *v125 |= 4u;
          v125[4] = v120;
        }
        KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(v114 + 8));
        KeLowerIrql(v124);
      }
      if ( v119 != 2 )
        KeBugCheckEx(0xC0u, *(unsigned int *)(a1 + 292), v4, 0x2EuLL, 1uLL);
      return 0LL;
    case 1:
      PciReadSlotConfig(a1, (unsigned int)v4, &v127, 6LL, 2);
      if ( (v127 & 0x10) == 0 )
        return 0LL;
      PciReadSlotConfig(a1, (unsigned int)v4, &v135, 52LL, 1);
      v96 = v135;
      if ( !v135 )
        return 0LL;
      while ( v96 >= 0x40u && (v96 & 3) == 0 && v96 != 0xFF )
      {
        PciReadSlotConfig(a1, (unsigned int)v4, &v126, v96, 2);
        if ( (_BYTE)v126 == 13 )
        {
          v97 = v136;
          PciReadSlotConfig(a1, (unsigned int)v4, v136 + 8, (unsigned int)v135 + 4, 2);
          PciReadSlotConfig(a1, (unsigned int)v4, v97 + 10, (unsigned int)v135 + 6, 2);
          return 0LL;
        }
        v96 = HIBYTE(v126);
        v135 = HIBYTE(v126);
        if ( !HIBYTE(v126) )
          return 0LL;
      }
      break;
    case 2:
      v94 = v136;
      PciReadSlotConfig(a1, (unsigned int)v4, v136 + 8, 64LL, 2);
      PciReadSlotConfig(a1, (unsigned int)v4, v94 + 10, 66LL, 2);
      return 0LL;
  }
  return 3221225862LL;
}
