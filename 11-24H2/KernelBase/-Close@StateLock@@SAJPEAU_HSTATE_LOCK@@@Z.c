/*
 * XREFs of ?Close@StateLock@@SAJPEAU_HSTATE_LOCK@@@Z @ 0x1800F87A0
 * Callers:
 *     _lambda_1471edfe93632b88ecffc7c4b3e6c498_::operator() @ 0x18013CA60 (_lambda_1471edfe93632b88ecffc7c4b3e6c498_--operator().c)
 *     ?Unregister@StateLock@@SAJPEAXI@Z @ 0x18013ED40 (-Unregister@StateLock@@SAJPEAXI@Z.c)
 * Callees:
 *     ??1StateLock@@AEAA@XZ @ 0x1800F87E0 (--1StateLock@@AEAA@XZ.c)
 */

__int64 __fastcall StateLock::Close(StateLock *P)
{
  if ( P )
  {
    StateLock::~StateLock(P);
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
  }
  return 0LL;
}
