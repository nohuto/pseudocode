/*
 * XREFs of WerUnregisterAppLocalDump @ 0x18012C790
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall WerUnregisterAppLocalDump()
{
  return WerpRegisterAppLocalDumpSubpath((wchar_t *)&word_1802A37D8);
}
