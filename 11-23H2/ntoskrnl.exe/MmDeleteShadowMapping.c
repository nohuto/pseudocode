/*
 * XREFs of MmDeleteShadowMapping
 * Callers:
 *     KeAllocateProcessorProfileStructures
 *     KiShadowProcessorAllocation
 *     KiUnshadowKernelSectionByAddress
 *     KiUnshadowProcessorAllocation
 * Callees:
 *     __security_check_cookie
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KiCheckForKernelApcDelivery
 *     KiStackAttachProcess
 *     KiUnstackDetachProcess
 *     memset
 *     MiFlushTbList
 *     MiGetPteAddress
 *     MiInitializeTbFlushList
 *     MiInsertTbFlushEntry
 *     MiReadWriteAnyLevelShadowPte
 */

void __fastcall MmDeleteShadowMapping(unsigned __int64 a1, unsigned __int64 a2)
{
  unsigned __int64 PteAddress; // rsi
  __int64 v5; // rax
  struct _KTHREAD *CurrentThread; // rbp
  unsigned __int64 v7; // r14
  struct _KPROCESS *Process; // r15
  PEPROCESS v9; // rdi
  __int64 *v10; // rax
  signed __int8 v11; // cf
  __int64 *v12; // rbx
  bool v13; // zf
  _OWORD v14[3]; // [rsp+20h] [rbp-138h] BYREF
  _BYTE v15[192]; // [rsp+50h] [rbp-108h] BYREF

  memset(v14, 0, sizeof(v14));
  memset(v15, 0, 0xB8uLL);
  PteAddress = MiGetPteAddress(a1);
  v5 = MiGetPteAddress(a2 + a1 - 1);
  CurrentThread = KeGetCurrentThread();
  v7 = v5;
  Process = CurrentThread->ApcState.Process;
  MiInitializeTbFlushList((__int64)v15, 0, 20);
  MiInsertTbFlushEntry((__int64)v15, a1 & 0xFFFFFFFFFFFFF000uLL, a2 >> 12, 0);
  v9 = PsInitialSystemProcess;
  if ( Process != PsInitialSystemProcess )
  {
    KiStackAttachProcess(PsInitialSystemProcess, 0, (__int64)v14);
  }
  --CurrentThread->SpecialApcDisable;
  v10 = (__int64 *)KeAbPreAcquire((__int64)&qword_140C65AA0, 0LL);
  v11 = _interlockedbittestandset64((volatile signed __int32 *)&qword_140C65AA0, 0LL);
  v12 = v10;
  if ( v11 )
  {
    ExfAcquirePushLockExclusiveEx(&qword_140C65AA0, v10, (__int64)&qword_140C65AA0);
  }
  if ( v12 )
  {
    *((_BYTE *)v12 + 18) = 1;
  }
  while ( PteAddress <= v7 )
  {
    MiReadWriteAnyLevelShadowPte(PteAddress, 0, 1, ZeroPte);
    PteAddress += 8LL;
  }
  MiFlushTbList((__int64)v15);
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&qword_140C65AA0, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)&qword_140C65AA0);
  }
  KeAbPostRelease((ULONG_PTR)&qword_140C65AA0);
  v13 = CurrentThread->SpecialApcDisable++ == -1;
  if ( v13 && ($BE8551F3C114A96E87D3A3CCB9AD3082 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
  {
    KiCheckForKernelApcDelivery();
  }
  if ( Process != v9 )
  {
    KiUnstackDetachProcess((__int64 *)v14, 0);
  }
}
