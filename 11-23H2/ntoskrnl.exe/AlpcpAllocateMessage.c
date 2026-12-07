/*
 * XREFs of AlpcpAllocateMessage
 * Callers:
 *     AlpcpCreateClientPort
 *     AlpcpCreateReserve
 *     AlpcpFormatConnectionRequest
 *     AlpcpSendLegacySynchronousRequest
 * Callees:
 *     AlpcpAllocateBlob
 *     AlpcpEnterAllocationEventMessageLog
 *     AlpcpLockForCachedReferenceBlob
 *     memset
 */

__int64 __fastcall AlpcpAllocateMessage(__int64 *a1, unsigned __int64 a2, int a3)
{
  __int64 v4; // rdx
  char *Blob; // rax
  __int64 v6; // rdi
  int v7; // ebx
  signed __int32 v8; // eax
  __int64 result; // rax

  if ( a2 )
  {
    if ( a2 < 0x28 )
    {
      return 3221225485LL;
    }
    v4 = a2 + 240;
  }
  else
  {
    v4 = 792LL;
  }
  Blob = AlpcpAllocateBlob((__int64)AlpcMessageType, v4, a3);
  v6 = (__int64)Blob;
  if ( !Blob )
  {
    return 3221225626LL;
  }
  AlpcpLockForCachedReferenceBlob((ULONG_PTR)Blob);
  v7 = *(_DWORD *)(v6 + 264);
  memset((void *)v6, 0, 0x118uLL);
  *(_WORD *)(v6 + 242) = 40;
  --*(_WORD *)(v6 - 30);
  *(_DWORD *)(v6 + 264) = v7 & 0x7FFFFFFF;
  do
  {
    v8 = _InterlockedIncrement(&AlpcpNextCallbackId);
  }
  while ( !v8 );
  *(_DWORD *)(v6 + 272) = v8;
  if ( AlpcpMessageLogEnabled )
  {
    AlpcpEnterAllocationEventMessageLog(v6);
  }
  *(_WORD *)(v6 + 242) = 40;
  result = 0LL;
  *a1 = v6;
  return result;
}
