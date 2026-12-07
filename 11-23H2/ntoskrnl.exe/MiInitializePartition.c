/*
 * XREFs of MiInitializePartition
 * Callers:
 *     MiCreatePfnDatabase
 *     MmCreatePartition
 * Callees:
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     ExWaitForRundownProtectionRelease
 *     InitializeSListHead
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeInitializeEvent
 *     KeInitializeGate
 *     KiCheckForKernelApcDelivery
 *     MiInitializeCombining
 *     MiInitializeCommitment
 *     MiInitializeLargePageNodeLists
 *     MiInitializeNuma
 *     MiInitializePfnListHead
 *     MiInitializeSections
 *     MiProtectPageListLocks
 *     RtlRandomEx
 */

void __fastcall MiInitializePartition(__int64 a1, __int16 a2)
{
  __int64 v3; // rbx
  __int64 *v4; // r8
  int v5; // edx
  int v6; // r9d
  __int64 v7; // rcx
  unsigned int v8; // edi
  __int64 v9; // rdx
  _QWORD *v10; // rdi
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 v15; // r9
  __int64 v16; // r10
  __int64 v17; // r11
  __int64 v18; // rax
  bool v19; // cf
  __int64 v20; // rdi
  unsigned int v21; // r14d
  ULONG *v22; // rdi
  unsigned int v23; // r8d
  unsigned int v24; // edi
  __int64 i; // r14
  signed int v26; // eax
  __int64 v27; // rdi
  int v28; // edx
  __int64 v29; // rcx
  __int64 v30; // r8
  __int64 v31; // rcx
  __int64 v32; // r8
  _KEVENT *v33; // r14
  __int64 v34; // r15
  __int64 v35; // rcx
  __m128i si128; // xmm0
  _KEVENT *v37; // rbx
  _QWORD *v38; // rax
  __int64 v39; // rcx
  unsigned __int64 v40; // rcx
  unsigned __int64 v41; // rax
  struct _KTHREAD *CurrentThread; // rdi
  __int64 *v43; // rax
  __int64 *v44; // rbx
  char v45; // bp

  *(_DWORD *)(a1 + 8) = 305535296;
  *(_WORD *)a1 = a2;
  *(_DWORD *)(a1 + 4) = 0;
  v3 = 16LL;
  if ( (unsigned __int16 *)a1 == MiSystemPartition )
  {
    qword_140C673C0 = 0LL;
    qword_140C673E8 = (__int64)&qword_140C673E0;
    qword_140C673E0 = &qword_140C673E0;
    qword_140C67420 = 0LL;
  }
  else
  {
    *(_DWORD *)(a1 + 4) = 16;
  }
  *(_QWORD *)(a1 + 15872) = 0LL;
  KeInitializeEvent((PRKEVENT)(a1 + 104), NotificationEvent, 0);
  KeInitializeEvent((PRKEVENT)(a1 + 128), SynchronizationEvent, 0);
  KeInitializeEvent((PRKEVENT)(a1 + 16112), SynchronizationEvent, 0);
  v4 = (__int64 *)(a1 + 2496);
  v5 = 0;
  v6 = 3 * dword_140C65BBC;
  do
  {
    v7 = *v4;
    v8 = 0;
    if ( v6 )
    {
      do
      {
        *(_DWORD *)(v7 + 8) = v5;
        ++v8;
        *(_QWORD *)(v7 + 16) = 0x3FFFFFFFFFLL;
        *(_QWORD *)(v7 + 24) = 0x3FFFFFFFFFLL;
        *(_QWORD *)v7 = 0LL;
        *(_DWORD *)(v7 + 32) = 0;
        v7 += 88LL;
        v6 = 3 * dword_140C65BBC;
      }
      while ( v8 < 3 * dword_140C65BBC );
    }
    ++v5;
    ++v4;
  }
  while ( v5 <= 1 );
  MiInitializePfnListHead(a1 + 2560, 0, v4);
  MiInitializePfnListHead(a1 + 2688, 1);
  MiInitializePfnListHead(a1 + 2816, 2);
  v10 = (_QWORD *)(a1 + 11520);
  v11 = a1 + 2944;
  v12 = (unsigned int)(v9 + 6);
  do
  {
    MiInitializePfnListHead(v11, v9, v12);
    v18 = 64LL;
    do
    {
      *(v10 - 512) = -1LL;
      *v10++ = -1LL;
      --v18;
    }
    while ( v18 );
    v11 = v13 + 88;
    v12 = v14 - 1;
  }
  while ( v12 );
  *(_QWORD *)(a1 + 6824) = v15;
  *(_QWORD *)(a1 + 6832) = v16;
  *(_QWORD *)(a1 + 6840) = v17;
  MiInitializeLargePageNodeLists(a1, v9, 0LL);
  v19 = KeNumberNodes != 0;
  v20 = *(_QWORD *)(a1 + 16);
  v21 = 0;
  *(_QWORD *)(a1 + 16096) = a1 + 16088;
  *(_QWORD *)(a1 + 16088) = a1 + 16088;
  if ( v19 )
  {
    v22 = (ULONG *)(v20 + 22848);
    do
    {
      *v22 = RtlRandomEx(&Seed);
      ++v21;
      v22 += 6352;
    }
    while ( v21 < (unsigned __int16)KeNumberNodes );
  }
  v23 = dword_140C65BBC;
  v24 = 0;
  for ( i = *(_QWORD *)(a1 + 6808); v24 < 2 * dword_140C65BBC; ++v24 )
  {
    InitializeSListHead((PSLIST_HEADER)(i + 16LL * v24));
    v23 = dword_140C65BBC;
  }
  v26 = (unsigned int)(*(_QWORD *)(a1 + 17040) / 0x64uLL) / v23;
  if ( v26 < 4 )
  {
    v26 = 4;
  }
  else if ( (unsigned int)v26 > 0x10 )
  {
    v26 = 16;
  }
  *(_DWORD *)(a1 + 16512) = v26;
  if ( (unsigned __int16 *)a1 == MiSystemPartition )
  {
    MiInitializePfnListHead((__int64)&qword_140C65748, 5);
  }
  KeInitializeEvent((PRKEVENT)(a1 + 16488), NotificationEvent, 0);
  v27 = 3LL;
  MiInitializePfnListHead(a1 + 17600, 3);
  MiInitializePfnListHead(a1 + 17728, 4);
  MiInitializePfnListHead(a1 + 3648, 3);
  MiInitializePfnListHead(a1 + 3776, v28);
  v29 = a1 + 3904;
  v30 = 16LL;
  do
  {
    MiInitializePfnListHead(v29, 3, v30);
    v29 = v31 + 88;
    v30 = v32 - 1;
  }
  while ( v30 );
  v33 = (_KEVENT *)(a1 + 7032);
  v34 = a1 + 5312;
  do
  {
    MiInitializePfnListHead(v34, 3);
    KeInitializeEvent(v33, SynchronizationEvent, 0);
    v34 += 88LL;
    ++v33;
    --v3;
  }
  while ( v3 );
  MiInitializePfnListHead(a1 + 6720, 5);
  *(_QWORD *)(a1 + 6864) = v35;
  *(_QWORD *)(a1 + 6848) = a1 + 17600;
  *(_QWORD *)(a1 + 6856) = a1 + 17728;
  *(_QWORD *)(a1 + 16248) = -1LL;
  MiProtectPageListLocks(a1);
  si128 = _mm_load_si128((const __m128i *)&_xmm_fffffffefffffffefffffffefffffffe);
  v37 = (_KEVENT *)(a1 + 15880);
  *(__m128i *)(a1 + 15744) = si128;
  *(__m128i *)(a1 + 15760) = si128;
  do
  {
    KeInitializeEvent(v37, NotificationEvent, 1u);
    v37 = (_KEVENT *)((char *)v37 + 32);
    --v27;
  }
  while ( v27 );
  v38 = (_QWORD *)(a1 + 2144);
  *(_QWORD *)(a1 + 216) = 0LL;
  v39 = 9LL;
  do
  {
    *v38 = -1LL;
    v38 += 4;
    --v39;
  }
  while ( v39 );
  KeInitializeEvent((PRKEVENT)(a1 + 232), NotificationEvent, 0);
  memset64((void *)(a1 + 272), a1 + 232, 0xBuLL);
  *(_QWORD *)(a1 + 16936) = a1 + 16928;
  *(_QWORD *)(a1 + 16928) = a1 + 16928;
  KeInitializeEvent((PRKEVENT)(a1 + 832), SynchronizationEvent, 0);
  KeInitializeEvent((PRKEVENT)(a1 + 776), SynchronizationEvent, 0);
  KeInitializeEvent((PRKEVENT)(a1 + 800), NotificationEvent, 0);
  *(_DWORD *)(a1 + 760) = 18;
  *(_QWORD *)(a1 + 992) = 0LL;
  ExWaitForRundownProtectionRelease((PEX_RUNDOWN_REF)(a1 + 992));
  _InterlockedExchange64((volatile __int64 *)(a1 + 992), 1LL);
  KeInitializeEvent((PRKEVENT)(a1 + 736), NotificationEvent, 0);
  KeInitializeEvent((PRKEVENT)(a1 + 920), NotificationEvent, 0);
  KeInitializeEvent((PRKEVENT)(a1 + 1048), NotificationEvent, 0);
  KeInitializeGate(a1 + 688, 0);
  *(_QWORD *)(a1 + 680) = a1 + 672;
  *(_QWORD *)(a1 + 672) = a1 + 672;
  KeInitializeEvent((PRKEVENT)(a1 + 960), SynchronizationEvent, 0);
  *(_QWORD *)(a1 + 952) = a1 + 944;
  *(_QWORD *)(a1 + 944) = a1 + 944;
  if ( (unsigned __int16 *)a1 != MiSystemPartition )
  {
    MiInitializeCommitment(a1);
  }
  InitializeSListHead((PSLIST_HEADER)(a1 + 464));
  if ( (unsigned __int16 *)a1 == MiSystemPartition )
  {
    *(_QWORD *)(a1 + 16136) = qword_140D1D210;
    v40 = qword_140D1D210 << 8;
    *(_QWORD *)(a1 + 16136) = qword_140D1D210 << 8;
    *(_QWORD *)(a1 + 16144) = qword_140D1D218;
    v41 = qword_140D1D218 << 8;
    *(_QWORD *)(a1 + 16144) = qword_140D1D218 << 8;
    if ( v41 < v40 )
    {
      if ( v41 )
      {
        v41 = v40;
      }
      *(_QWORD *)(a1 + 16144) = v41;
    }
  }
  MiInitializeNuma(a1);
  *(_QWORD *)(a1 + 1168) = 0LL;
  *(_QWORD *)(a1 + 1144) = MiContractWsSwapPageFileWorker;
  *(_QWORD *)(a1 + 1152) = a1;
  *(_QWORD *)(a1 + 1128) = 0LL;
  *(_DWORD *)(a1 + 1188) = -1;
  KeInitializeEvent((PRKEVENT)(a1 + 1240), NotificationEvent, 0);
  KeInitializeEvent((PRKEVENT)(a1 + 1312), NotificationEvent, 0);
  KeInitializeEvent((PRKEVENT)(a1 + 1264), NotificationEvent, 0);
  InitializeSListHead((PSLIST_HEADER)(a1 + 1296));
  MiInitializeSections(a1);
  MiInitializeCombining(a1, (_QWORD *)(a1 + 16520));
  *(_QWORD *)(a1 + 1416) = 1LL;
  *(_QWORD *)(a1 + 16952) = a1 + 16944;
  *(_QWORD *)(a1 + 16944) = a1 + 16944;
  *(_QWORD *)(a1 + 16968) = a1 + 16960;
  *(_QWORD *)(a1 + 16960) = a1 + 16960;
  *(_QWORD *)(a1 + 1424) = 1LL;
  *(_QWORD *)(a1 + 1432) = 1LL;
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->SpecialApcDisable;
  v43 = (__int64 *)KeAbPreAcquire((__int64)&qword_140C67448, 0LL);
  v19 = _interlockedbittestandset64((volatile signed __int32 *)&qword_140C67448, 0LL);
  v44 = v43;
  if ( v19 )
  {
    ExfAcquirePushLockExclusiveEx(&qword_140C67448, v43, (__int64)&qword_140C67448);
  }
  if ( v44 )
  {
    *((_BYTE *)v44 + 18) = 1;
  }
  *(_DWORD *)(a1 + 4) |= 2u;
  v45 = _InterlockedExchangeAdd64((volatile signed __int64 *)&qword_140C67448, 0xFFFFFFFFFFFFFFFFuLL);
  if ( (v45 & 2) != 0 && (v45 & 4) == 0 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)&qword_140C67448);
  }
  KeAbPostRelease((ULONG_PTR)&qword_140C67448);
  if ( CurrentThread->SpecialApcDisable++ == -1
    && ($BE8551F3C114A96E87D3A3CCB9AD3082 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
  {
    KiCheckForKernelApcDelivery();
  }
}
