/*
 * XREFs of PciSetPowerStateRaw
 * Callers:
 *     PciPreScanSubtree
 * Callees:
 *     _guard_dispatch_icall_nop
 *     PciCfgAccessLog
 *     PciReadConfigRaw
 *     PciWriteConfigRaw
 */

__int64 __fastcall PciSetPowerStateRaw(__int64 a1, unsigned int a2, unsigned int a3, int a4, _DWORD *a5)
{
  int v5; // r14d
  ULONG_PTR v6; // rbx
  __int64 v7; // r10
  int v8; // r12d
  int v9; // r13d
  unsigned int v10; // r15d
  __int64 v11; // rdi
  KIRQL v12; // r15
  __int64 v13; // rcx
  unsigned int v14; // eax
  unsigned int v15; // esi
  int v16; // r12d
  int v17; // ecx
  __int64 v18; // r8
  char *v19; // rdx
  int v20; // eax
  int v21; // eax
  _DWORD *v22; // r8
  int v23; // r13d
  unsigned int v24; // r15d
  __int64 v25; // rdi
  int v26; // esi
  KIRQL v27; // r15
  __int64 v28; // rcx
  unsigned int v29; // r12d
  unsigned int v30; // eax
  unsigned int v31; // esi
  int v32; // r12d
  int v33; // ecx
  __int64 v34; // r8
  unsigned __int8 *v35; // rdx
  int v36; // eax
  int v37; // eax
  _DWORD *v38; // r8
  int v39; // r12d
  unsigned int v40; // r15d
  __int64 v41; // rdi
  int v42; // esi
  KIRQL v43; // r15
  __int64 v44; // rcx
  __int64 v45; // r13
  unsigned int v46; // eax
  unsigned int v47; // esi
  int v48; // r12d
  int v49; // ecx
  __int64 v50; // r8
  KIRQL *v51; // rdx
  int v52; // eax
  int v53; // eax
  _DWORD *v54; // r8
  unsigned int v55; // r15d
  int v56; // r13d
  __int64 v57; // rdi
  int v58; // esi
  KIRQL v59; // r15
  __int64 v60; // rcx
  unsigned int v61; // r12d
  unsigned int v62; // eax
  unsigned int v63; // esi
  int v64; // r12d
  int v65; // ecx
  __int64 v66; // r8
  unsigned int *p_BugCheckParameter3; // rdx
  int v68; // eax
  int v69; // eax
  _DWORD *v70; // r8
  unsigned int v71; // eax
  unsigned int v72; // r15d
  int v73; // edi
  __int64 v74; // rsi
  int v75; // edi
  KIRQL v76; // r12
  __int64 v77; // rcx
  __int16 CurrentProcessorNumber; // r13
  unsigned int v79; // r10d
  unsigned int v80; // r8d
  unsigned int v81; // r8d
  __int16 v82; // r9
  __int64 v83; // rax
  __int16 v84; // r8
  __int64 v85; // rdi
  unsigned int v86; // ecx
  ULONG64 v87; // rax
  unsigned int v88; // r13d
  unsigned int v89; // eax
  unsigned int v90; // r12d
  int v91; // edi
  int v92; // ecx
  __int64 v93; // r8
  unsigned __int8 *v94; // rdx
  int v95; // eax
  int v96; // eax
  _DWORD *v97; // r8
  unsigned int v98; // r12d
  unsigned int v99; // r15d
  int v100; // r13d
  __int64 v101; // rdi
  int v102; // r15d
  KIRQL v103; // si
  __int64 v104; // rdx
  unsigned int v105; // eax
  unsigned int v106; // esi
  int v107; // r12d
  unsigned __int8 *v108; // rdx
  __int64 v109; // r8
  int v110; // eax
  char v111; // cl
  _DWORD *v112; // r8
  unsigned __int8 v113; // al
  ULONG64 InterruptTimePrecise; // rax
  int v116; // r13d
  int v117; // esi
  int i; // eax
  KIRQL v119; // [rsp+40h] [rbp-31h]
  KIRQL v120; // [rsp+40h] [rbp-31h]
  KIRQL v121; // [rsp+40h] [rbp-31h]
  KIRQL v122; // [rsp+40h] [rbp-31h]
  KIRQL v123; // [rsp+40h] [rbp-31h]
  KIRQL v124[3]; // [rsp+41h] [rbp-30h] BYREF
  unsigned __int8 v125[4]; // [rsp+44h] [rbp-2Dh] BYREF
  char v126; // [rsp+48h] [rbp-29h] BYREF
  _BYTE v127[7]; // [rsp+49h] [rbp-28h] BYREF
  __int64 CurrentProcessId; // [rsp+50h] [rbp-21h] BYREF
  _WORD v129[2]; // [rsp+58h] [rbp-19h] BYREF
  int v130; // [rsp+5Ch] [rbp-15h]
  unsigned int v131; // [rsp+60h] [rbp-11h]
  unsigned int BugCheckParameter3; // [rsp+64h] [rbp-Dh] BYREF
  int BugCheckParameter3_4; // [rsp+68h] [rbp-9h]
  unsigned int v134; // [rsp+6Ch] [rbp-5h]
  int v135; // [rsp+70h] [rbp-1h]
  HANDLE CurrentThreadId; // [rsp+78h] [rbp+7h]
  LARGE_INTEGER Interval; // [rsp+80h] [rbp+Fh] BYREF
  unsigned __int64 QpcTimeStamp[7]; // [rsp+88h] [rbp+17h] BYREF
  void *retaddr; // [rsp+C8h] [rbp+57h]

  v5 = 0;
  v6 = a3;
  v7 = a1;
  v126 = 0;
  *(_WORD *)v125 = 0;
  v127[0] = 0;
  Interval.QuadPart = 0LL;
  if ( a5 )
  {
    *a5 = 0;
  }
  v8 = a3 & 0x1F;
  v135 = v8;
  v9 = 32 * a2;
  v10 = -1;
  v11 = 0LL;
  CurrentProcessId = 0xFFFFFFFFLL;
  BugCheckParameter3_4 = (unsigned __int8)a3 >> 5;
  if ( (PciSystemWideHackFlags & 0x1000000) != 0 )
  {
    BugCheckParameter3_4 = (unsigned __int8)a3 >> 5;
  }
  else
  {
    v12 = KfRaiseIrql(0xFu);
    KeAcquireSpinLockAtDpcLevel(&PciCfgAccessLogListLock);
    v13 = PciCfgAccessLogListHead;
    if ( (__int64 *)PciCfgAccessLogListHead == &PciCfgAccessLogListHead )
    {
LABEL_152:
      KeReleaseSpinLockFromDpcLevel(&PciCfgAccessLogListLock);
      KeLowerIrql(v12);
      v11 = 0LL;
    }
    else
    {
      while ( 1 )
      {
        v11 = v13 - 16;
        if ( *(_DWORD *)(v13 + 16) == (((unsigned __int8)v6 >> 5) | (8 * (v8 | v9))) )
        {
          break;
        }
        v13 = *(_QWORD *)v13;
        if ( (__int64 *)v13 == &PciCfgAccessLogListHead )
        {
          goto LABEL_152;
        }
      }
      KeReleaseSpinLockFromDpcLevel(&PciCfgAccessLogListLock);
      KeLowerIrql(v12);
    }
    PciCfgAccessLog(v11, 3, 11, 1, 0LL, (__int64)retaddr, (unsigned int *)&CurrentProcessId);
    v7 = a1;
    v10 = CurrentProcessId;
  }
  v14 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, char *, int, int))(v7 + 32))(
          *(_QWORD *)(v7 + 8),
          a2,
          (unsigned int)v6,
          &v126,
          11,
          1);
  v15 = v14;
  if ( v11 && v10 != -1 )
  {
    v16 = 0;
    if ( v14 )
    {
      if ( v14 >= 4 )
      {
        v14 = 4;
      }
      v17 = 0;
      v18 = v14;
      v19 = &v126;
      do
      {
        v20 = (unsigned __int8)*v19++;
        v21 = v20 << v17;
        v17 += 8;
        v16 |= v21;
        --v18;
      }
      while ( v18 );
    }
    v124[0] = KfRaiseIrql(0xFu);
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(v11 + 8));
    if ( *(_DWORD *)(v11 + 36) - HIDWORD(CurrentProcessId) <= (unsigned int)PciCfgAccessLogSize )
    {
      v22 = (_DWORD *)(*(_QWORD *)(v11 + 40) + 48LL * v10);
      *v22 |= 4u;
      v22[4] = v16;
    }
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(v11 + 8));
    KeLowerIrql(v124[0]);
    v8 = v135;
  }
  if ( v15 != 1 )
  {
    KeBugCheckEx(0xC0u, a2, v6, 0xBuLL, 1uLL);
  }
  v23 = v8 | v9;
  v24 = -1;
  CurrentProcessId = 0xFFFFFFFFLL;
  v25 = 0LL;
  if ( (PciSystemWideHackFlags & 0x1000000) == 0 )
  {
    v26 = BugCheckParameter3_4 | (8 * v23);
    v27 = KfRaiseIrql(0xFu);
    KeAcquireSpinLockAtDpcLevel(&PciCfgAccessLogListLock);
    v28 = PciCfgAccessLogListHead;
    if ( (__int64 *)PciCfgAccessLogListHead == &PciCfgAccessLogListHead )
    {
LABEL_155:
      KeReleaseSpinLockFromDpcLevel(&PciCfgAccessLogListLock);
      KeLowerIrql(v27);
      v25 = 0LL;
    }
    else
    {
      while ( 1 )
      {
        v25 = v28 - 16;
        if ( *(_DWORD *)(v28 + 16) == v26 )
        {
          break;
        }
        v28 = *(_QWORD *)v28;
        if ( (__int64 *)v28 == &PciCfgAccessLogListHead )
        {
          goto LABEL_155;
        }
      }
      KeReleaseSpinLockFromDpcLevel(&PciCfgAccessLogListLock);
      KeLowerIrql(v27);
    }
    PciCfgAccessLog(v25, 3, 10, 1, 0LL, (__int64)retaddr, (unsigned int *)&CurrentProcessId);
    v24 = CurrentProcessId;
  }
  v29 = a2;
  v30 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _BYTE *, int, int))(a1 + 32))(
          *(_QWORD *)(a1 + 8),
          a2,
          (unsigned int)v6,
          v127,
          10,
          1);
  v31 = v30;
  if ( v25 && v24 != -1 )
  {
    v32 = 0;
    if ( v30 )
    {
      if ( v30 >= 4 )
      {
        v30 = 4;
      }
      v33 = 0;
      v34 = v30;
      v35 = v127;
      do
      {
        v36 = *v35++;
        v37 = v36 << v33;
        v33 += 8;
        v32 |= v37;
        --v34;
      }
      while ( v34 );
    }
    v124[0] = KfRaiseIrql(0xFu);
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(v25 + 8));
    if ( *(_DWORD *)(v25 + 36) - HIDWORD(CurrentProcessId) <= (unsigned int)PciCfgAccessLogSize )
    {
      v38 = (_DWORD *)(*(_QWORD *)(v25 + 40) + 48LL * v24);
      *v38 |= 4u;
      v38[4] = v32;
    }
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(v25 + 8));
    KeLowerIrql(v124[0]);
    v29 = a2;
  }
  if ( v31 != 1 )
  {
    KeBugCheckEx(0xC0u, v29, v6, 0xAuLL, 1uLL);
  }
  if ( v126 == 6 && !v127[0] )
  {
    return 3221225488LL;
  }
  v39 = 8 * v23;
  v40 = -1;
  v135 = 8 * v23;
  CurrentProcessId = 0xFFFFFFFFLL;
  v41 = 0LL;
  v129[0] = 0;
  BugCheckParameter3 = 0;
  v130 = 0;
  v124[0] = 0;
  if ( (PciSystemWideHackFlags & 0x1000000) == 0 )
  {
    v42 = BugCheckParameter3_4 | v39;
    v43 = KfRaiseIrql(0xFu);
    KeAcquireSpinLockAtDpcLevel(&PciCfgAccessLogListLock);
    v44 = PciCfgAccessLogListHead;
    if ( (__int64 *)PciCfgAccessLogListHead == &PciCfgAccessLogListHead )
    {
LABEL_157:
      KeReleaseSpinLockFromDpcLevel(&PciCfgAccessLogListLock);
      KeLowerIrql(v43);
      v41 = 0LL;
    }
    else
    {
      while ( 1 )
      {
        v41 = v44 - 16;
        if ( *(_DWORD *)(v44 + 16) == v42 )
        {
          break;
        }
        v44 = *(_QWORD *)v44;
        if ( (__int64 *)v44 == &PciCfgAccessLogListHead )
        {
          goto LABEL_157;
        }
      }
      KeReleaseSpinLockFromDpcLevel(&PciCfgAccessLogListLock);
      KeLowerIrql(v43);
    }
    PciCfgAccessLog(v41, 3, 14, 1, 0LL, (__int64)retaddr, (unsigned int *)&CurrentProcessId);
    v40 = CurrentProcessId;
  }
  v45 = a1;
  v46 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, KIRQL *, int, int))(a1 + 32))(
          *(_QWORD *)(a1 + 8),
          a2,
          (unsigned int)v6,
          v124,
          14,
          1);
  v47 = v46;
  if ( v41 && v40 != -1 )
  {
    v48 = 0;
    if ( v46 )
    {
      if ( v46 >= 4 )
      {
        v46 = 4;
      }
      v49 = 0;
      v50 = v46;
      v51 = v124;
      do
      {
        v52 = *v51++;
        v53 = v52 << v49;
        v49 += 8;
        v48 |= v53;
        --v50;
      }
      while ( v50 );
    }
    v119 = KfRaiseIrql(0xFu);
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(v41 + 8));
    if ( *(_DWORD *)(v41 + 36) - HIDWORD(CurrentProcessId) <= (unsigned int)PciCfgAccessLogSize )
    {
      v54 = (_DWORD *)(*(_QWORD *)(v41 + 40) + 48LL * v40);
      *v54 |= 4u;
      v54[4] = v48;
    }
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(v41 + 8));
    KeLowerIrql(v119);
    v39 = v135;
    v45 = a1;
  }
  if ( v47 != 1 )
  {
    KeBugCheckEx(0xC0u, a2, v6, 0xEuLL, 1uLL);
  }
  if ( (v124[0] & 0x7F) != 0 )
  {
    if ( (v124[0] & 0x7F) != 1 )
    {
      if ( (v124[0] & 0x7F) == 2 )
      {
        PciReadConfigRaw(v45, a2, v6, (unsigned __int8 *)&BugCheckParameter3, 0x14u, 1);
        v71 = 72;
        v130 = 72;
      }
      else
      {
        v71 = 0;
      }
      goto LABEL_78;
    }
    PciReadConfigRaw(v45, a2, v6, (unsigned __int8 *)&BugCheckParameter3, 0x34u, 1);
  }
  else
  {
    v55 = -1;
    CurrentProcessId = 0xFFFFFFFFLL;
    v56 = 0;
    v57 = 0LL;
    if ( (PciSystemWideHackFlags & 0x1000000) == 0 )
    {
      v58 = v39 | BugCheckParameter3_4;
      v59 = KfRaiseIrql(0xFu);
      KeAcquireSpinLockAtDpcLevel(&PciCfgAccessLogListLock);
      v60 = PciCfgAccessLogListHead;
      if ( (__int64 *)PciCfgAccessLogListHead == &PciCfgAccessLogListHead )
      {
LABEL_163:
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
          {
            break;
          }
          v60 = *(_QWORD *)v60;
          if ( (__int64 *)v60 == &PciCfgAccessLogListHead )
          {
            goto LABEL_163;
          }
        }
        KeReleaseSpinLockFromDpcLevel(&PciCfgAccessLogListLock);
        KeLowerIrql(v59);
      }
      PciCfgAccessLog(v57, 3, 52, 1, 0LL, (__int64)retaddr, (unsigned int *)&CurrentProcessId);
      v56 = HIDWORD(CurrentProcessId);
      v55 = CurrentProcessId;
    }
    v61 = a2;
    v62 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, unsigned int *, int, int))(a1 + 32))(
            *(_QWORD *)(a1 + 8),
            a2,
            (unsigned int)v6,
            &BugCheckParameter3,
            52,
            1);
    v63 = v62;
    if ( v57 && v55 != -1 )
    {
      v64 = 0;
      if ( v62 )
      {
        if ( v62 >= 4 )
        {
          v62 = 4;
        }
        v65 = 0;
        v66 = v62;
        p_BugCheckParameter3 = &BugCheckParameter3;
        do
        {
          v68 = *(unsigned __int8 *)p_BugCheckParameter3;
          p_BugCheckParameter3 = (unsigned int *)((char *)p_BugCheckParameter3 + 1);
          v69 = v68 << v65;
          v65 += 8;
          v64 |= v69;
          --v66;
        }
        while ( v66 );
      }
      v120 = KfRaiseIrql(0xFu);
      KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(v57 + 8));
      if ( *(_DWORD *)(v57 + 36) - v56 <= (unsigned int)PciCfgAccessLogSize )
      {
        v70 = (_DWORD *)(*(_QWORD *)(v57 + 40) + 48LL * v55);
        *v70 |= 4u;
        v70[4] = v64;
      }
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(v57 + 8));
      KeLowerIrql(v120);
      v61 = a2;
    }
    if ( v63 != 1 )
    {
      KeBugCheckEx(0xC0u, v61, v6, 0x34uLL, 1uLL);
    }
  }
  v71 = 64;
  v130 = 64;
