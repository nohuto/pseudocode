/*
 * XREFs of _strtoui64_0
 * Callers:
 *     ConvertToInteger
 *     DbgParseOneArg
 *     DebugExpr
 *     DebugInPort
 *     DebugOutPort
 *     DebugRunMethod
 *     IsNumber
 * Callees:
 *     <none>
 */

// attributes: thunk
unsigned __int64 __cdecl strtoui64_0(const char *String, char **EndPtr, int Radix)
{
  return _strtoui64(String, EndPtr, Radix);
}
