/*
 * XREFs of PciReadSlotIdData @ 0x1C0004320
 * Callers:
 *     PciUpdateSaveRestoreData @ 0x1C00087F0 (PciUpdateSaveRestoreData.c)
 *     PciPowerUpDeviceTimerCallback @ 0x1C0009E30 (PciPowerUpDeviceTimerCallback.c)
 *     PciDevice_Remove @ 0x1C000D3A0 (PciDevice_Remove.c)
 *     ExpressCompatibilitySavePortRegisters @ 0x1C00201C4 (ExpressCompatibilitySavePortRegisters.c)
 *     ExpressSavePortRegisters @ 0x1C0020644 (ExpressSavePortRegisters.c)
 *     ExpressSaveTphRequesterCapability @ 0x1C0029738 (ExpressSaveTphRequesterCapability.c)
 *     PciBuildCurrentResourceList @ 0x1C0050140 (PciBuildCurrentResourceList.c)
 *     PciScanBus @ 0x1C0050DF0 (PciScanBus.c)
 *     PciDeviceStartWorker @ 0x1C0052090 (PciDeviceStartWorker.c)
 *     PciDevice_Eject @ 0x1C006A620 (PciDevice_Eject.c)
 *     PciDevice_SurpriseRemoval @ 0x1C006AC40 (PciDevice_SurpriseRemoval.c)
 * Callees:
 *     PciCfgAccessLog @ 0x1C00055A0 (PciCfgAccessLog.c)
 *     PciReadSlotConfig @ 0x1C00057E0 (PciReadSlotConfig.c)
 *     _guard_dispatch_icall_nop @ 0x1C00109F0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall PciReadSlotIdData(__int64 a1, unsigned int a2, __int64 a3)
{
  int v3; // r15d
  ULONG_PTR v4; // rbx
  bool v5; // zf
  int v6; // r14d
  unsigned __int8 *v7; // r13
  __int64 v8; // r12
  __int64 v9; // rsi
  char v10; // r14
  int v11; // edi
  KIRQL v12; // r12
  __int64 v13; // rcx
  unsigned int v14; // eax
  unsigned int v15; // edi
  unsigned __int8 *v17; // r14
  unsigned int v18; // r13d
  __int64 v19; // rdi
  int v20; // esi
  KIRQL v21; // r12
  __int64 v22; // rcx
  int v23; // ecx
  __int64 v24; // r8
  unsigned __int8 *v25; // rdx
  int v26; // r14d
  int v27; // eax
  int v28; // eax
  KIRQL v29; // r13
  _DWORD *v30; // r8
  __int64 v31; // rsi
  unsigned int v32; // eax
  unsigned int v33; // r12d
  int v34; // ecx
  __int64 v35; // rdx
  int v36; // esi
  int v37; // eax
  int v38; // eax
  _DWORD *v39; // r8
  unsigned int v40; // r12d
  unsigned __int8 *v41; // r13
  __int64 v42; // rdi
  int v43; // esi
  KIRQL v44; // r14
  __int64 v45; // rcx
  __int64 v46; // r14
  unsigned int v47; // eax
  unsigned int v48; // esi
  int v49; // ecx
  __int64 v50; // rdx
  int v51; // r14d
  int v52; // eax
  int v53; // eax
  _DWORD *v54; // r8
  unsigned int v55; // r12d
  unsigned __int8 *v56; // r13
  __int64 v57; // rdi
  int v58; // esi
  KIRQL v59; // r14
  __int64 v60; // rcx
  __int64 v61; // r14
  unsigned int v62; // eax
  unsigned int v63; // esi
  int v64; // ecx
  __int64 v65; // rdx
  int v66; // r14d
  int v67; // eax
  int v68; // eax
  _DWORD *v69; // r8
  unsigned int v70; // r12d
  unsigned __int8 *v71; // r13
  __int64 v72; // rdi
  int v73; // esi
  KIRQL v74; // r14
  __int64 v75; // rcx
  __int64 v76; // r14
  unsigned int v77; // eax
  unsigned int v78; // esi
  int v79; // ecx
  __int64 v80; // rdx
  int v81; // r14d
  int v82; // eax
  int v83; // eax
  _DWORD *v84; // r8
  unsigned int v85; // r12d
  unsigned __int8 *v86; // r13
  __int64 v87; // rdi
  int v88; // esi
  KIRQL v89; // r14
  __int64 v90; // rcx
  __int64 v91; // r14
  unsigned int v92; // eax
  unsigned int v93; // esi
  int v94; // ecx
  __int64 v95; // rdx
  int v96; // r14d
  int v97; // eax
  int v98; // eax
  _DWORD *v99; // r8
  unsigned int v100; // r12d
  unsigned __int8 *v101; // r13
  __int64 v102; // rdi
  int v103; // esi
  KIRQL v104; // r14
  __int64 v105; // rcx
  __int64 v106; // r14
  unsigned int v107; // eax
  unsigned int v108; // esi
  int v109; // ecx
  __int64 v110; // r8
  unsigned __int8 *v111; // rdx
  int v112; // r14d
  int v113; // eax
  int v114; // eax
  _DWORD *v115; // r8
  __int64 v116; // rdi
  __int64 v117; // r13
  unsigned __int8 *v118; // r14
  unsigned int v119; // r12d
  __int64 v120; // rdi
  int v121; // esi
  KIRQL v122; // r12
  __int64 v123; // rdx
  __int16 CurrentProcessorNumber; // r13
  unsigned int v125; // r11d
  unsigned int v126; // r10d
  unsigned int v127; // r10d
  __int16 v128; // r8
  __int16 v129; // r9
  __int64 v130; // rdi
  unsigned int v131; // r10d
  __int64 v132; // rax
  unsigned int v133; // eax
  unsigned int v134; // esi
  int v135; // ecx
  __int64 v136; // rdx
  int v137; // eax
  int v138; // eax
  KIRQL v139; // r13
  _DWORD *v140; // r8
  unsigned __int8 v141; // al
  __int64 v142; // rdi
  __int64 v143; // rax
  __int64 v144; // rdi
  KIRQL v145; // [rsp+40h] [rbp-30h]
  KIRQL v146; // [rsp+40h] [rbp-30h]
  KIRQL v147; // [rsp+40h] [rbp-30h]
  KIRQL v148; // [rsp+40h] [rbp-30h]
  KIRQL v149; // [rsp+40h] [rbp-30h]
  KIRQL v150; // [rsp+40h] [rbp-30h]
  KIRQL v151; // [rsp+40h] [rbp-30h]
  __int16 v152; // [rsp+44h] [rbp-2Ch] BYREF
  __int16 v153[2]; // [rsp+48h] [rbp-28h] BYREF
  unsigned int v154; // [rsp+4Ch] [rbp-24h]
  int v155; // [rsp+50h] [rbp-20h]
  HANDLE CurrentThreadId; // [rsp+58h] [rbp-18h]
  __int64 CurrentProcessId; // [rsp+60h] [rbp-10h] BYREF
  __int64 v158; // [rsp+68h] [rbp-8h] BYREF
  void *retaddr; // [rsp+A8h] [rbp+38h]
  __int64 v161; // [rsp+C0h] [rbp+50h] BYREF
  unsigned __int8 v162; // [rsp+C8h] [rbp+58h] BYREF

  v161 = a3;
  v3 = 0;
  v4 = a2;
  v152 = 0;
  v5 = (PciSystemWideHackFlags & 0x1000000) == 0;
  v6 = -1;
  *(_QWORD *)a3 = 0LL;
  v7 = (unsigned __int8 *)a3;
  *(_DWORD *)(a3 + 8) = 0;
  v8 = a1;
  *(_WORD *)(a3 + 12) = 0;
  v9 = 0LL;
  v153[0] = 0;
  v162 = 0;
  v154 = -1;
  v155 = 0;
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
          goto LABEL_5;
      }
      v10 = 1;
    }
LABEL_5:
    KeReleaseSpinLockFromDpcLevel(&PciCfgAccessLogListLock);
    KeLowerIrql(v12);
    v158 = 0LL;
    if ( !v10 )
      v9 = 0LL;
    if ( !v9 )
      goto LABEL_8;
    CurrentProcessorNumber = KeGetCurrentProcessorNumberEx(0LL);
    CurrentProcessId = (__int64)PsGetCurrentProcessId();
    CurrentThreadId = PsGetCurrentThreadId();
    v151 = KfRaiseIrql(0xFu);
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(v9 + 8));
    v125 = *(_DWORD *)(v9 + 36);
    v155 = v125;
    if ( v125 )
    {
      v126 = v125 - 1;
      if ( PciCfgAccessLogSize == 100 )
        v127 = v126 % 0x64;
      else
        v127 = v126 % PciCfgAccessLogSize;
      v128 = CurrentProcessId;
      v129 = (__int16)CurrentThreadId;
      v154 = v127;
      v130 = *(_QWORD *)(v9 + 40) + 48LL * v127;
      if ( (*(_DWORD *)v130 & 2) != 0
        && (*(_DWORD *)v130 & 1) != 0
        && *(_WORD *)(v130 + 4) == CurrentProcessorNumber
        && *(_WORD *)(v130 + 6) == (_WORD)CurrentProcessId
        && *(_WORD *)(v130 + 8) == (_WORD)CurrentThreadId
        && *(void **)(v130 + 40) == retaddr )
      {
        v143 = KeQueryInterruptTimePrecise(&v158);
        ++*(_DWORD *)(v130 + 20);
        *(_QWORD *)(v130 + 32) = v143;
        v155 = *(_DWORD *)(v9 + 36) - 1;
LABEL_156:
        *(_DWORD *)v130 &= ~4u;
        KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(v9 + 8));
        KeLowerIrql(v151);
        v7 = (unsigned __int8 *)v161;
LABEL_8:
        v8 = a1;
        v6 = v154;
        goto LABEL_9;
      }
    }
    else
    {
      v128 = CurrentProcessId;
      v129 = (__int16)CurrentThreadId;
    }
    if ( PciCfgAccessLogSize == 100 )
      v131 = v125 % 0x64;
    else
      v131 = v125 % PciCfgAccessLogSize;
    v154 = v131;
    v130 = *(_QWORD *)(v9 + 40) + 48LL * v131;
    *(_DWORD *)(v9 + 36) = v125 + 1;
    *(_DWORD *)v130 = 3;
    *(_DWORD *)(v130 + 10) = 0x20000;
    *(_QWORD *)(v130 + 40) = retaddr;
    *(_WORD *)(v130 + 4) = CurrentProcessorNumber;
    *(_WORD *)(v130 + 6) = v128;
    *(_WORD *)(v130 + 8) = v129;
    v132 = KeQueryInterruptTimePrecise(&v158);
    *(_QWORD *)(v130 + 24) = v132;
    *(_QWORD *)(v130 + 32) = v132;
    *(_DWORD *)(v130 + 20) = 1;
    goto LABEL_156;
  }
LABEL_9:
  v14 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, unsigned __int8 *, _DWORD, int))(*(_QWORD *)(*(_QWORD *)(v8 + 136) + 32LL)
                                                                                          + 32LL))(
          *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v8 + 136) + 32LL) + 8LL),
          *(unsigned int *)(v8 + 292),
          (unsigned int)v4,
          v7,
          0,
          2);
  v15 = v14;
  if ( v9 && v6 != -1 )
  {
    if ( v7 && v14 )
    {
      if ( v14 >= 4 )
        v14 = 4;
      v23 = 0;
      v24 = v14;
      v25 = v7;
      v26 = 0;
      do
      {
        v27 = *v25++;
        v28 = v27 << v23;
        v23 += 8;
        v26 |= v28;
        --v24;
      }
      while ( v24 );
    }
    else
    {
      v26 = 0;
    }
    v29 = KfRaiseIrql(0xFu);
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(v9 + 8));
    if ( *(_DWORD *)(v9 + 36) - v155 <= (unsigned int)PciCfgAccessLogSize )
    {
      v30 = (_DWORD *)(*(_QWORD *)(v9 + 40) + 48LL * v154);
      *v30 |= 4u;
      v30[4] = v26;
    }
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(v9 + 8));
    KeLowerIrql(v29);
    v7 = (unsigned __int8 *)v161;
    v8 = a1;
  }
  if ( v15 != 2 )
    KeBugCheckEx(0xC0u, *(unsigned int *)(v8 + 292), v4, 0LL, 1uLL);
  if ( (unsigned __int16)(*(_WORD *)v7 - 1) > 0xFFFDu )
    return 3221225664LL;
  v17 = v7 + 2;
  v18 = -1;
  CurrentProcessId = 0xFFFFFFFFLL;
  v19 = 0LL;
  if ( (PciSystemWideHackFlags & 0x1000000) == 0 )
  {
    v20 = ((unsigned __int8)v4 >> 5) | (8 * (v4 & 0x1F | (32 * *(_DWORD *)(v8 + 292))));
    v21 = KfRaiseIrql(0xFu);
    KeAcquireSpinLockAtDpcLevel(&PciCfgAccessLogListLock);
    v22 = PciCfgAccessLogListHead;
    if ( (__int64 *)PciCfgAccessLogListHead == &PciCfgAccessLogListHead )
    {
LABEL_188:
      KeReleaseSpinLockFromDpcLevel(&PciCfgAccessLogListLock);
      KeLowerIrql(v21);
      v19 = 0LL;
    }
    else
    {
      while ( 1 )
      {
        v19 = v22 - 16;
        if ( *(_DWORD *)(v22 + 16) == v20 )
          break;
        v22 = *(_QWORD *)v22;
        if ( (__int64 *)v22 == &PciCfgAccessLogListHead )
          goto LABEL_188;
      }
      KeReleaseSpinLockFromDpcLevel(&PciCfgAccessLogListLock);
      KeLowerIrql(v21);
    }
    PciCfgAccessLog(v19, 3, 2, 2, 0LL, (__int64)retaddr, (__int64)&CurrentProcessId);
    v18 = CurrentProcessId;
  }
  v31 = a1;
  v32 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, unsigned __int8 *, int, int))(*(_QWORD *)(*(_QWORD *)(a1 + 136) + 32LL)
                                                                                       + 32LL))(
          *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 136) + 32LL) + 8LL),
          *(unsigned int *)(a1 + 292),
          (unsigned int)v4,
          v17,
          2,
          2);
  v33 = v32;
  if ( v19 && v18 != -1 )
  {
    if ( v17 && v32 )
    {
      if ( v32 >= 4 )
        v32 = 4;
      v34 = 0;
      v35 = v32;
      v36 = 0;
      do
      {
        v37 = *v17++;
        v38 = v37 << v34;
        v34 += 8;
        v36 |= v38;
        --v35;
      }
      while ( v35 );
    }
    else
    {
      v36 = 0;
    }
    v145 = KfRaiseIrql(0xFu);
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(v19 + 8));
    if ( *(_DWORD *)(v19 + 36) - HIDWORD(CurrentProcessId) <= (unsigned int)PciCfgAccessLogSize )
    {
      v39 = (_DWORD *)(*(_QWORD *)(v19 + 40) + 48LL * v18);
      *v39 |= 4u;
      v39[4] = v36;
    }
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(v19 + 8));
    KeLowerIrql(v145);
    v31 = a1;
  }
  if ( v33 != 2 )
    KeBugCheckEx(0xC0u, *(unsigned int *)(v31 + 292), v4, 2uLL, 1uLL);
  v40 = -1;
  v41 = (unsigned __int8 *)(v161 + 4);
  CurrentProcessId = 0xFFFFFFFFLL;
  v42 = 0LL;
  if ( (PciSystemWideHackFlags & 0x1000000) == 0 )
  {
    v43 = ((unsigned __int8)v4 >> 5) | (8 * (v4 & 0x1F | (32 * *(_DWORD *)(v31 + 292))));
    v44 = KfRaiseIrql(0xFu);
    KeAcquireSpinLockAtDpcLevel(&PciCfgAccessLogListLock);
    v45 = PciCfgAccessLogListHead;
    if ( (__int64 *)PciCfgAccessLogListHead == &PciCfgAccessLogListHead )
    {
LABEL_192:
      KeReleaseSpinLockFromDpcLevel(&PciCfgAccessLogListLock);
      KeLowerIrql(v44);
      v42 = 0LL;
    }
    else
    {
      while ( 1 )
      {
        v42 = v45 - 16;
        if ( *(_DWORD *)(v45 + 16) == v43 )
          break;
        v45 = *(_QWORD *)v45;
        if ( (__int64 *)v45 == &PciCfgAccessLogListHead )
          goto LABEL_192;
      }
      KeReleaseSpinLockFromDpcLevel(&PciCfgAccessLogListLock);
      KeLowerIrql(v44);
    }
    PciCfgAccessLog(v42, 3, 8, 1, 0LL, (__int64)retaddr, (__int64)&CurrentProcessId);
    v40 = CurrentProcessId;
  }
  v46 = a1;
  v47 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, unsigned __int8 *, int, int))(*(_QWORD *)(*(_QWORD *)(a1 + 136) + 32LL)
                                                                                       + 32LL))(
          *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 136) + 32LL) + 8LL),
          *(unsigned int *)(a1 + 292),
          (unsigned int)v4,
          v41,
          8,
          1);
  v48 = v47;
  if ( v42 && v40 != -1 )
  {
    if ( v41 && v47 )
    {
      if ( v47 >= 4 )
        v47 = 4;
      v49 = 0;
      v50 = v47;
      v51 = 0;
      do
      {
        v52 = *v41++;
        v53 = v52 << v49;
        v49 += 8;
        v51 |= v53;
        --v50;
      }
      while ( v50 );
    }
    else
    {
      v51 = 0;
    }
    v146 = KfRaiseIrql(0xFu);
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(v42 + 8));
    if ( *(_DWORD *)(v42 + 36) - HIDWORD(CurrentProcessId) <= (unsigned int)PciCfgAccessLogSize )
    {
      v54 = (_DWORD *)(*(_QWORD *)(v42 + 40) + 48LL * v40);
      *v54 |= 4u;
      v54[4] = v51;
    }
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(v42 + 8));
    KeLowerIrql(v146);
    v46 = a1;
  }
  if ( v48 != 1 )
    KeBugCheckEx(0xC0u, *(unsigned int *)(v46 + 292), v4, 8uLL, 1uLL);
  v55 = -1;
  v56 = (unsigned __int8 *)(v161 + 5);
  CurrentProcessId = 0xFFFFFFFFLL;
  v57 = 0LL;
  if ( (PciSystemWideHackFlags & 0x1000000) == 0 )
  {
    v58 = ((unsigned __int8)v4 >> 5) | (8 * (v4 & 0x1F | (32 * *(_DWORD *)(v46 + 292))));
    v59 = KfRaiseIrql(0xFu);
    KeAcquireSpinLockAtDpcLevel(&PciCfgAccessLogListLock);
    v60 = PciCfgAccessLogListHead;
    if ( (__int64 *)PciCfgAccessLogListHead == &PciCfgAccessLogListHead )
    {
LABEL_195:
      KeReleaseSpinLockFromDpcLevel(&PciCfgAccessLogListLock);
      KeLowerIrql(v59);
      v57 = 0LL;
    }
    else
    {
      while ( 1 )
      {
        v57 = v60 - 16;
        if ( *(_DWORD *)(v60 + 16) == v58 )
          break;
        v60 = *(_QWORD *)v60;
        if ( (__int64 *)v60 == &PciCfgAccessLogListHead )
          goto LABEL_195;
      }
      KeReleaseSpinLockFromDpcLevel(&PciCfgAccessLogListLock);
      KeLowerIrql(v59);
    }
    PciCfgAccessLog(v57, 3, 9, 1, 0LL, (__int64)retaddr, (__int64)&CurrentProcessId);
    v55 = CurrentProcessId;
  }
  v61 = a1;
  v62 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, unsigned __int8 *, int, int))(*(_QWORD *)(*(_QWORD *)(a1 + 136) + 32LL)
                                                                                       + 32LL))(
          *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 136) + 32LL) + 8LL),
          *(unsigned int *)(a1 + 292),
          (unsigned int)v4,
          v56,
          9,
          1);
  v63 = v62;
  if ( v57 && v55 != -1 )
  {
    if ( v56 && v62 )
    {
      if ( v62 >= 4 )
        v62 = 4;
      v64 = 0;
      v65 = v62;
      v66 = 0;
      do
      {
        v67 = *v56++;
        v68 = v67 << v64;
        v64 += 8;
        v66 |= v68;
        --v65;
      }
      while ( v65 );
    }
    else
    {
      v66 = 0;
    }
    v147 = KfRaiseIrql(0xFu);
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(v57 + 8));
    if ( *(_DWORD *)(v57 + 36) - HIDWORD(CurrentProcessId) <= (unsigned int)PciCfgAccessLogSize )
    {
      v69 = (_DWORD *)(*(_QWORD *)(v57 + 40) + 48LL * v55);
      *v69 |= 4u;
      v69[4] = v66;
    }
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(v57 + 8));
    KeLowerIrql(v147);
    v61 = a1;
  }
  if ( v63 != 1 )
    KeBugCheckEx(0xC0u, *(unsigned int *)(v61 + 292), v4, 9uLL, 1uLL);
  v70 = -1;
  v71 = (unsigned __int8 *)(v161 + 6);
  CurrentProcessId = 0xFFFFFFFFLL;
  v72 = 0LL;
  if ( (PciSystemWideHackFlags & 0x1000000) == 0 )
  {
    v73 = ((unsigned __int8)v4 >> 5) | (8 * (v4 & 0x1F | (32 * *(_DWORD *)(v61 + 292))));
    v74 = KfRaiseIrql(0xFu);
    KeAcquireSpinLockAtDpcLevel(&PciCfgAccessLogListLock);
    v75 = PciCfgAccessLogListHead;
    if ( (__int64 *)PciCfgAccessLogListHead == &PciCfgAccessLogListHead )
    {
LABEL_198:
      KeReleaseSpinLockFromDpcLevel(&PciCfgAccessLogListLock);
      KeLowerIrql(v74);
      v72 = 0LL;
    }
    else
    {
      while ( 1 )
      {
        v72 = v75 - 16;
        if ( *(_DWORD *)(v75 + 16) == v73 )
          break;
        v75 = *(_QWORD *)v75;
        if ( (__int64 *)v75 == &PciCfgAccessLogListHead )
          goto LABEL_198;
      }
      KeReleaseSpinLockFromDpcLevel(&PciCfgAccessLogListLock);
      KeLowerIrql(v74);
    }
    PciCfgAccessLog(v72, 3, 10, 1, 0LL, (__int64)retaddr, (__int64)&CurrentProcessId);
    v70 = CurrentProcessId;
  }
  v76 = a1;
  v77 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, unsigned __int8 *, int, int))(*(_QWORD *)(*(_QWORD *)(a1 + 136) + 32LL)
                                                                                       + 32LL))(
          *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 136) + 32LL) + 8LL),
          *(unsigned int *)(a1 + 292),
          (unsigned int)v4,
          v71,
          10,
          1);
  v78 = v77;
  if ( v72 && v70 != -1 )
  {
    if ( v71 && v77 )
    {
      if ( v77 >= 4 )
        v77 = 4;
      v79 = 0;
      v80 = v77;
      v81 = 0;
      do
      {
        v82 = *v71++;
        v83 = v82 << v79;
        v79 += 8;
        v81 |= v83;
        --v80;
      }
      while ( v80 );
    }
    else
    {
      v81 = 0;
    }
    v148 = KfRaiseIrql(0xFu);
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(v72 + 8));
    if ( *(_DWORD *)(v72 + 36) - HIDWORD(CurrentProcessId) <= (unsigned int)PciCfgAccessLogSize )
    {
      v84 = (_DWORD *)(*(_QWORD *)(v72 + 40) + 48LL * v70);
      *v84 |= 4u;
      v84[4] = v81;
    }
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(v72 + 8));
    KeLowerIrql(v148);
    v76 = a1;
  }
  if ( v78 != 1 )
    KeBugCheckEx(0xC0u, *(unsigned int *)(v76 + 292), v4, 0xAuLL, 1uLL);
  v85 = -1;
  v86 = (unsigned __int8 *)(v161 + 7);
  CurrentProcessId = 0xFFFFFFFFLL;
  v87 = 0LL;
  if ( (PciSystemWideHackFlags & 0x1000000) == 0 )
  {
    v88 = ((unsigned __int8)v4 >> 5) | (8 * (v4 & 0x1F | (32 * *(_DWORD *)(v76 + 292))));
    v89 = KfRaiseIrql(0xFu);
    KeAcquireSpinLockAtDpcLevel(&PciCfgAccessLogListLock);
    v90 = PciCfgAccessLogListHead;
    if ( (__int64 *)PciCfgAccessLogListHead == &PciCfgAccessLogListHead )
    {
LABEL_201:
      KeReleaseSpinLockFromDpcLevel(&PciCfgAccessLogListLock);
      KeLowerIrql(v89);
      v87 = 0LL;
    }
    else
    {
      while ( 1 )
      {
        v87 = v90 - 16;
        if ( *(_DWORD *)(v90 + 16) == v88 )
          break;
        v90 = *(_QWORD *)v90;
        if ( (__int64 *)v90 == &PciCfgAccessLogListHead )
          goto LABEL_201;
      }
      KeReleaseSpinLockFromDpcLevel(&PciCfgAccessLogListLock);
      KeLowerIrql(v89);
    }
    PciCfgAccessLog(v87, 3, 11, 1, 0LL, (__int64)retaddr, (__int64)&CurrentProcessId);
    v85 = CurrentProcessId;
  }
  v91 = a1;
  v92 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, unsigned __int8 *, int, int))(*(_QWORD *)(*(_QWORD *)(a1 + 136) + 32LL)
                                                                                       + 32LL))(
          *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 136) + 32LL) + 8LL),
          *(unsigned int *)(a1 + 292),
          (unsigned int)v4,
          v86,
          11,
          1);
  v93 = v92;
  if ( v87 && v85 != -1 )
  {
    if ( v86 && v92 )
    {
      if ( v92 >= 4 )
        v92 = 4;
      v94 = 0;
      v95 = v92;
      v96 = 0;
      do
      {
        v97 = *v86++;
        v98 = v97 << v94;
        v94 += 8;
        v96 |= v98;
        --v95;
      }
      while ( v95 );
    }
    else
    {
      v96 = 0;
    }
    v149 = KfRaiseIrql(0xFu);
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(v87 + 8));
    if ( *(_DWORD *)(v87 + 36) - HIDWORD(CurrentProcessId) <= (unsigned int)PciCfgAccessLogSize )
    {
      v99 = (_DWORD *)(*(_QWORD *)(v87 + 40) + 48LL * v85);
      *v99 |= 4u;
      v99[4] = v96;
    }
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(v87 + 8));
    KeLowerIrql(v149);
    v91 = a1;
  }
  if ( v93 != 1 )
    KeBugCheckEx(0xC0u, *(unsigned int *)(v91 + 292), v4, 0xBuLL, 1uLL);
  v100 = -1;
  v101 = (unsigned __int8 *)(v161 + 12);
  CurrentProcessId = 0xFFFFFFFFLL;
  v102 = 0LL;
  if ( (PciSystemWideHackFlags & 0x1000000) == 0 )
  {
    v103 = ((unsigned __int8)v4 >> 5) | (8 * (v4 & 0x1F | (32 * *(_DWORD *)(v91 + 292))));
    v104 = KfRaiseIrql(0xFu);
    KeAcquireSpinLockAtDpcLevel(&PciCfgAccessLogListLock);
    v105 = PciCfgAccessLogListHead;
    if ( (__int64 *)PciCfgAccessLogListHead == &PciCfgAccessLogListHead )
    {
LABEL_204:
      KeReleaseSpinLockFromDpcLevel(&PciCfgAccessLogListLock);
      KeLowerIrql(v104);
      v102 = 0LL;
    }
    else
    {
      while ( 1 )
      {
        v102 = v105 - 16;
        if ( *(_DWORD *)(v105 + 16) == v103 )
          break;
        v105 = *(_QWORD *)v105;
        if ( (__int64 *)v105 == &PciCfgAccessLogListHead )
          goto LABEL_204;
      }
      KeReleaseSpinLockFromDpcLevel(&PciCfgAccessLogListLock);
      KeLowerIrql(v104);
    }
    PciCfgAccessLog(v102, 3, 14, 1, 0LL, (__int64)retaddr, (__int64)&CurrentProcessId);
    v100 = CurrentProcessId;
  }
  v106 = a1;
  v107 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, unsigned __int8 *, int, int))(*(_QWORD *)(*(_QWORD *)(a1 + 136) + 32LL)
                                                                                        + 32LL))(
           *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 136) + 32LL) + 8LL),
           *(unsigned int *)(a1 + 292),
           (unsigned int)v4,
           v101,
           14,
           1);
  v108 = v107;
  if ( v102 && v100 != -1 )
  {
    if ( v101 && v107 )
    {
      if ( v107 >= 4 )
        v107 = 4;
      v109 = 0;
      v110 = v107;
      v111 = v101;
      v112 = 0;
      do
      {
        v113 = *v111++;
        v114 = v113 << v109;
        v109 += 8;
        v112 |= v114;
        --v110;
      }
      while ( v110 );
    }
    else
    {
      v112 = 0;
    }
    v150 = KfRaiseIrql(0xFu);
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(v102 + 8));
    if ( *(_DWORD *)(v102 + 36) - HIDWORD(CurrentProcessId) <= (unsigned int)PciCfgAccessLogSize )
    {
      v115 = (_DWORD *)(*(_QWORD *)(v102 + 40) + 48LL * v100);
      *v115 |= 4u;
      v115[4] = v112;
    }
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(v102 + 8));
    KeLowerIrql(v150);
    v106 = a1;
  }
  if ( v108 != 1 )
    KeBugCheckEx(0xC0u, *(unsigned int *)(v106 + 292), v4, 0xEuLL, 1uLL);
  switch ( *v101 & 0x7F )
  {
    case 0:
      v116 = v161;
      v117 = a1;
      PciReadSlotConfig(a1, (unsigned int)v4, v161 + 8, 44LL, 2);
      v118 = (unsigned __int8 *)(v116 + 10);
      v119 = -1;
      v161 = 0xFFFFFFFFLL;
      v120 = 0LL;
      if ( (PciSystemWideHackFlags & 0x1000000) == 0 )
      {
        v121 = ((unsigned __int8)v4 >> 5) | (8 * (v4 & 0x1F | (32 * *(_DWORD *)(a1 + 292))));
        v122 = KfRaiseIrql(0xFu);
        KeAcquireSpinLockAtDpcLevel(&PciCfgAccessLogListLock);
        v123 = PciCfgAccessLogListHead;
        if ( (__int64 *)PciCfgAccessLogListHead == &PciCfgAccessLogListHead )
        {
LABEL_210:
          KeReleaseSpinLockFromDpcLevel(&PciCfgAccessLogListLock);
          KeLowerIrql(v122);
          v120 = 0LL;
        }
        else
        {
          while ( 1 )
          {
            v120 = v123 - 16;
            if ( *(_DWORD *)(v123 + 16) == v121 )
              break;
            v123 = *(_QWORD *)v123;
            if ( (__int64 *)v123 == &PciCfgAccessLogListHead )
              goto LABEL_210;
          }
          KeReleaseSpinLockFromDpcLevel(&PciCfgAccessLogListLock);
          KeLowerIrql(v122);
        }
        PciCfgAccessLog(v120, 3, 46, 2, 0LL, (__int64)retaddr, (__int64)&v161);
        v119 = v161;
      }
      v133 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, unsigned __int8 *, int, int))(*(_QWORD *)(*(_QWORD *)(a1 + 136) + 32LL)
                                                                                            + 32LL))(
               *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 136) + 32LL) + 8LL),
               *(unsigned int *)(a1 + 292),
               (unsigned int)v4,
               v118,
               46,
               2);
      v134 = v133;
      if ( v120 && v119 != -1 )
      {
        if ( v118 && v133 )
        {
          if ( v133 >= 4 )
            v133 = 4;
          v135 = 0;
          v136 = v133;
          do
          {
            v137 = *v118++;
            v138 = v137 << v135;
            v135 += 8;
            v3 |= v138;
            --v136;
          }
          while ( v136 );
        }
        v139 = KfRaiseIrql(0xFu);
        KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(v120 + 8));
        if ( *(_DWORD *)(v120 + 36) - HIDWORD(v161) <= (unsigned int)PciCfgAccessLogSize )
        {
          v140 = (_DWORD *)(*(_QWORD *)(v120 + 40) + 48LL * v119);
          *v140 |= 4u;
          v140[4] = v3;
        }
        KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(v120 + 8));
        KeLowerIrql(v139);
        v117 = a1;
      }
      if ( v134 != 2 )
        KeBugCheckEx(0xC0u, *(unsigned int *)(v117 + 292), v4, 0x2EuLL, 1uLL);
      return 0LL;
    case 1:
      PciReadSlotConfig(v106, (unsigned int)v4, v153, 6LL, 2);
      if ( (v153[0] & 0x10) != 0 )
      {
        PciReadSlotConfig(v106, (unsigned int)v4, &v162, 52LL, 1);
        v141 = v162;
        if ( v162 )
        {
          while ( v141 >= 0x40u && (v141 & 3) == 0 && v141 != 0xFF )
          {
            PciReadSlotConfig(v106, (unsigned int)v4, &v152, v141, 2);
            if ( (_BYTE)v152 == 13 )
            {
              v142 = v161;
              PciReadSlotConfig(v106, (unsigned int)v4, v161 + 8, (unsigned int)v162 + 4, 2);
              PciReadSlotConfig(v106, (unsigned int)v4, v142 + 10, (unsigned int)v162 + 6, 2);
              return 0LL;
            }
            v141 = HIBYTE(v152);
            v162 = HIBYTE(v152);
            if ( !HIBYTE(v152) )
              return 0LL;
          }
          return 3221225862LL;
        }
      }
      return 0LL;
    case 2:
      v144 = v161;
      PciReadSlotConfig(v106, (unsigned int)v4, v161 + 8, 64LL, 2);
      PciReadSlotConfig(v106, (unsigned int)v4, v144 + 10, 66LL, 2);
      return 0LL;
  }
  return 3221225862LL;
}
