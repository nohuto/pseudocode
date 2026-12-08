/*
 * XREFs of AlpcpFlushResourcesPort
 * Callers:
 *     AlpcpAcceptConnectPort
 *     AlpcpDoPortCleanup
 * Callees:
 *     AlpcpDeleteBlob
 *     AlpcpDereferenceBlobEx
 *     AlpcpReferenceBlob
 *     ExAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 */

signed __int32 __fastcall AlpcpFlushResourcesPort(__int64 a1)
{
  _EX_RUNDOWN_REF *v1; // rdi
  _QWORD **v2; // rsi
  _QWORD *v3; // rax
  _QWORD *v5; // rcx
  ULONG_PTR v6; // rbp

  v1 = (_EX_RUNDOWN_REF *)(a1 + 328);
  v2 = (_QWORD **)(a1 + 336);
  ExAcquirePushLockExclusiveEx((PULONG_PTR)(a1 + 328), 0);
  while ( 1 )
  {
    v3 = *v2;
    if ( *v2 == v2 )
    {
      break;
    }
    if ( (_QWORD **)v3[1] != v2 || (v5 = (_QWORD *)*v3, *(_QWORD **)(*v3 + 8LL) != v3) )
    {
      __fastfail(3u);
    }
    *v2 = v5;
    v6 = (ULONG_PTR)(v3 + 6);
    v5[1] = v2;
    v3[1] = v3;
    *v3 = v3;
    if ( AlpcpReferenceBlob((ULONG_PTR)(v3 + 6)) )
    {
      if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v1, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
      {
        ExfTryToWakePushLock(v1);
      }
      KeAbPostRelease((ULONG_PTR)v1);
      if ( AlpcpDeleteBlob(v6) )
      {
        AlpcpDereferenceBlobEx(v6, 1);
      }
      AlpcpDereferenceBlobEx(v6, 1);
      ExAcquirePushLockExclusiveEx(&v1->Count, 0);
    }
  }
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v1, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock(v1);
  }
  return KeAbPostRelease((ULONG_PTR)v1);
}
