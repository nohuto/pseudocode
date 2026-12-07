/*
 * XREFs of AlpcpCreateSecurityContext
 * Callers:
 *     AlpcCreateSecurityContext
 *     AlpcpCaptureSecurityAttributeInternal
 *     NtAlpcCreateSecurityContext
 * Callees:
 *     AlpcAddHandleTableEntry
 *     AlpcpAllocateBlob
 *     AlpcpChargePagedPoolQuota
 *     AlpcpDereferenceBlobEx
 *     AlpcpEndInitialization
 *     AlpcpInsertResourcePort
 *     AlpcpReferenceBlob
 *     AlpcpReleasePagedPoolQuota
 *     ExAcquirePushLockExclusiveEx
 *     ExAcquirePushLockSharedEx
 *     ExfReleasePushLockShared
 *     IoThreadToProcess
 *     KeAbPostRelease
 *     memset
 *     ObfReferenceObject
 *     ObfReferenceObjectWithTag
 *     SeCreateClientSecurity
 */

__int64 __fastcall AlpcpCreateSecurityContext(
        unsigned __int64 *Object,
        PETHREAD ClientThread,
        char a3,
        struct _SECURITY_QUALITY_OF_SERVICE *a4,
        ULONG_PTR *a5)
{
  struct _KPROCESS *v9; // rdi
  char *Blob; // rax
  ULONG_PTR v11; // rbx
  int ClientSecurity; // ebp
  volatile signed __int64 *v14; // rdi
  __int64 v15; // rcx
  __int64 v16; // rax
  ULONG_PTR v17[7]; // [rsp+20h] [rbp-38h] BYREF

  v9 = IoThreadToProcess(ClientThread);
  Blob = AlpcpAllocateBlob((__int64)AlpcSecurityType, 112LL, 0);
  v11 = (ULONG_PTR)Blob;
  if ( !Blob )
  {
    return 3221225626LL;
  }
  memset(Blob, 0, 0x70uLL);
  *(_QWORD *)(v11 + 8) = -1LL;
  ClientSecurity = AlpcpChargePagedPoolQuota(v9, 0xA0uLL);
  if ( ClientSecurity >= 0 )
  {
    ClientSecurity = SeCreateClientSecurity(ClientThread, a4, 0, (PSECURITY_CLIENT_CONTEXT)(v11 + 32));
    if ( ClientSecurity < 0 )
    {
      AlpcpReleasePagedPoolQuota((ULONG_PTR)v9, 0xA0uLL);
    }
    else
    {
      ObfReferenceObjectWithTag(v9, 'cplA');
      *(_QWORD *)(v11 + 16) = v9;
      if ( !a3 )
      {
LABEL_5:
        *a5 = v11;
        return 0LL;
      }
      v14 = (volatile signed __int64 *)(Object + 44);
      ExAcquirePushLockSharedEx(Object + 44, 0);
      if ( (Object[52] & 0x20) == 0 )
      {
        ExAcquirePushLockExclusiveEx((PULONG_PTR)(v11 - 16), 0);
        *(_BYTE *)(v11 - 32) |= 4u;
        AlpcpReferenceBlob(v11);
        v15 = Object[2] + 40;
        v17[0] = v11;
        *(_QWORD *)v11 = v15;
        v16 = AlpcAddHandleTableEntry(v15, v17);
        *(_QWORD *)(v11 + 8) = v16;
        if ( v16 != -1 )
        {
          ObfReferenceObject(Object);
          *(_QWORD *)(v11 + 24) = Object;
          AlpcpInsertResourcePort((__int64)Object, v11);
          if ( _InterlockedCompareExchange64(v14, 0LL, 17LL) != 17 )
          {
            ExfReleasePushLockShared((signed __int64 *)Object + 44);
          }
          KeAbPostRelease((ULONG_PTR)(Object + 44));
          AlpcpEndInitialization(v11);
          goto LABEL_5;
        }
        if ( _InterlockedCompareExchange64(v14, 0LL, 17LL) != 17 )
        {
          ExfReleasePushLockShared((signed __int64 *)Object + 44);
        }
        KeAbPostRelease((ULONG_PTR)(Object + 44));
        *(_QWORD *)v11 = 0LL;
        AlpcpEndInitialization(v11);
        AlpcpDereferenceBlobEx(v11, 2);
        return 3221225626LL;
      }
      if ( _InterlockedCompareExchange64(v14, 0LL, 17LL) != 17 )
      {
        ExfReleasePushLockShared((signed __int64 *)Object + 44);
      }
      KeAbPostRelease((ULONG_PTR)(Object + 44));
      ClientSecurity = -1073741670;
    }
  }
  AlpcpDereferenceBlobEx(v11, 1);
  return (unsigned int)ClientSecurity;
}
