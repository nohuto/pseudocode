/*
 * XREFs of ObpAuditObjectAccess
 * Callers:
 *     NtWriteFile
 *     ObpReferenceObjectByHandleWithTag
 *     ObReferenceFileObjectForWrite
 * Callees:
 *     ExfUnblockPushLock
 *     ExGetHandlePointer
 *     ExLockHandleTableEntry
 *     ExpGetHandleExtraInfo
 *     KeLeaveCriticalRegionThread
 *     SeOperationAuditAlarm
 */

char __fastcall ObpAuditObjectAccess(__int64 a1, __int64 a2, __int64 *a3, _BYTE *a4, int a5)
{
  int *HandleExtraInfo; // rdi
  struct _KTHREAD *CurrentThread; // r15
  char v11; // di
  int v12; // r12d
  void **v13; // rcx
  void *v14; // r10
  _BYTE *v15; // rax
  signed __int32 v17[12]; // [rsp+0h] [rbp-68h] BYREF

  if ( !*(_DWORD *)(a1 + 4) )
  {
    return 1;
  }
  HandleExtraInfo = (int *)ExpGetHandleExtraInfo((unsigned int *)a1, a2, (__int64)a3);
  if ( !HandleExtraInfo )
  {
    return 1;
  }
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  if ( ExLockHandleTableEntry(a1, a3) )
  {
    _m_prefetchw(HandleExtraInfo);
    v12 = *HandleExtraInfo;
    if ( a4 == (_BYTE *)ExGetHandlePointer(a3) )
    {
      if ( (a5 & v12) != 0 )
      {
        v14 = 0LL;
        *HandleExtraInfo = v12 & ~a5;
        if ( (a4[26] & 0x20) != 0 )
        {
          v15 = (_BYTE *)ObpInfoMaskToOffset[a4[26] & 0x3F];
          v13 = (void **)(a4 - v15);
          if ( a4 != v15 )
          {
            v14 = *v13;
          }
        }
        SeOperationAuditAlarm(
          (__int64)v13,
          a4 + 48,
          a2,
          (const UNICODE_STRING *)(ObTypeIndexTable[(unsigned __int8)ObHeaderCookie ^ (unsigned __int8)a4[24] ^ (unsigned __int64)BYTE1(a4)]
                                 + 16),
          a5 & v12,
          v17[10],
          v14);
      }
      v11 = 1;
    }
    else
    {
      v11 = 0;
    }
    _InterlockedExchangeAdd64(a3, 1uLL);
    _InterlockedOr(v17, 0);
    if ( *(_QWORD *)(a1 + 48) )
    {
      ExfUnblockPushLock(a1 + 48, 0LL);
    }
  }
  else
  {
    v11 = 0;
  }
  KeLeaveCriticalRegionThread((__int64)CurrentThread);
  return v11;
}
