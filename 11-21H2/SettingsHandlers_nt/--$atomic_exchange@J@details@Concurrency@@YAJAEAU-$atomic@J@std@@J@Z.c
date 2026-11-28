/*
 * XREFs of ??$atomic_exchange@J@details@Concurrency@@YAJAEAU?$atomic@J@std@@J@Z @ 0x180059054
 * Callers:
 *     ?_RethrowUserException@_ExceptionHolder@details@Concurrency@@QEAAXXZ @ 0x1800F211C (-_RethrowUserException@_ExceptionHolder@details@Concurrency@@QEAAXXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Concurrency::details::atomic_exchange<long>(volatile __int32 *a1, __int32 a2)
{
  return (unsigned int)_InterlockedExchange(a1, a2);
}
