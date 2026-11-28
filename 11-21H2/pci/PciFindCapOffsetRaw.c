/*
 * XREFs of PciFindCapOffsetRaw @ 0x1C00064F0
 * Callers:
 *     PciFindExtCapOffsetRaw @ 0x1C0005B94 (PciFindExtCapOffsetRaw.c)
 *     PciSetPowerStateRaw @ 0x1C0005FE8 (PciSetPowerStateRaw.c)
 *     PciIsDeviceFpbRaw @ 0x1C000A600 (PciIsDeviceFpbRaw.c)
 *     PciTryEnableBridgeARIRaw @ 0x1C000DC0C (PciTryEnableBridgeARIRaw.c)
 *     PciDisableBridgeARIRaw @ 0x1C001BB50 (PciDisableBridgeARIRaw.c)
 *     PciPreScanAllocateBridgeRaw @ 0x1C0056F3C (PciPreScanAllocateBridgeRaw.c)
 * Callees:
 *     PciReadConfigRaw @ 0x1C0006110 (PciReadConfigRaw.c)
 *     _guard_dispatch_icall_nop @ 0x1C00109F0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall PciFindCapOffsetRaw(
        __int64 a1,
        unsigned int a2,
        unsigned int a3,
        char a4,
        KIRQL a5,
        unsigned int a6)
{
  ULONG_PTR v6; // rbx
  unsigned int v7; // r14d
  __int64 v8; // r12
  unsigned int v9; // r13d
  __int64 v10; // rsi
  char v11; // r14
  int v12; // edi
  KIRQL v13; // r15
  __int64 v14; // rcx
  __int16 CurrentProcessorNumber; // r12
  unsigned __int16 CurrentProcessId; // r13
  unsigned int v17; // r8d
  __int16 v18; // cx
  __int64 v19; // rdi
  unsigned int v20; // edx
  __int64 v21; // rax
  unsigned int v22; // eax
  unsigned int v23; // edi
  int v24; // ecx
  __int64 v25; // r8
  KIRQL *v26; // rdx
  int v27; // r14d
  int v28; // eax
  int v29; // eax
  KIRQL v30; // r12
  _DWORD *v31; // r8
  unsigned int v32; // r13d
  __int64 v33; // rsi
  int v34; // edi
  char v35; // r14
  int v36; // edi
  KIRQL v37; // r15
  __int64 v38; // rcx
  __int16 v39; // r12
  unsigned int v40; // r9d
  __int16 v41; // cx
  __int16 v42; // r8
  __int64 v43; // rdi
  __int64 v44; // rdx
  __int64 v45; // rax
  unsigned int v46; // r14d
  unsigned int v47; // eax
  unsigned int v48; // edi
  int v49; // ecx
  __int64 v50; // r8
  ULONG_PTR *p_BugCheckParameter3; // rdx
  int v52; // r14d
  int v53; // eax
  int v54; // eax
  KIRQL v55; // r12
  _DWORD *v56; // r8
  unsigned int v57; // eax
  unsigned int v58; // r14d
  int v59; // edi
  __int64 v60; // rsi
  char v61; // r15
  KIRQL v62; // r12
  __int64 v63; // rcx
  __int16 v64; // r12
  unsigned __int16 v65; // r13
  unsigned int v66; // r8d
  __int16 v67; // cx
  __int64 v68; // rdi
  __int64 v69; // rax
  unsigned int v70; // r12d
  unsigned int v71; // eax
  unsigned int v72; // r15d
  int v73; // ecx
  __int64 v74; // r8
  unsigned __int8 *v75; // rdx
  int v76; // edi
  int v77; // eax
  int v78; // eax
  KIRQL v79; // r13
  _DWORD *v80; // r8
  unsigned int v82; // edx
  __int64 v83; // rax
  __int64 InterruptTimePrecise; // rax
  __int64 v85; // rax
  _WORD v86[2]; // [rsp+40h] [rbp-30h] BYREF
  ULONG_PTR BugCheckParameter3; // [rsp+44h] [rbp-2Ch] BYREF
  int v88; // [rsp+4Ch] [rbp-24h]
  HANDLE v89; // [rsp+50h] [rbp-20h]
  HANDLE CurrentThreadId; // [rsp+58h] [rbp-18h]
  _QWORD v91[2]; // [rsp+60h] [rbp-10h] BYREF
  void *retaddr; // [rsp+A8h] [rbp+38h]

  v6 = a3;
  v7 = a2;
  v8 = a1;
  v86[0] = 0;
  BugCheckParameter3 = 0LL;
  v9 = -1;
  v10 = 0LL;
  a5 = 0;
  v88 = 0;
  if ( (PciSystemWideHackFlags & 0x1000000) == 0 )
  {
    v11 = 0;
    v12 = ((unsigned __int8)a3 >> 5) | (8 * ((32 * a2) | a3 & 0x1F));
    v13 = KfRaiseIrql(0xFu);
    KeAcquireSpinLockAtDpcLevel(&PciCfgAccessLogListLock);
    v14 = PciCfgAccessLogListHead;
    if ( (__int64 *)PciCfgAccessLogListHead != &PciCfgAccessLogListHead )
    {
      while ( 1 )
      {
        v10 = v14 - 16;
        if ( *(_DWORD *)(v14 + 16) == v12 )
          break;
        v14 = *(_QWORD *)v14;
        if ( (__int64 *)v14 == &PciCfgAccessLogListHead )
          goto LABEL_7;
      }
      v11 = 1;
    }
LABEL_7:
    KeReleaseSpinLockFromDpcLevel(&PciCfgAccessLogListLock);
    KeLowerIrql(v13);
    if ( !v11 )
      v10 = 0LL;
    v91[0] = 0LL;
    if ( v10 )
    {
      CurrentProcessorNumber = KeGetCurrentProcessorNumberEx(0LL);
      CurrentProcessId = (unsigned __int16)PsGetCurrentProcessId();
      CurrentThreadId = PsGetCurrentThreadId();
      LOBYTE(a6) = KfRaiseIrql(0xFu);
      KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(v10 + 8));
      v17 = *(_DWORD *)(v10 + 36);
      v18 = (__int16)CurrentThreadId;
      v88 = v17;
      if ( v17
        && (LODWORD(v89) = (v17 - 1) % PciCfgAccessLogSize,
            v19 = *(_QWORD *)(v10 + 40) + 48LL * (unsigned int)v89,
            (*(_DWORD *)v19 & 2) != 0)
        && (*(_DWORD *)v19 & 1) != 0
        && *(_WORD *)(v19 + 4) == CurrentProcessorNumber
        && *(_WORD *)(v19 + 6) == CurrentProcessId
        && *(_WORD *)(v19 + 8) == (_WORD)CurrentThreadId
        && *(void **)(v19 + 40) == retaddr )
      {
        InterruptTimePrecise = KeQueryInterruptTimePrecise(v91);
        ++*(_DWORD *)(v19 + 20);
        *(_QWORD *)(v19 + 32) = InterruptTimePrecise;
        v88 = *(_DWORD *)(v10 + 36) - 1;
      }
      else
      {
        v20 = v17 % PciCfgAccessLogSize;
        *(_DWORD *)(v10 + 36) = v17 + 1;
        LODWORD(v89) = v20;
        v19 = *(_QWORD *)(v10 + 40) + 48LL * v20;
        *(_WORD *)(v19 + 8) = v18;
        *(_DWORD *)v19 = 3;
        *(_DWORD *)(v19 + 10) = 65550;
        *(_QWORD *)(v19 + 40) = retaddr;
        *(_WORD *)(v19 + 4) = CurrentProcessorNumber;
        *(_WORD *)(v19 + 6) = CurrentProcessId;
        v21 = KeQueryInterruptTimePrecise(v91);
        *(_QWORD *)(v19 + 24) = v21;
        *(_QWORD *)(v19 + 32) = v21;
        *(_DWORD *)(v19 + 20) = 1;
      }
      *(_DWORD *)v19 &= ~4u;
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(v10 + 8));
      KeLowerIrql(a6);
      v9 = (unsigned int)v89;
      v8 = a1;
    }
    v7 = a2;
  }
  v22 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, KIRQL *, int, int))(v8 + 32))(
          *(_QWORD *)(v8 + 8),
          v7,
          (unsigned int)v6,
          &a5,
          14,
          1);
  v23 = v22;
  if ( v10 && v9 != -1 )
  {
    if ( v22 )
    {
      if ( v22 >= 4 )
        v22 = 4;
      v24 = 0;
      v25 = v22;
      v26 = &a5;
      v27 = 0;
      do
      {
        v28 = *v26++;
        v29 = v28 << v24;
        v24 += 8;
        v27 |= v29;
        --v25;
      }
      while ( v25 );
    }
    else
    {
      v27 = 0;
    }
    v30 = KfRaiseIrql(0xFu);
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(v10 + 8));
    if ( *(_DWORD *)(v10 + 36) - v88 <= (unsigned int)PciCfgAccessLogSize )
    {
      v31 = (_DWORD *)(*(_QWORD *)(v10 + 40) + 48LL * v9);
      *v31 |= 4u;
      v31[4] = v27;
    }
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(v10 + 8));
    KeLowerIrql(v30);
    v8 = a1;
    v7 = a2;
  }
  if ( v23 != 1 )
    KeBugCheckEx(0xC0u, v7, v6, 0xEuLL, 1uLL);
  switch ( a5 & 0x7F )
  {
    case 0:
      v32 = -1;
      a6 = 0;
      v33 = 0LL;
      if ( (PciSystemWideHackFlags & 0x1000000) == 0 )
      {
        v34 = 8 * ((32 * v7) | v6 & 0x1F);
        v35 = 0;
        v36 = ((unsigned __int8)v6 >> 5) | v34;
        v37 = KfRaiseIrql(0xFu);
        KeAcquireSpinLockAtDpcLevel(&PciCfgAccessLogListLock);
        v38 = PciCfgAccessLogListHead;
        if ( (__int64 *)PciCfgAccessLogListHead != &PciCfgAccessLogListHead )
        {
          while ( 1 )
          {
            v33 = v38 - 16;
            if ( *(_DWORD *)(v38 + 16) == v36 )
              break;
            v38 = *(_QWORD *)v38;
            if ( (__int64 *)v38 == &PciCfgAccessLogListHead )
              goto LABEL_38;
          }
          v35 = 1;
        }
LABEL_38:
        KeReleaseSpinLockFromDpcLevel(&PciCfgAccessLogListLock);
        KeLowerIrql(v37);
        if ( !v35 )
          v33 = 0LL;
        v91[0] = 0LL;
        if ( v33 )
        {
          v39 = KeGetCurrentProcessorNumberEx(0LL);
          v89 = PsGetCurrentProcessId();
          CurrentThreadId = PsGetCurrentThreadId();
          a5 = KfRaiseIrql(0xFu);
          KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(v33 + 8));
          v40 = *(_DWORD *)(v33 + 36);
          v41 = (__int16)v89;
          v42 = (__int16)CurrentThreadId;
          a6 = v40;
          if ( v40
            && (v32 = (v40 - 1) % PciCfgAccessLogSize,
                v43 = *(_QWORD *)(v33 + 40) + 48LL * v32,
                (*(_DWORD *)v43 & 2) != 0)
            && (*(_DWORD *)v43 & 1) != 0
            && *(_WORD *)(v43 + 4) == v39
            && *(_WORD *)(v43 + 6) == (_WORD)v89
            && *(_WORD *)(v43 + 8) == (_WORD)CurrentThreadId
            && *(void **)(v43 + 40) == retaddr )
          {
            v85 = KeQueryInterruptTimePrecise(v91);
            ++*(_DWORD *)(v43 + 20);
            *(_QWORD *)(v43 + 32) = v85;
            a6 = *(_DWORD *)(v33 + 36) - 1;
          }
          else
          {
            v44 = v40 % PciCfgAccessLogSize;
            *(_DWORD *)(v33 + 36) = v40 + 1;
            v32 = v44;
            v43 = *(_QWORD *)(v33 + 40) + 16 * ((unsigned int)v44 + 2 * v44);
            *(_WORD *)(v43 + 6) = v41;
            *(_DWORD *)v43 = 3;
            *(_DWORD *)(v43 + 10) = 65588;
            *(_QWORD *)(v43 + 40) = retaddr;
            *(_WORD *)(v43 + 4) = v39;
            *(_WORD *)(v43 + 8) = v42;
            v45 = KeQueryInterruptTimePrecise(v91);
            *(_QWORD *)(v43 + 24) = v45;
            *(_QWORD *)(v43 + 32) = v45;
            *(_DWORD *)(v43 + 20) = 1;
          }
          *(_DWORD *)v43 &= ~4u;
          KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(v33 + 8));
          KeLowerIrql(a5);
        }
      }
      v46 = a2;
      v47 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, ULONG_PTR *, int, int))(a1 + 32))(
              *(_QWORD *)(a1 + 8),
              a2,
              (unsigned int)v6,
              &BugCheckParameter3,
              52,
              1);
      v48 = v47;
      if ( v33 && v32 != -1 )
      {
        if ( v47 )
        {
          if ( v47 >= 4 )
            v47 = 4;
          v49 = 0;
          v50 = v47;
          p_BugCheckParameter3 = &BugCheckParameter3;
          v52 = 0;
          do
          {
            v53 = *(unsigned __int8 *)p_BugCheckParameter3;
            p_BugCheckParameter3 = (ULONG_PTR *)((char *)p_BugCheckParameter3 + 1);
            v54 = v53 << v49;
            v49 += 8;
            v52 |= v54;
            --v50;
          }
          while ( v50 );
        }
        else
        {
          v52 = 0;
        }
        v55 = KfRaiseIrql(0xFu);
        KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(v33 + 8));
        if ( *(_DWORD *)(v33 + 36) - a6 <= PciCfgAccessLogSize )
        {
          v56 = (_DWORD *)(*(_QWORD *)(v33 + 40) + 48LL * v32);
          *v56 |= 4u;
          v56[4] = v52;
        }
        KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(v33 + 8));
        KeLowerIrql(v55);
        v46 = a2;
      }
      if ( v48 != 1 )
        KeBugCheckEx(0xC0u, v46, v6, 0x34uLL, 1uLL);
      goto LABEL_61;
    case 1:
      PciReadConfigRaw(v8, v7, v6, (unsigned __int8 *)&BugCheckParameter3, 0x34u, 1);
LABEL_61:
      v57 = 64;
      HIDWORD(BugCheckParameter3) = 64;
      break;
    case 2:
      PciReadConfigRaw(v8, v7, v6, (unsigned __int8 *)&BugCheckParameter3, 0x14u, 1);
      v57 = 72;
      HIDWORD(BugCheckParameter3) = 72;
      break;
    default:
      v57 = HIDWORD(BugCheckParameter3);
      break;
  }
  v58 = BugCheckParameter3;
  if ( (_DWORD)BugCheckParameter3 )
  {
    while ( v58 >= v57 && v58 <= 0xFE && (v58 & 3) == 0 )
    {
      v59 = -1;
      v60 = 0LL;
      a6 = -1;
      v88 = 0;
      if ( (PciSystemWideHackFlags & 0x1000000) == 0 )
      {
        v61 = 0;
        v62 = KfRaiseIrql(0xFu);
        KeAcquireSpinLockAtDpcLevel(&PciCfgAccessLogListLock);
        v63 = PciCfgAccessLogListHead;
        if ( (__int64 *)PciCfgAccessLogListHead != &PciCfgAccessLogListHead )
        {
          while ( 1 )
          {
            v60 = v63 - 16;
            if ( *(_DWORD *)(v63 + 16) == (((unsigned __int8)v6 >> 5) | (8 * ((32 * a2) | v6 & 0x1F))) )
              break;
            v63 = *(_QWORD *)v63;
            if ( (__int64 *)v63 == &PciCfgAccessLogListHead )
              goto LABEL_72;
          }
          v61 = 1;
        }
LABEL_72:
        KeReleaseSpinLockFromDpcLevel(&PciCfgAccessLogListLock);
        KeLowerIrql(v62);
        v91[0] = 0LL;
        if ( !v61 )
          v60 = 0LL;
        if ( v60 )
        {
          v64 = KeGetCurrentProcessorNumberEx(0LL);
          v65 = (unsigned __int16)PsGetCurrentProcessId();
          CurrentThreadId = PsGetCurrentThreadId();
          a5 = KfRaiseIrql(0xFu);
          KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(v60 + 8));
          v66 = *(_DWORD *)(v60 + 36);
          v67 = (__int16)CurrentThreadId;
          v88 = v66;
          if ( v66
            && (a6 = (v66 - 1) % PciCfgAccessLogSize, v68 = *(_QWORD *)(v60 + 40) + 48LL * a6, (*(_DWORD *)v68 & 2) != 0)
            && (*(_DWORD *)v68 & 1) != 0
            && *(_WORD *)(v68 + 4) == v64
            && *(_WORD *)(v68 + 6) == v65
            && *(_WORD *)(v68 + 8) == (_WORD)CurrentThreadId
            && *(void **)(v68 + 40) == retaddr )
          {
            v69 = KeQueryInterruptTimePrecise(v91);
            ++*(_DWORD *)(v68 + 20);
            *(_QWORD *)(v68 + 32) = v69;
            v88 = *(_DWORD *)(v60 + 36) - 1;
          }
          else
          {
            v82 = v66 % PciCfgAccessLogSize;
            *(_DWORD *)(v60 + 36) = v66 + 1;
            a6 = v82;
            v68 = *(_QWORD *)(v60 + 40) + 48LL * v82;
            *(_WORD *)(v68 + 8) = v67;
            *(_DWORD *)v68 = 3;
            *(_WORD *)(v68 + 10) = v58;
            *(_WORD *)(v68 + 12) = 2;
            *(_QWORD *)(v68 + 40) = retaddr;
            *(_WORD *)(v68 + 4) = v64;
            *(_WORD *)(v68 + 6) = v65;
            v83 = KeQueryInterruptTimePrecise(v91);
            *(_QWORD *)(v68 + 24) = v83;
            *(_QWORD *)(v68 + 32) = v83;
            *(_DWORD *)(v68 + 20) = 1;
          }
          *(_DWORD *)v68 &= ~4u;
          KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(v60 + 8));
          KeLowerIrql(a5);
        }
        v59 = a6;
      }
      v70 = a2;
      v71 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _WORD *, unsigned int, int))(a1 + 32))(
              *(_QWORD *)(a1 + 8),
              a2,
              (unsigned int)v6,
              v86,
              v58,
              2);
      v72 = v71;
      if ( v60 && v59 != -1 )
      {
        if ( v71 )
        {
          if ( v71 >= 4 )
            v71 = 4;
          v73 = 0;
          v74 = v71;
          v75 = (unsigned __int8 *)v86;
          v76 = 0;
          do
          {
            v77 = *v75++;
            v78 = v77 << v73;
            v73 += 8;
            v76 |= v78;
            --v74;
          }
          while ( v74 );
        }
        else
        {
          v76 = 0;
        }
        v79 = KfRaiseIrql(0xFu);
        KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(v60 + 8));
        if ( *(_DWORD *)(v60 + 36) - v88 <= (unsigned int)PciCfgAccessLogSize )
        {
          v80 = (_DWORD *)(*(_QWORD *)(v60 + 40) + 48LL * a6);
          *v80 |= 4u;
          v80[4] = v76;
        }
        KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(v60 + 8));
        KeLowerIrql(v79);
        v70 = a2;
      }
      if ( v72 != 2 )
        KeBugCheckEx(0xC0u, v70, v6, v58, 1uLL);
      if ( LOBYTE(v86[0]) == a4 )
        return (unsigned int)BugCheckParameter3;
      v58 = HIBYTE(v86[0]);
      LODWORD(BugCheckParameter3) = HIBYTE(v86[0]);
      if ( !HIBYTE(v86[0]) )
        return v58;
      v57 = HIDWORD(BugCheckParameter3);
    }
    return 0;
  }
  return v58;
}
