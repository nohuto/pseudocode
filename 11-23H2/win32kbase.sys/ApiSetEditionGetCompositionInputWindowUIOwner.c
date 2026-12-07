/*
 * XREFs of ApiSetEditionGetCompositionInputWindowUIOwner
 * Callers:
 *     ?DoesBelongToForeground@CInputDest@@QEBA_NW4ForegroundCheck@1@@Z
 *     ?DoesBelongToForegroundThread@CInputDest@@QEBA_NW4ForegroundCheck@1@@Z
 * Callees:
 *     _guard_dispatch_icall_nop
 */

__int64 __fastcall ApiSetEditionGetCompositionInputWindowUIOwner(__int64 a1)
{
  __int64 v1; // rbx

  v1 = 0LL;
  if ( qword_1C028E5B0 && (int)qword_1C028E5B0() >= 0 && qword_1C028E5B8 )
  {
    return qword_1C028E5B8(a1);
  }
  return v1;
}
