/*
 * XREFs of DebugService2
 * Callers:
 *     DbgCommandString
 *     DbgLoadImageSymbols
 *     DbgLoadUserImageSymbols
 *     DbgUnLoadImageSymbols
 *     DbgUnLoadImageSymbolsUnicode
 *     KiBugcheckUnloadDebugSymbols
 * Callees:
 *     <none>
 */

__int64 DebugService2()
{
  __asm { int     2Dh; Windows NT - debugging services: eax = type }
  __debugbreak();
  return DebugService2AfterInt3();
}
