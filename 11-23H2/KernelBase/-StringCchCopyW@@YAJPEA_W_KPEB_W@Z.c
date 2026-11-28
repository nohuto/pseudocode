/*
 * XREFs of ?StringCchCopyW@@YAJPEA_W_KPEB_W@Z @ 0x180064C40
 * Callers:
 *     WerpInitPEBStore @ 0x18003C88C (WerpInitPEBStore.c)
 *     WerpRegisterRestart @ 0x1800648D4 (WerpRegisterRestart.c)
 *     WerpRegisterMetadata @ 0x180064A0C (WerpRegisterMetadata.c)
 *     WerpGetDebugger @ 0x180168B8C (WerpGetDebugger.c)
 *     WerpGetRestartCommandLine @ 0x180169350 (WerpGetRestartCommandLine.c)
 *     WerpRegisterAppLocalDumpSubpath @ 0x180169F98 (WerpRegisterAppLocalDumpSubpath.c)
 * Callees:
 *     StringCopyWorkerW @ 0x180064EE8 (StringCopyWorkerW.c)
 */

HRESULT __fastcall StringCchCopyW(wchar_t *a1, size_t a2, wchar_t *a3)
{
  HRESULT result; // eax
  size_t v4; // [rsp+20h] [rbp-18h]

  if ( a2 - 1 <= 0x7FFFFFFE )
    return StringCopyWorkerW(a1, a2, (size_t *)a3, a3, v4);
  result = -2147024809;
  if ( a2 )
    *a1 = 0;
  return result;
}
