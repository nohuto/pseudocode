/*
 * XREFs of AlpcpCreateReserve
 * Callers:
 *     NtAlpcCreateResourceReserve
 * Callees:
 *     AlpcAddHandleTableEntry
 *     AlpcpAllocateBlob
 *     AlpcpAllocateMessage
 *     AlpcpCaptureMessageData
 *     AlpcpChargePagedPoolQuota
 *     AlpcpDereferenceBlobEx
 *     AlpcpEndInitialization
 *     AlpcpInsertResourcePort
 *     AlpcpReferenceBlob
 *     AlpcpReleasePagedPoolQuota
 *     AlpcpUnlockMessage
 *     ExAcquirePushLockExclusiveEx
 *     ExAcquirePushLockSharedEx
 *     ExfReleasePushLockShared
 *     KeAbPostRelease
 *     ObfReferenceObject
 *     ObfReferenceObjectWithTag
 */

__int64 __fastcall AlpcpCreateReserve(unsigned __int64 *Object, unsigned __int64 a2, _QWORD *a3)
{
  char *Blob; // rax
  ULONG_PTR v7; // rdi
  struct _KPROCESS *Process; // r14
  int Message; // ebx
  ULONG_PTR v10; // rbx
  int v11; // eax
  int v12; // esi
  volatile signed __int64 *v13; // rbx
  unsigned __int64 v14; // rax
  __int64 v15; // rax
  ULONG_PTR BugCheckParameter2; // [rsp+68h] [rbp+10h] BYREF
  ULONG_PTR v18; // [rsp+78h] [rbp+20h] BYREF

  BugCheckParameter2 = 0LL;
  if ( a2 > 0xFFD7 )
  {
    return 2147483653LL;
  }
  if ( a2 < 0x28 )
  {
    return 3221225485LL;
  }
  Blob = AlpcpAllocateBlob((__int64)AlpcReserveType, 48LL, 1);
  v7 = (ULONG_PTR)Blob;
  if ( !Blob )
  {
    return 3221225626LL;
  }
  *(_OWORD *)Blob = 0LL;
  *((_OWORD *)Blob + 1) = 0LL;
  *((_OWORD *)Blob + 2) = 0LL;
  Process = KeGetCurrentThread()->ApcState.Process;
  Message = AlpcpChargePagedPoolQuota(Process, 0x318uLL);
  if ( Message >= 0 )
  {
    Message = AlpcpAllocateMessage((__int64 *)&BugCheckParameter2, a2, 1);
    if ( Message >= 0 )
    {
      ObfReferenceObjectWithTag(Process, 'cplA');
      v10 = BugCheckParameter2;
      *(_QWORD *)(BugCheckParameter2 + 48) = Process;
      *(_QWORD *)(v7 + 24) = v10;
      *(_QWORD *)(v7 + 32) = a2;
      *(_QWORD *)(v10 + 96) = v7;
      v11 = AlpcpCaptureMessageData(*(_QWORD *)(v7 + 24), a2, 0LL);
      *(_DWORD *)(v7 + 40) = 1;
      v12 = v11;
      AlpcpReferenceBlob(v7);
      AlpcpUnlockMessage(v10);
      if ( v12 < 0 )
      {
LABEL_12:
        AlpcpDereferenceBlobEx(v7, 1);
        return (unsigned int)v12;
      }
      v13 = (volatile signed __int64 *)(Object + 44);
      ExAcquirePushLockSharedEx(Object + 44, 0);
      if ( (Object[52] & 0x20) != 0 )
      {
        if ( _InterlockedCompareExchange64(v13, 0LL, 17LL) != 17 )
        {
          ExfReleasePushLockShared((signed __int64 *)Object + 44);
        }
        KeAbPostRelease((ULONG_PTR)(Object + 44));
        v12 = -1073741769;
        goto LABEL_12;
      }
      AlpcpReferenceBlob(v7);
      ExAcquirePushLockExclusiveEx((PULONG_PTR)(v7 - 16), 0);
      *(_BYTE *)(v7 - 32) |= 4u;
      v14 = Object[2] + 40;
      v18 = v7;
      *(_QWORD *)(v7 + 8) = v14;
      v15 = AlpcAddHandleTableEntry(Object[2] + 40, &v18);
      *(_QWORD *)(v7 + 16) = v15;
      if ( v15 != -1 )
      {
        *(_QWORD *)v7 = Object;
        ObfReferenceObject(Object);
        AlpcpInsertResourcePort((__int64)Object, v7);
        if ( _InterlockedCompareExchange64(v13, 0LL, 17LL) != 17 )
        {
          ExfReleasePushLockShared((signed __int64 *)Object + 44);
        }
        KeAbPostRelease((ULONG_PTR)(Object + 44));
        *a3 = *(_QWORD *)(v7 + 16);
        AlpcpEndInitialization(v7);
        v12 = 0;
        goto LABEL_12;
      }
      if ( _InterlockedCompareExchange64(v13, 0LL, 17LL) != 17 )
      {
        ExfReleasePushLockShared((signed __int64 *)Object + 44);
      }
      KeAbPostRelease((ULONG_PTR)(Object + 44));
      *(_QWORD *)(v7 + 8) = 0LL;
      AlpcpEndInitialization(v7);
      AlpcpDereferenceBlobEx(v7, 2);
      return 3221225626LL;
    }
    AlpcpReleasePagedPoolQuota((ULONG_PTR)Process, 0x318uLL);
  }
  AlpcpDereferenceBlobEx(v7, 1);
  return (unsigned int)Message;
}
