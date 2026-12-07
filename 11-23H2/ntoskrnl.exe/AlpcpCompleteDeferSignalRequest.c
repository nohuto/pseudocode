/*
 * XREFs of AlpcpCompleteDeferSignalRequest
 * Callers:
 *     NtReplyWaitReceivePortEx
 * Callees:
 *     AlpcpSignal
 *     ObfDereferenceObject
 */

void __fastcall AlpcpCompleteDeferSignalRequest(__int64 a1)
{
  void *v2; // rcx

  if ( _bittestandreset((signed __int32 *)(a1 + 48), 2u) )
  {
    AlpcpSignal(a1, 0, 0LL);
    v2 = *(void **)(a1 + 32);
    if ( v2 )
    {
      ObfDereferenceObject(v2);
    }
  }
}
