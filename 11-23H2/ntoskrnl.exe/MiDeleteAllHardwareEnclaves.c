/*
 * XREFs of MiDeleteAllHardwareEnclaves
 * Callers:
 *     KeRebootSystemForRecovery
 *     MiShutdownSystem
 * Callees:
 *     __security_check_cookie
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     ExWaitForRundownProtectionRelease
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeRemoveEnclavePage
 *     KiCheckForKernelApcDelivery
 *     KiStackAttachProcess
 *     KiUnstackDetachProcess
 *     MiDeleteEnclavePages
 *     MiObtainReferencedVadEx
 *     MiUnlockAndDereferenceVad
 *     ObfDereferenceObject
 *     ObfReferenceObject
 */

void MiDeleteAllHardwareEnclaves()
{
  struct _KTHREAD *CurrentThread; // rdi
  __int64 *v1; // rax
  signed __int8 v2; // cf
  __int64 *v3; // rbx
  __int64 v4; // rsi
  _KPROCESS *v5; // r14
  unsigned __int64 v6; // rbp
  bool v7; // zf
  __int64 v8; // rax
  void *v9; // rsi
  __int64 *v10; // rax
  __int64 *v11; // rsi
  int v12; // [rsp+20h] [rbp-58h] BYREF
  _OWORD v13[3]; // [rsp+28h] [rbp-50h] BYREF

  memset(v13, 0, sizeof(v13));
  CurrentThread = KeGetCurrentThread();
  ExWaitForRundownProtectionRelease(&stru_140C69988);
  --CurrentThread->SpecialApcDisable;
  v1 = (__int64 *)KeAbPreAcquire((__int64)&qword_140C69980, 0LL);
  v2 = _interlockedbittestandset64((volatile signed __int32 *)&qword_140C69980, 0LL);
  v3 = v1;
  if ( v2 )
  {
    ExfAcquirePushLockExclusiveEx(&qword_140C69980, v1, (__int64)&qword_140C69980);
  }
  if ( v3 )
  {
    *((_BYTE *)v3 + 18) = 1;
  }
  while ( 1 )
  {
    v4 = qword_140C69970;
    if ( (__int64 *)qword_140C69970 == &qword_140C69970 )
    {
      break;
    }
    v5 = *(_KPROCESS **)(qword_140C69970 - 8);
    ObfReferenceObject(v5);
    v6 = (*(unsigned int *)(v4 - 96) | ((unsigned __int64)*(unsigned __int8 *)(v4 - 88) << 32)) << 12;
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&qword_140C69980, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)&qword_140C69980);
    }
    KeAbPostRelease((ULONG_PTR)&qword_140C69980);
    v7 = CurrentThread->SpecialApcDisable++ == -1;
    if ( v7 && ($BE8551F3C114A96E87D3A3CCB9AD3082 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
    {
      KiCheckForKernelApcDelivery();
    }
    KiStackAttachProcess(v5, 0, (__int64)v13);
    v8 = MiObtainReferencedVadEx(v6, 0, &v12);
    v9 = (void *)v8;
    if ( v8 )
    {
      if ( (*(_DWORD *)(v8 + 48) & 0x6200000) == 0x4200000 && (*(_DWORD *)(v8 + 64) & 1) != 0 )
      {
        MiDeleteEnclavePages((__int64)v5, v8);
      }
      MiUnlockAndDereferenceVad(v9);
    }
    KiUnstackDetachProcess((__int64 *)v13, 0);
    ObfDereferenceObject(v5);
    --CurrentThread->SpecialApcDisable;
    v10 = (__int64 *)KeAbPreAcquire((__int64)&qword_140C69980, 0LL);
    v2 = _interlockedbittestandset64((volatile signed __int32 *)&qword_140C69980, 0LL);
    v11 = v10;
    if ( v2 )
    {
      ExfAcquirePushLockExclusiveEx(&qword_140C69980, v10, (__int64)&qword_140C69980);
    }
    if ( v11 )
    {
      *((_BYTE *)v11 + 18) = 1;
    }
  }
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&qword_140C69980, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)&qword_140C69980);
  }
  KeAbPostRelease((ULONG_PTR)&qword_140C69980);
  v7 = CurrentThread->SpecialApcDisable++ == -1;
  if ( v7 && ($BE8551F3C114A96E87D3A3CCB9AD3082 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
  {
    KiCheckForKernelApcDelivery();
  }
  if ( qword_140C69950 )
  {
    KeRemoveEnclavePage(qword_140C69950);
  }
}
