/*
 * XREFs of TestQueryData
 * Callers:
 *     ??1?$test_common_data@$00@details@tip@@QEAA@XZ
 *     ??1?$test_common_data@$0A@@details@tip@@QEAA@XZ
 *     ?begin_update@?$shared_data@$00$0A@$0A@@details@tip2@@AEAA_NXZ
 *     ?begin_update@?$test_common_data@$00@details@tip@@QEAA_NXZ
 *     ?complete@?$test_common_data@$00@details@tip@@QEAAXXZ
 *     ?complete@?$test_common_data@$0A@@details@tip@@QEAAXXZ
 *     ?complete_helper@?$shared_data@$00$0A@$0A@@details@tip2@@AEAAXW4TestQueryOptions@@@Z
 *     ?complete_helper@?$shared_data@$0A@$0A@$00@details@tip2@@AEAAXW4TestQueryOptions@@@Z
 *     ?complete_helper@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAXW4TestQueryOptions@@@Z
 *     ?is_running@?$shared_data@$00$0A@$0A@@details@tip2@@AEAA_NXZ
 *     ?is_running@?$test_common_data@$00@details@tip@@QEAA_NXZ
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
