/*
 * XREFs of AlpcpLookupMessage
 * Callers:
 *     AlpcpAcceptConnectPort
 *     AlpcpReceiveDirectMessagePort
 *     AlpcpReplyLegacySynchronousRequest
 *     AlpcpSendMessage
 *     LpcpCopyRequestData
 *     NtAlpcCancelMessage
 *     NtAlpcImpersonateClientContainerOfPort
 *     NtAlpcImpersonateClientOfPort
 *     NtAlpcOpenSenderProcess
 *     NtAlpcOpenSenderThread
 *     NtAlpcQueryInformationMessage
 * Callees:
 *     AlpcpDereferenceBlobEx
 *     AlpcpLockForCachedReferenceBlob
 *     AlpcpReferenceBlob
 *     AlpcpUnlockMessage
 *     AlpcReferenceBlobByHandle
 *     ExAcquirePushLockExclusiveEx
 *     ExfUnblockPushLock
 *     ExGetHandlePointer
 *     ExHandleLogBadReference
 *     ExpBlockOnLockedHandleEntry
 *     ExpLookupHandleTableEntry
 *     KeBugCheckEx
 */

__int64 __fastcall AlpcpLookupMessage(__int64 a1, int a2, int a3, __int64 a4, ULONG_PTR *a5)
{
  ULONG_PTR v8; // r14
  ULONG_PTR v9; // rbx
  __int64 *v10; // rdi
  __int64 v11; // r8
  ULONG_PTR HandlePointer; // rax
  ULONG_PTR v13; // rbx
  signed __int64 BugCheckParameter4; // rax
  __int64 v16; // rdx
  __int64 v17; // rcx
  ULONG_PTR v18; // rax
  ULONG_PTR v19; // rdi
  signed __int32 v20; // eax
  signed __int32 v21[8]; // [rsp+0h] [rbp-48h] BYREF

  if ( a2 < 0 )
  {
    if ( a1 )
    {
      v17 = *(_QWORD *)(a1 + 16);
      if ( !v17 )
      {
        return 3221226224LL;
      }
      v18 = AlpcReferenceBlobByHandle((_QWORD *)(v17 + 40), a2 & 0x7FFFFFFF, AlpcReserveType);
      v19 = v18;
      if ( !v18 )
      {
        return 3221226224LL;
      }
      v13 = *(_QWORD *)(v18 + 24);
      AlpcpLockForCachedReferenceBlob(v13);
      if ( !_InterlockedCompareExchange((volatile signed __int32 *)(v19 + 40), 1, 0) )
      {
        *(_DWORD *)(v13 + 264) &= ~0x80000000;
        do
        {
          v20 = _InterlockedIncrement(&AlpcpNextCallbackId);
        }
        while ( !v20 );
        *(_DWORD *)(v13 + 272) = v20;
        goto LABEL_23;
      }
      AlpcpUnlockMessage(v13);
      AlpcpDereferenceBlobEx(v19, 1);
      return 3221227272LL;
    }
    return 3221227266LL;
  }
  if ( (a2 & 0xFC000000) != 0 )
  {
    if ( !AlpcpSecondaryMessageTables )
    {
      return 3221227266LL;
    }
    v8 = *(_QWORD *)(AlpcpSecondaryMessageTables + 8 * ((unsigned __int64)(unsigned int)a2 >> 26));
  }
  else
  {
    v8 = AlpcMessageTable;
  }
  if ( !v8 )
  {
    return 3221227266LL;
  }
  v9 = a2 & 0x3FFFFFF;
  if ( (a2 & 0x3FC) == 0 || (v10 = (__int64 *)ExpLookupHandleTableEntry((unsigned int *)v8, (unsigned int)v9)) == 0LL )
  {
LABEL_29:
    ExHandleLogBadReference(v8, v9);
    return 3221227266LL;
  }
  do
  {
    while ( 1 )
    {
      _m_prefetchw(v10);
      v11 = *v10;
      if ( (*v10 & 1) != 0 )
      {
        break;
      }
      if ( !v11 )
      {
        goto LABEL_29;
      }
      ExpBlockOnLockedHandleEntry(v8, v10, v11);
    }
  }
  while ( v11 != _InterlockedCompareExchange64(v10, v11 - 1, v11) );
  HandlePointer = ExGetHandlePointer(v10);
  v13 = HandlePointer;
  if ( *(_DWORD *)(HandlePointer + 264) != a2
    || a3 && *(_DWORD *)(HandlePointer + 272) != a3
    || !AlpcpReferenceBlob(HandlePointer) )
  {
    _InterlockedExchangeAdd64(v10, 1uLL);
    _InterlockedOr(v21, 0);
    if ( *(_QWORD *)(v8 + 48) )
    {
      ExfUnblockPushLock(v8 + 48, 0LL);
    }
    return 3221227266LL;
  }
  ExAcquirePushLockExclusiveEx((PULONG_PTR)(v13 - 16), 0);
  *(_BYTE *)(v13 - 32) |= 1u;
  BugCheckParameter4 = _InterlockedExchangeAdd64((volatile signed __int64 *)(v13 - 24), 0x10000uLL) + 0x10000;
  if ( BugCheckParameter4 <= 0 )
  {
    KeBugCheckEx(0x18u, 0LL, v13, 0x26uLL, BugCheckParameter4);
  }
  --*(_WORD *)(v13 - 30);
  _InterlockedExchangeAdd64(v10, 1uLL);
  _InterlockedOr(v21, 0);
  if ( *(_QWORD *)(v8 + 48) )
  {
    ExfUnblockPushLock(v8 + 48, 0LL);
  }
  if ( *(_DWORD *)(v13 + 264) != a2
    || a3 && *(_DWORD *)(v13 + 272) != a3
    || !*(_QWORD *)(v13 + 24) && !*(_QWORD *)(v13 + 16) )
  {
    AlpcpUnlockMessage(v13);
    return 3221227266LL;
  }
  if ( a1 )
  {
    if ( *(_QWORD *)(v13 + 184) == *(_QWORD *)(a1 + 16) || *(_QWORD *)(v13 + 192) == a1 )
    {
LABEL_23:
      *a5 = v13;
      return 0LL;
    }
  }
  else
  {
    v16 = *(_QWORD *)(v13 + 16);
    if ( v16 && *(_KPROCESS **)(v16 + 24) == KeGetCurrentThread()->ApcState.Process )
    {
      goto LABEL_23;
    }
  }
  AlpcpUnlockMessage(v13);
  return 3221225506LL;
}
