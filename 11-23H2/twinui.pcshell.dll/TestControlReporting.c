/*
 * XREFs of TestControlReporting
 * Callers:
 *     _lambda_c27fb3894833df319de68fad3b02a886_$_ResumeCoro$1::operator()
 * Callees:
 *     ?wil_details_GetKernelBaseModuleHandle@@YAPEAUHINSTANCE__@@XZ
 *     _guard_xfg_dispatch_icall_nop
 */

FARPROC TestControlReporting()
{
  FARPROC result; // rax
  HMODULE KernelBaseModuleHandle; // rax

  result = (FARPROC)`TestControlReporting'::`2'::s_pfnTestControlReporting[0];
  if ( `TestControlReporting'::`2'::s_pfnTestControlReporting[0] )
  {
    return (FARPROC)result(0LL);
  }
  KernelBaseModuleHandle = wil_details_GetKernelBaseModuleHandle();
  result = GetProcAddress(KernelBaseModuleHandle, "TestControlReporting");
  `TestControlReporting'::`2'::s_pfnTestControlReporting[0] = (__int64)result;
  if ( result )
  {
    return (FARPROC)result(0LL);
  }
  return result;
}
