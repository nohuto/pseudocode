/*
 * XREFs of VfSuspectRemoveDifVolatileVerification
 * Callers:
 *     VfDriverRemoveAllDifVerification
 *     VfDriverRemoveDifVerification
 * Callees:
 *     VfSuspectDifRemoveEntry
 *     VfTargetDriversDisableVerifier
 *     VfTargetRecoverIoCallbacks
 *     VfThunkApplyPristineToAllSession
 */

__int64 __fastcall VfSuspectRemoveDifVolatileVerification(__int64 a1)
{
  unsigned __int64 v1; // rsi
  int v3; // edi

  v1 = *(_QWORD *)(a1 + 48);
  VfTargetRecoverIoCallbacks(v1);
  v3 = VfThunkApplyPristineToAllSession(a1);
  if ( v3 >= 0 )
  {
    VfTargetDriversDisableVerifier(v1);
    VfSuspectDifRemoveEntry((const UNICODE_STRING *)(a1 + 88));
    ++dword_140C13958;
    *(_DWORD *)(a1 + 104) &= ~0x2000000u;
  }
  return (unsigned int)v3;
}
