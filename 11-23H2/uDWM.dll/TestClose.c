/*
 * XREFs of TestClose
 * Callers:
 *     ??1?$test_common_data@$0A@@details@tip@@QEAA@XZ
 *     ?start@?$test_common_data@$0A@@details@tip@@QEAA?AU_GUID@@XZ
 * Callees:
 *     ?wil_details_GetKernelBaseModuleHandle@@YAPEAUHINSTANCE__@@XZ
 *     _guard_xfg_dispatch_icall_nop
 */

FARPROC __fastcall TestClose(__int64 a1)
{
  FARPROC result; // rax
  HMODULE KernelBaseModuleHandle; // rax

  result = (FARPROC)`TestClose'::`2'::s_pfnTestClose;
  if ( `TestClose'::`2'::s_pfnTestClose )
  {
    return (FARPROC)result(a1);
  }
  KernelBaseModuleHandle = wil_details_GetKernelBaseModuleHandle();
  result = GetProcAddress(KernelBaseModuleHandle, "TestClose");
  `TestClose'::`2'::s_pfnTestClose = (__int64)result;
  if ( result )
  {
    return (FARPROC)result(a1);
  }
  return result;
}
