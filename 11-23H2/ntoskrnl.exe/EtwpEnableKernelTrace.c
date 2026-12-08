/*
 * XREFs of EtwpEnableKernelTrace
 * Callers:
 *     EtwpFixBootLoggers
 *     EtwpUpdateGlobalGroupMasks
 * Callees:
 *     __security_check_cookie
 *     AlpcRegisterLogRoutine
 *     DbgSetDebugPrintCallback
 *     EtwpDisableKernelTrace
 *     EtwpTimeProfileStart
 *     EtwpUpdateFileInfoDriverState
 *     IoPerfInit
 *     KeSetTimer2
 *     KeStartProfile
 *     ObEnableEtwReferenceTrace
 *     WmiSetNetworkNotify
 */

__int64 __fastcall EtwpEnableKernelTrace(_DWORD *a1, _DWORD *a2, __int64 *a3, int a4)
{
  int updated; // edi
  __int64 *v5; // r10
  _DWORD *v8; // r13
  int v9; // r15d
  int v10; // esi
  __int64 v11; // r12
  int v12; // r14d
  _DWORD *v14; // rcx
  __int64 v15; // r8
  unsigned int i; // esi
  _DWORD *v17; // rdx
  signed __int64 v18; // rbx
  __int64 v19; // r9
  int v20; // [rsp+30h] [rbp-49h]
  __int128 v23; // [rsp+50h] [rbp-29h] BYREF
  __int128 v24; // [rsp+60h] [rbp-19h]
  _EXT_SET_PARAMETERS_V0 v25; // [rsp+70h] [rbp-9h] BYREF

  v20 = a4;
  updated = 0;
  v5 = a3;
  v23 = 0LL;
  v24 = 0LL;
  if ( !EtwpBootPhase )
  {
    v14 = a2;
    v15 = 8LL;
    do
    {
      *v14 &= ~*(_DWORD *)((char *)v14 + (char *)EtwpBootDeferredGroupMask - (char *)a2);
      ++v14;
      --v15;
    }
    while ( v15 );
  }
  v8 = a2 + 1;
  if ( a2 && (*v8 & 0x80000) != 0 )
  {
    v9 = DWORD1(v23) | 0x80000;
    DWORD1(v23) |= 0x80000u;
  }
  else
  {
    v9 = DWORD1(v23);
    if ( !a2 )
    {
      goto LABEL_9;
    }
  }
  if ( (*v8 & 0x800000) != 0 )
  {
    v9 |= 0x800000u;
    DWORD1(v23) = v9;
  }
  if ( (*v8 & 0x880000) != 0 )
  {
    *(_QWORD *)&v25.Version = 0LL;
    v25.NoWakeTolerance = -1LL;
    KeSetTimer2(
      (__int64)&EtwpMemInfoTimer,
      -10000LL * (unsigned int)EtwpMemInfoInterval,
      10000LL * (unsigned int)EtwpMemInfoInterval,
      &v25);
    a4 = v20;
    v5 = a3;
  }
LABEL_9:
  if ( (unsigned __int8)EtwpBootPhase > 3u )
  {
    updated = EtwpUpdateFileInfoDriverState(a1, a2, 1, v5, a4);
    if ( updated )
    {
      goto LABEL_55;
    }
  }
  v10 = v23;
  if ( !a2 )
  {
    v11 = 16LL;
    goto LABEL_23;
  }
  if ( (*a2 & 0x2000000) != 0 )
  {
    v10 = v23 | 0x2000000;
    qword_140C002E8 = (__int64)EtwpTraceFileIo;
    LODWORD(v23) = v23 | 0x2000000;
  }
  if ( (*a2 & 0x4000000) != 0 )
  {
    v10 |= 0x4000000u;
    qword_140C002E0 = (__int64)EtwpTraceFileIo;
    LODWORD(v23) = v10;
  }
  if ( (*a2 & 0x200) != 0 )
  {
    v10 |= 0x200u;
    qword_140C002D8 = (__int64)EtwpTraceFileName;
    LODWORD(v23) = v10;
  }
  if ( (*a2 & 0x100) != 0 )
  {
    v10 |= 0x100u;
    EtwpDiskIoNotifyRoutines = (__int64)EtwpTraceIo;
    qword_140C00318 = (__int64)EtwpTraceRedirectedIo;
    LODWORD(v23) = v10;
  }
  if ( (*a2 & 0x400) != 0 )
  {
    v10 |= 0x400u;
    qword_140C64AA8 = (__int64)EtwpTraceIoInit;
    LODWORD(v23) = v10;
  }
  v11 = (__int64)(a2 + 4);
  if ( (a2[4] & 1) == 0 )
  {
LABEL_23:
    v12 = v24;
    if ( !a2 )
    {
      goto LABEL_33;
    }
    goto LABEL_24;
  }
  v12 = v24 | 1;
  qword_140C64AB0 = (__int64)EtwpTraceOpticalIo;
  LODWORD(v24) = v24 | 1;
LABEL_24:
  if ( (*(_DWORD *)v11 & 2) != 0 )
  {
    v12 |= 2u;
    qword_140C64AB8 = (__int64)EtwpTraceOpticalIoInit;
    LODWORD(v24) = v12;
  }
  if ( (*a2 & 0x200000) != 0 )
  {
    v10 |= 0x200000u;
    EtwpSplitIoNotifyRoutines = (__int64)EtwpTraceSplitIo;
    LODWORD(v23) = v10;
  }
  if ( (*(_DWORD *)v11 & 0x400000) != 0 )
  {
    v12 |= 0x400000u;
    qword_140C002F8 = (__int64)EtwpTraceFltIo;
    LODWORD(v24) = v12;
  }
  if ( (*(_DWORD *)v11 & 0x80000) != 0 )
  {
    v12 |= 0x80000u;
    qword_140C00300 = (__int64)EtwpTraceFltIo;
    LODWORD(v24) = v12;
  }
  if ( (*(_DWORD *)v11 & 0x100000) != 0 )
  {
    v12 |= 0x100000u;
    qword_140C00308 = (__int64)EtwpTraceFltTimedIo;
    LODWORD(v24) = v12;
    goto LABEL_34;
  }
LABEL_33:
  if ( !a2 )
  {
    goto LABEL_55;
  }
LABEL_34:
  if ( (*(_DWORD *)v11 & 0x200000) != 0 )
  {
    v12 |= 0x200000u;
    qword_140C00310 = (__int64)EtwpTraceFltTimedIo;
    LODWORD(v24) = v12;
  }
  if ( (*(_DWORD *)v11 & 0x1000000) != 0 )
  {
    v12 |= 0x1000000u;
    qword_140C0C9A0 = (__int64)EtwpTraceWdf;
    LODWORD(v24) = v12;
  }
  if ( (*(_DWORD *)v11 & 0x2000000) != 0 )
  {
    v12 |= 0x2000000u;
    qword_140C0C9A8 = (__int64)EtwpTraceWdf;
    LODWORD(v24) = v12;
  }
  if ( (a2[2] & 0x8000000) != 0 )
  {
    DWORD2(v23) |= 0x8000000u;
    qword_140C0C9B0 = (__int64)EtwpSystemTraceWdf;
  }
  if ( (*a2 & 0x20000) != 0 )
  {
    updated = 0;
    CmpTraceRoutine = (__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD))EtwpTraceRegistry;
    v10 |= 0x20000u;
    LODWORD(v23) = v10;
    CmpTraceTxrRoutine = (__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _DWORD, _QWORD))EtwpTraceRegistryTransaction;
  }
  if ( (*a2 & 0x100000) != 0 )
  {
    updated = AlpcRegisterLogRoutine();
    if ( updated < 0 )
    {
      goto LABEL_76;
    }
    v10 |= 0x100000u;
    LODWORD(v23) = v10;
  }
  if ( (*a2 & 0x10000) != 0 )
  {
    EtwpTdiIoNotify = (__int64)EtwpTraceNetwork;
    WmiSetNetworkNotify((__int64)EtwpTraceNetwork);
    v10 |= 0x10000u;
    LODWORD(v23) = v10;
  }
  if ( (*v8 & 0x10) != 0 )
  {
    updated = IoPerfInit(1);
    if ( updated < 0 )
    {
      goto LABEL_76;
    }
    v9 |= 0x10u;
    DWORD1(v23) = v9;
  }
  if ( (*a2 & 0x40000) != 0 )
  {
    updated = DbgSetDebugPrintCallback((PDEBUG_PRINT_CALLBACK)EtwpTraceDebugPrint, 1u);
    if ( updated < 0 )
    {
      goto LABEL_76;
    }
    LODWORD(v23) = v10 | 0x40000;
  }
  if ( (*v8 & 2) == 0 )
  {
LABEL_50:
    if ( (*v8 & 0x400) != 0 )
    {
      for ( i = 0; i < EtwpPmcProfile; ++i )
      {
        KeStartProfile((ULONG_PTR)qword_140C323A8 + 616 * i);
      }
      DWORD1(v23) = v9 | 0x400;
    }
    if ( (*(_DWORD *)v11 & 0x80u) != 0 )
    {
      ObEnableEtwReferenceTrace();
      LODWORD(v24) = v12 | 0x80;
    }
    if ( (*v8 & 0x20000) != 0 )
    {
      _InterlockedIncrement(&EtwpEthreadSyncTrackingSequence);
    }
LABEL_55:
    if ( updated >= 0 )
    {
      return (unsigned int)updated;
    }
    goto LABEL_76;
  }
  updated = EtwpTimeProfileStart();
  if ( updated >= 0 )
  {
    v9 |= 2u;
    DWORD1(v23) = v9;
    goto LABEL_50;
  }
LABEL_76:
  v17 = a1;
  v18 = (char *)a2 - (char *)a1;
  v19 = 8LL;
  memset(&v25, 0, 32);
  do
  {
    *(_DWORD *)((char *)v17 + (char *)&v25 - (char *)a1) = *v17 & ~*(_DWORD *)((char *)v17 + v18);
    ++v17;
    --v19;
  }
  while ( v19 );
  EtwpDisableKernelTrace(&v25, (__int64)&v23, a3, v20);
  return (unsigned int)updated;
}
