/*
 * XREFs of AlpcpAssociateIoCompletionPort
 * Callers:
 *     NtAlpcSetInformation
 * Callees:
 *     AlpcpAllocateCompletionPacketLookaside
 *     AlpcpFreeCompletionPacketLookaside
 *     AlpcpQueueIoCompletionPort
 *     ExAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     ObfDereferenceObject
 *     ObReferenceObjectByHandle
 */

__int64 __fastcall AlpcpAssociateIoCompletionPort(_QWORD *a1, void *a2, __int64 a3)
{
  _EX_RUNDOWN_REF *v6; // rdi
  NTSTATUS v7; // eax
  _DWORD *v8; // rdx
  unsigned int v9; // ebp
  __int64 v10; // rax
  __int64 v11; // rax
  char *CompletionPacketLookaside; // rax
  _QWORD *i; // r14
  void *v15; // rcx
  KSPIN_LOCK *v16; // rcx
  PVOID Object; // [rsp+58h] [rbp+10h] BYREF

  if ( !a2 )
  {
    return 3221225485LL;
  }
  v6 = (_EX_RUNDOWN_REF *)(a1 + 44);
  ExAcquirePushLockExclusiveEx(a1 + 44, 0);
  if ( a1[4] )
  {
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v6, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock(v6);
    }
    KeAbPostRelease((ULONG_PTR)v6);
    return 3221225544LL;
  }
  else
  {
    if ( !a1[45] )
    {
      Object = 0LL;
      v7 = ObReferenceObjectByHandle(a2, 2u, IoCompletionObjectType, KeGetCurrentThread()->PreviousMode, &Object, 0LL);
      v8 = Object;
      a1[4] = Object;
      v9 = v7;
      if ( v7 >= 0 )
      {
        v10 = a1[45];
        a1[5] = a3;
        if ( v10 )
        {
          v11 = *(_QWORD *)(v10 + 96) >> 3;
        }
        else
        {
          if ( (*(_BYTE *)v8 & 0x7F) == 0x15 )
          {
            LODWORD(v11) = v8[166];
          }
          else
          {
            LODWORD(v11) = v8[11];
          }
          if ( (unsigned int)v11 > 4 )
          {
            LODWORD(v11) = 4;
          }
        }
        CompletionPacketLookaside = AlpcpAllocateCompletionPacketLookaside(v11, (__int64)v8, a3);
        a1[6] = CompletionPacketLookaside;
        if ( CompletionPacketLookaside )
        {
          ExAcquirePushLockExclusiveEx(a1 + 17, 0);
          for ( i = (_QWORD *)a1[18]; i != a1 + 18; i = (_QWORD *)*i )
          {
            AlpcpQueueIoCompletionPort(a1, 0, 0, 0, 0);
          }
          if ( (_InterlockedExchangeAdd64(a1 + 17, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
          {
            ExfTryToWakePushLock((_EX_RUNDOWN_REF *)a1 + 17);
          }
          KeAbPostRelease((ULONG_PTR)(a1 + 17));
          v9 = 0;
LABEL_16:
          if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v6, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
          {
            ExfTryToWakePushLock(v6);
          }
          KeAbPostRelease((ULONG_PTR)v6);
          return v9;
        }
        v9 = -1073741670;
      }
      v15 = (void *)a1[4];
      if ( v15 )
      {
        ObfDereferenceObject(v15);
        a1[4] = 0LL;
      }
      v16 = (KSPIN_LOCK *)a1[6];
      if ( v16 )
      {
        AlpcpFreeCompletionPacketLookaside(v16);
        a1[6] = 0LL;
      }
      goto LABEL_16;
    }
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v6, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock(v6);
    }
    KeAbPostRelease((ULONG_PTR)v6);
    return 3221225659LL;
  }
}
