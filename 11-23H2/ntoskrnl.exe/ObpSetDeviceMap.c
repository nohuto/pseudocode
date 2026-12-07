/*
 * XREFs of ObpSetDeviceMap
 * Callers:
 *     ObpSetSiloDeviceMap
 *     ObSetProcessDeviceMap
 *     SeGetTokenDeviceMap
 * Callees:
 *     ExAcquirePushLockExclusiveEx
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KiCheckForKernelApcDelivery
 *     ObDereferenceDeviceMap
 *     ObfDereferenceObject
 *     ObfReferenceObjectWithTag
 *     ObOpenObjectByPointer
 *     ObpDeleteDeviceMap
 *     ObReferenceObjectByHandle
 *     PsGetServerSiloGlobals
 */

NTSTATUS __fastcall ObpSetDeviceMap(PVOID Object, __int64 a2, void *a3, KPROCESSOR_MODE a4, char a5, _QWORD *a6)
{
  __int64 v6; // rbx
  NTSTATUS result; // eax
  PVOID v10; // rsi
  HANDLE *Pool2; // rax
  PVOID v12; // rdi
  NTSTATUS v13; // r15d
  char *v14; // rsi
  char *ServerSiloGlobals; // rax
  struct _KTHREAD *CurrentThread; // rcx
  volatile signed __int64 *v17; // r15
  volatile signed __int64 *v18; // rbp
  PVOID v19; // rcx
  _QWORD *v20; // rdx
  __int64 v21; // rax
  unsigned __int64 v22; // rdx
  __int64 v23; // rdx
  __int64 v24; // rcx
  struct _KTHREAD *v25; // rax
  bool v26; // zf
  int v27; // ebx
  PVOID Objecta; // [rsp+40h] [rbp-28h] BYREF

  v6 = 0LL;
  Objecta = 0LL;
  result = ObReferenceObjectByHandle(a3, 2u, ObpDirectoryObjectType, a4, &Objecta, 0LL);
  if ( result < 0 )
  {
    return result;
  }
  v10 = Objecta;
  if ( (a5 & 4) == 0 && (*((_DWORD *)Objecta + 84) & 4) != 0 )
  {
    v27 = -1073741811;
LABEL_37:
    ObfDereferenceObject(v10);
    return v27;
  }
  Pool2 = (HANDLE *)ExAllocatePool2(POOL_FLAG_PAGED, 0x128uLL, 'mDbO');
  v12 = Pool2;
  if ( !Pool2 )
  {
    v27 = -1073741670;
    goto LABEL_37;
  }
  Pool2[30] = (HANDLE)1;
  *Pool2 = v10;
  v13 = ObOpenObjectByPointer(v10, 0x200u, 0LL, 0xF000Fu, ObpDirectoryObjectType, 0, Pool2 + 31);
  if ( v13 < 0 )
  {
    ObfDereferenceObject(v10);
    ExFreePoolWithTag(v12, 'mDbO');
    return v13;
  }
  else
  {
    if ( Object )
    {
      ObfReferenceObjectWithTag(Object, 'mDbO');
      *((_QWORD *)v12 + 2) = Object;
    }
    v14 = 0LL;
    ServerSiloGlobals = (char *)PsGetServerSiloGlobals((__int64)Object);
    CurrentThread = KeGetCurrentThread();
    v17 = (volatile signed __int64 *)ServerSiloGlobals;
    --CurrentThread->SpecialApcDisable;
    v18 = (volatile signed __int64 *)(ServerSiloGlobals + 120);
    ExAcquirePushLockExclusiveEx((PULONG_PTR)ServerSiloGlobals + 15, 0);
    v19 = Objecta;
    v20 = (char *)Objecta + 304;
    v21 = *((_QWORD *)Objecta + 38);
    if ( v21 )
    {
      v14 = (char *)v12;
      v12 = (PVOID)*((_QWORD *)Objecta + 38);
      if ( _InterlockedExchangeAdd64((volatile signed __int64 *)(v21 + 240), 1uLL) <= 0 )
      {
        __fastfail(0xEu);
      }
    }
    else
    {
      if ( (a5 & 1) != 0 )
      {
        if ( _InterlockedExchangeAdd64((volatile signed __int64 *)v12 + 30, 0x10uLL) <= 0 )
        {
          __fastfail(0xEu);
        }
        v19 = Objecta;
        *v17 = (signed __int64)v12 + 15;
      }
      *v20 = v12;
      if ( (a5 & 2) != 0 )
      {
        v22 = *v17 & 0xFFFFFFFFFFFFFFF0uLL;
        if ( v19 != *(PVOID *)v22 )
        {
          *((_QWORD *)v12 + 1) = *(_QWORD *)v22;
          if ( _InterlockedExchangeAdd64((volatile signed __int64 *)(v22 + 240), 1uLL) <= 0 )
          {
            __fastfail(0xEu);
          }
          *((_QWORD *)v12 + 3) = v22;
        }
      }
    }
    if ( a2 )
    {
      if ( _InterlockedExchangeAdd64((volatile signed __int64 *)v12 + 30, 0x10uLL) <= 0 )
      {
        __fastfail(0xEu);
      }
      v6 = _InterlockedExchange64(
             (volatile __int64 *)(a2 + 1416),
             ((unsigned __int64)v12 | 0xF) & -(__int64)(v12 != 0LL));
    }
    if ( (_InterlockedExchangeAdd64(v18, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock(v17 + 15);
    }
    KeAbPostRelease((ULONG_PTR)(v17 + 15));
    v25 = KeGetCurrentThread();
    v26 = v25->SpecialApcDisable++ == -1;
    if ( v26 && ($BE8551F3C114A96E87D3A3CCB9AD3082 *)v25->ApcState.ApcListHead[0].Flink != &v25->152 )
    {
      KiCheckForKernelApcDelivery(v24, v23);
    }
    if ( v14 )
    {
      --*((_QWORD *)v14 + 30);
      ObpDeleteDeviceMap(v14);
    }
    if ( v6 )
    {
      ObDereferenceDeviceMap((volatile signed __int64 *)(v6 & 0xFFFFFFFFFFFFFFF0uLL), (v6 & 0xF) + 1);
    }
    if ( a6 )
    {
      *a6 = v12;
    }
    else
    {
      ObDereferenceDeviceMap((volatile signed __int64 *)v12, 1u);
    }
    return 0;
  }
}
