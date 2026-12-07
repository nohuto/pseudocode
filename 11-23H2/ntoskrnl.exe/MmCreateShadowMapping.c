/*
 * XREFs of MmCreateShadowMapping
 * Callers:
 *     KeAllocateProcessorProfileStructures
 *     KiShadowKernelSectionByAddress
 *     KiShadowProcessorAllocation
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
 *     MiCleanupPageTablePages
 *     MiGetPageTablePages
 *     MiGetPfnLink
 *     MiGetPteAddress
 *     MiInitializeColorBase
 *     MiInitializeLargePfnList
 *     MiMakeShadowPageTableRange
 *     MiPageTablesNeeded
 */

__int64 __fastcall MmCreateShadowMapping(unsigned __int64 PteAddress, __int64 a2)
{
  unsigned __int64 v4; // r12
  unsigned __int64 v5; // rax
  __int64 v6; // rcx
  __int64 PfnLink; // rax
  _QWORD **v8; // rdx
  _QWORD *v9; // rcx
  char *v10; // rdx
  __int64 v11; // r8
  __int64 v12; // rax
  __int64 *v13; // rdx
  __int64 v14; // r8
  struct _KTHREAD *CurrentThread; // rbx
  PEPROCESS v16; // rdi
  struct _KPROCESS *Process; // r15
  __int64 *v18; // rax
  signed __int8 v19; // cf
  __int64 *v20; // rsi
  char v21; // al
  bool v22; // zf
  __int64 v24; // [rsp+30h] [rbp-D0h] BYREF
  _QWORD v25[46]; // [rsp+40h] [rbp-C0h] BYREF
  _OWORD v26[3]; // [rsp+1B0h] [rbp+B0h] BYREF
  _BYTE v27[8]; // [rsp+1E0h] [rbp+E0h] BYREF
  char v28; // [rsp+1E8h] [rbp+E8h] BYREF

  v24 = 0LL;
  memset(v26, 0, sizeof(v26));
  memset(v25, 0, 0x168uLL);
  v4 = a2 + PteAddress - 1;
  MiInitializeLargePfnList(v25);
  LODWORD(v25[15]) = 12;
  v25[12] = MiSystemPartition;
  LODWORD(v25[16]) = 1;
  MiInitializeColorBase(PteAddress, 0, (__int64)&v25[42]);
  v5 = MiPageTablesNeeded(PteAddress, v4);
  if ( (int)MiGetPageTablePages((__int64)v25, v5, 0, &v24) < 0 )
  {
    return 0LL;
  }
  v6 = v24;
  if ( v24 )
  {
    do
    {
      PfnLink = MiGetPfnLink(v6);
      if ( *v8 != &v25[9] )
      {
        __fastfail(3u);
      }
      v9[1] = v8;
      *v9 = &v25[9];
      *v8 = v9;
      ++v25[11];
      v25[10] = v9;
      v6 = PfnLink;
    }
    while ( PfnLink );
  }
  v10 = &v28;
  v11 = 4LL;
  do
  {
    PteAddress = MiGetPteAddress(PteAddress, v10, v11);
    v12 = MiGetPteAddress(v4);
    *v13 = v12;
    v4 = v12;
    *(v13 - 1) = PteAddress;
    v10 = (char *)(v13 + 2);
    v11 = v14 - 1;
  }
  while ( v11 );
  CurrentThread = KeGetCurrentThread();
  v16 = PsInitialSystemProcess;
  Process = CurrentThread->ApcState.Process;
  if ( Process != PsInitialSystemProcess )
  {
    KiStackAttachProcess(PsInitialSystemProcess, 0, (__int64)v26);
  }
  --CurrentThread->SpecialApcDisable;
  v18 = (__int64 *)KeAbPreAcquire((__int64)&qword_140C65AA0, 0LL);
  v19 = _interlockedbittestandset64((volatile signed __int32 *)&qword_140C65AA0, 0LL);
  v20 = v18;
  if ( v19 )
  {
    ExfAcquirePushLockExclusiveEx(&qword_140C65AA0, v18, (__int64)&qword_140C65AA0);
  }
  if ( v20 )
  {
    *((_BYTE *)v20 + 18) = 1;
  }
  MiMakeShadowPageTableRange(PteAddress, v4, (__int64)v27, 3, (__int64)v25);
  v21 = _InterlockedExchangeAdd64((volatile signed __int64 *)&qword_140C65AA0, 0xFFFFFFFFFFFFFFFFuLL);
  if ( (v21 & 2) != 0 && (v21 & 4) == 0 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)&qword_140C65AA0);
  }
  KeAbPostRelease((ULONG_PTR)&qword_140C65AA0);
  v22 = CurrentThread->SpecialApcDisable++ == -1;
  if ( v22 && ($BE8551F3C114A96E87D3A3CCB9AD3082 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
  {
    KiCheckForKernelApcDelivery();
  }
  if ( Process != v16 )
  {
    KiUnstackDetachProcess((__int64 *)v26, 0);
  }
  MiCleanupPageTablePages((__int64)v25);
  return 1LL;
}
