/*
 * XREFs of VarPow @ 0x18016A120
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall VarPow(LPVARIANT pvarLeft, LPVARIANT pvarRight, LPVARIANT pvarResult)
{
  *(_OWORD *)&pvarResult->vt = 0LL;
  pvarResult->pRecInfo = 0LL;
  return -2147024770;
}
