/*
 * XREFs of EtwpAcquireTokenAccessInformation
 * Callers:
 *     EtwpEnableGuid
 * Callees:
 *     ExAcquirePushLockExclusiveEx
 *     ExFreePoolWithTag
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     ObfDereferenceObject
 *     PsReferencePrimaryTokenWithTag
 *     SeQueryInformationToken
 */

__int64 __fastcall EtwpAcquireTokenAccessInformation(__int64 a1)
{
  _EX_RUNDOWN_REF *v1; // rdi
  PVOID *v2; // rsi
  void *v3; // rbx
  unsigned int InformationToken; // esi

  v1 = (_EX_RUNDOWN_REF *)(a1 + 688);
  v2 = (PVOID *)(a1 + 776);
  ExAcquirePushLockExclusiveEx((PULONG_PTR)(a1 + 688), 0);
  if ( *v2 )
  {
    ExFreePoolWithTag(*v2, 0);
    *v2 = 0LL;
  }
  v3 = (void *)PsReferencePrimaryTokenWithTag((__int64)KeGetCurrentThread()->ApcState.Process, 0x746C6644u);
  InformationToken = SeQueryInformationToken(v3, TokenAccessInformation, v2);
  ObfDereferenceObject(v3);
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v1, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock(v1);
  }
  KeAbPostRelease((ULONG_PTR)v1);
  return InformationToken;
}
