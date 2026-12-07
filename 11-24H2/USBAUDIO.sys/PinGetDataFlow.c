/*
 * XREFs of PinGetDataFlow
 * Callers:
 *     PinBuildDescriptors
 * Callees:
 *     PinGetTerminalUnit
 */

__int64 __fastcall PinGetDataFlow(__int64 *a1, int a2)
{
  __int64 TerminalUnit; // rax
  unsigned int v3; // r9d
  _DWORD *v4; // r10

  TerminalUnit = PinGetTerminalUnit(a1, a2);
  if ( TerminalUnit )
  {
    *v4 = (*(_DWORD *)(TerminalUnit + 20) != 0) + 1;
    return 0;
  }
  return v3;
}