LABEL_78:
  v72 = BugCheckParameter3;
  if ( !BugCheckParameter3 )
  {
    return 3221225488LL;
  }
  while ( v72 >= v71 && v72 <= 0xFE && (v72 & 3) == 0 )
  {
    v73 = -1;
    v131 = -1;
    v74 = 0LL;
    v134 = 0;
    if ( (PciSystemWideHackFlags & 0x1000000) == 0 )
    {
      v75 = v135 | BugCheckParameter3_4;
      v76 = KfRaiseIrql(0xFu);
      KeAcquireSpinLockAtDpcLevel(&PciCfgAccessLogListLock);
      v77 = PciCfgAccessLogListHead;
      if ( (__int64 *)PciCfgAccessLogListHead == &PciCfgAccessLogListHead )
      {
LABEL_166:
        KeReleaseSpinLockFromDpcLevel(&PciCfgAccessLogListLock);
        KeLowerIrql(v76);
        v74 = 0LL;
      }
      else
      {
        while ( 1 )
        {
          v74 = v77 - 16;
          if ( *(_DWORD *)(v77 + 16) == v75 )
          {
            break;
          }
          v77 = *(_QWORD *)v77;
          if ( (__int64 *)v77 == &PciCfgAccessLogListHead )
          {
            goto LABEL_166;
          }
        }
        KeReleaseSpinLockFromDpcLevel(&PciCfgAccessLogListLock);
        KeLowerIrql(v76);
      }
      QpcTimeStamp[0] = 0LL;
      if ( v74 )
      {
        CurrentProcessorNumber = KeGetCurrentProcessorNumberEx(0LL);
        CurrentProcessId = (__int64)PsGetCurrentProcessId();
        CurrentThreadId = PsGetCurrentThreadId();
        v121 = KfRaiseIrql(0xFu);
        KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(v74 + 8));
        v79 = *(_DWORD *)(v74 + 36);
        v134 = v79;
        if ( !v79 )
        {
          v84 = CurrentProcessId;
          v82 = (__int16)CurrentThreadId;
          goto LABEL_98;
        }
        v80 = v79 - 1;
        if ( PciCfgAccessLogSize == 100 )
        {
          v81 = v80 % 0x64;
        }
        else
        {
          v81 = v80 % PciCfgAccessLogSize;
        }
        v82 = (__int16)CurrentThreadId;
        v83 = v81;
        v131 = v81;
        v84 = CurrentProcessId;
        v85 = *(_QWORD *)(v74 + 40) + 48 * v83;
        if ( (*(_DWORD *)v85 & 2) != 0
          && (*(_DWORD *)v85 & 1) != 0
          && *(_WORD *)(v85 + 4) == CurrentProcessorNumber
          && *(_WORD *)(v85 + 6) == (_WORD)CurrentProcessId
          && *(_WORD *)(v85 + 8) == (_WORD)CurrentThreadId
          && *(void **)(v85 + 40) == retaddr )
        {
          InterruptTimePrecise = KeQueryInterruptTimePrecise(QpcTimeStamp);
          ++*(_DWORD *)(v85 + 20);
          *(_QWORD *)(v85 + 32) = InterruptTimePrecise;
          v116 = *(_DWORD *)(v74 + 36) - 1;
          *(_WORD *)(v85 + 10) = v72;
          v134 = v116;
          *(_WORD *)(v85 + 12) = 2;
        }
        else
        {
LABEL_98:
          if ( PciCfgAccessLogSize == 100 )
          {
            v86 = v79 % 0x64;
          }
          else
          {
            v86 = v79 % PciCfgAccessLogSize;
          }
          v131 = v86;
          v85 = *(_QWORD *)(v74 + 40) + 48LL * v86;
          *(_DWORD *)(v74 + 36) = v79 + 1;
          *(_DWORD *)v85 = 3;
          *(_WORD *)(v85 + 10) = v72;
          *(_WORD *)(v85 + 12) = 2;
          *(_QWORD *)(v85 + 40) = retaddr;
          *(_WORD *)(v85 + 4) = CurrentProcessorNumber;
          *(_WORD *)(v85 + 6) = v84;
          *(_WORD *)(v85 + 8) = v82;
          v87 = KeQueryInterruptTimePrecise(QpcTimeStamp);
          *(_QWORD *)(v85 + 24) = v87;
          *(_QWORD *)(v85 + 32) = v87;
          *(_DWORD *)(v85 + 20) = 1;
        }
        *(_DWORD *)v85 &= ~4u;
        KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(v74 + 8));
        KeLowerIrql(v121);
      }
      v73 = v131;
    }
    v88 = a2;
    v89 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _WORD *, unsigned int, int))(a1 + 32))(
            *(_QWORD *)(a1 + 8),
            a2,
            (unsigned int)v6,
            v129,
            v72,
            2);
    v90 = v89;
    if ( v74 && v73 != -1 )
    {
      v91 = 0;
      if ( v89 )
      {
        if ( v89 >= 4 )
        {
          v89 = 4;
        }
        v92 = 0;
        v93 = v89;
        v94 = (unsigned __int8 *)v129;
        do
        {
          v95 = *v94++;
          v96 = v95 << v92;
          v92 += 8;
          v91 |= v96;
          --v93;
        }
        while ( v93 );
      }
      v122 = KfRaiseIrql(0xFu);
      KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(v74 + 8));
      if ( *(_DWORD *)(v74 + 36) - v134 <= PciCfgAccessLogSize )
      {
        v97 = (_DWORD *)(*(_QWORD *)(v74 + 40) + 48LL * v131);
        *v97 |= 4u;
        v97[4] = v91;
      }
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(v74 + 8));
      KeLowerIrql(v122);
      v88 = a2;
    }
    if ( v90 != 2 )
    {
      KeBugCheckEx(0xC0u, v88, v6, v72, 1uLL);
    }
    if ( LOBYTE(v129[0]) == 1 )
    {
      v72 = BugCheckParameter3;
      goto LABEL_116;
    }
    v72 = HIBYTE(v129[0]);
    v71 = v130;
    BugCheckParameter3 = HIBYTE(v129[0]);
    if ( !HIBYTE(v129[0]) )
    {
      goto LABEL_116;
    }
  }
  v72 = 0;
