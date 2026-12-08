/*
 * XREFs of AlpcpDeleteBlob
 * Callers:
 *     AlpcpCaptureSecurityAttributeInternal
 *     AlpcpDeleteView
 *     AlpcpFlushResourcesPort
 *     AlpcpMapLegacyPortView
 *     NtAlpcCreatePortSection
 *     NtAlpcCreateSecurityContext
 *     NtAlpcDeletePortSection
 *     NtAlpcDeleteResourceReserve
 *     NtAlpcDeleteSecurityContext
 * Callees:
 *     _guard_dispatch_icall
 *     ExAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 */

char __fastcall AlpcpDeleteBlob(__int64 a1)
{
  _EX_RUNDOWN_REF *v1; // rbx
  char v3; // al

  v1 = (_EX_RUNDOWN_REF *)(a1 - 16);
  ExAcquirePushLockExclusiveEx((PULONG_PTR)(a1 - 16), 0);
  v3 = *(_BYTE *)(a1 - 32);
  if ( (v3 & 8) != 0 )
  {
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v1, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock(v1);
    }
    KeAbPostRelease((ULONG_PTR)v1);
    return 0;
  }
  else
  {
    *(_BYTE *)(a1 - 32) = v3 | 8;
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v1, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock(v1);
    }
    KeAbPostRelease((ULONG_PTR)v1);
    (*(void (__fastcall **)(__int64))(AlpcpRegisteredTypes[*(unsigned __int8 *)(a1 - 31)] + 32))(a1);
    return 1;
  }
}
