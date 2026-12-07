/*
 * XREFs of TestQueryData
 * Callers:
 *     ??1?$test_common_data@$0A@@details@tip@@QEAA@XZ
 *     ?complete@?$test_common_data@$0A@@details@tip@@QEAAXXZ
 * Callees:
 *     ?wil_details_GetKernelBaseModuleHandle@@YAPEAUHINSTANCE__@@XZ
 *     _guard_xfg_dispatch_icall_nop
 */

FARPROC __fastcall TestQueryData(__int64 a1, unsigned int a2, unsigned int a3, __int64 a4)
{
  FARPROC result; // rax
  HMODULE KernelBaseModuleHandle; // rax

  result = (FARPROC)`TestQueryData'::`2'::s_pfnTestQueryData;
  if ( `TestQueryData'::`2'::s_pfnTestQueryData )
  {
    return (FARPROC)result(a1, a2, a3, a4);
  }
  KernelBaseModuleHandle = wil_details_GetKernelBaseModuleHandle();
  result = GetProcAddress(KernelBaseModuleHandle, "TestQueryData");
  `TestQueryData'::`2'::s_pfnTestQueryData = (__int64)result;
  if ( result )
  {
    return (FARPROC)result(a1, a2, a3, a4);
  }
  return result;
}