LABEL_116:
  if ( !v72 )
  {
    return 3221225488LL;
  }
  v98 = v72 + 4;
  v99 = -1;
  v134 = v98;
  CurrentProcessId = 0xFFFFFFFFLL;
  v100 = 0;
  v101 = 0LL;
  if ( (PciSystemWideHackFlags & 0x1000000) == 0 )
  {
    v102 = v135 | BugCheckParameter3_4;
    v103 = KfRaiseIrql(0xFu);
    KeAcquireSpinLockAtDpcLevel(&PciCfgAccessLogListLock);
    v104 = PciCfgAccessLogListHead;
    if ( (__int64 *)PciCfgAccessLogListHead == &PciCfgAccessLogListHead )
    {
LABEL_170:
      KeReleaseSpinLockFromDpcLevel(&PciCfgAccessLogListLock);
      KeLowerIrql(v103);
      v101 = 0LL;
    }
    else
    {
      while ( 1 )
      {
        v101 = v104 - 16;
        if ( *(_DWORD *)(v104 + 16) == v102 )
        {
          break;
        }
        v104 = *(_QWORD *)v104;
        if ( (__int64 *)v104 == &PciCfgAccessLogListHead )
        {
          goto LABEL_170;
        }
      }
      KeReleaseSpinLockFromDpcLevel(&PciCfgAccessLogListLock);
      KeLowerIrql(v103);
    }
    PciCfgAccessLog(v101, 3, v98, 2, 0LL, (__int64)retaddr, (unsigned int *)&CurrentProcessId);
    v100 = HIDWORD(CurrentProcessId);
    v99 = CurrentProcessId;
  }
  v105 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, unsigned __int8 *, unsigned int, int))(a1 + 32))(
           *(_QWORD *)(a1 + 8),
           a2,
           (unsigned int)v6,
           v125,
           v98,
           2);
  v106 = v105;
  if ( v101 && v99 != -1 )
  {
    v107 = 0;
    if ( v105 )
    {
      if ( v105 >= 4 )
      {
        v105 = 4;
      }
      v108 = v125;
      v109 = v105;
      do
      {
        v110 = *v108++;
        v111 = v5;
        v5 += 8;
        v107 |= v110 << v111;
        --v109;
      }
      while ( v109 );
    }
    v123 = KfRaiseIrql(0xFu);
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(v101 + 8));
    if ( *(_DWORD *)(v101 + 36) - v100 <= (unsigned int)PciCfgAccessLogSize )
    {
      v112 = (_DWORD *)(*(_QWORD *)(v101 + 40) + 48LL * v99);
      *v112 |= 4u;
      v112[4] = v107;
    }
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(v101 + 8));
    KeLowerIrql(v123);
    v98 = v134;
  }
  if ( v106 != 2 )
  {
    KeBugCheckEx(0xC0u, a2, v6, v98, 1uLL);
  }
  v113 = v125[0];
  if ( a5 )
  {
    *a5 = (v125[0] & 3) + 1;
  }
  if ( (v113 & 3) == a4 - 1 )
  {
    return 0LL;
  }
  if ( !KeGetCurrentIrql() )
  {
    *(_WORD *)v125 ^= (v125[0] ^ (unsigned __int8)(a4 - 1)) & 3;
    PciWriteConfigRaw(a1, a2, v6, v125, v98, 2u);
    if ( a4 != 4 )
    {
      v117 = 100;
      for ( i = 10000; ; i = 1000 )
      {
        Interval.QuadPart = (unsigned int)(-10 * i);
        Interval.QuadPart -= KeQueryTimeIncrement() - 1;
        KeDelayExecutionThread(0, 0, &Interval);
        PciReadConfigRaw(a1, a2, v6, v125, v98, 2);
        if ( (v125[0] & 3) == a4 - 1 )
        {
          break;
        }
        if ( !--v117 )
        {
          return 3221225488LL;
        }
      }
    }
    return 0LL;
  }
  return 3221225688LL;
}
