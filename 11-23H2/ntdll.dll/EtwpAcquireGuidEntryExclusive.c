/*
 * XREFs of EtwpAcquireGuidEntryExclusive
 * Callers:
 *     EtwDeliverDataBlock
 *     EtwpDereferenceUmGuidEntry
 *     EtwpEventApiCallback
 *     EtwpRegisterGuidsApiCallback
 *     EtwpUpdateEnableInfoAndCallback
 * Callees:
 *     RtlAcquireSRWLockExclusive
 */

struct _TEB *__fastcall EtwpAcquireGuidEntryExclusive(__int64 a1)
{
  struct _TEB *result; // rax

  RtlAcquireSRWLockExclusive((PRTL_SRWLOCK)(a1 + 40));
  result = NtCurrentTeb();
  *(_DWORD *)(a1 + 48) = result->ClientId.UniqueThread;
  return result;
}
