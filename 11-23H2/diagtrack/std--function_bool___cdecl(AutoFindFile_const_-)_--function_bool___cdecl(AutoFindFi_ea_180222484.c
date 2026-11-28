/*
 * XREFs of std::function_bool___cdecl(AutoFindFile_const_&)_::function_bool___cdecl(AutoFindFile_const_&)___lambda_9e9c8468d8d7ca11a7623f007450d398__0_ @ 0x180222484
 * Callers:
 *     ?LoadScenarios@ScenarioManager@Diagnostics@Microsoft@@AEAAJAEAVForwarderMap@23@PEAV?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@@Z @ 0x18022794C (-LoadScenarios@ScenarioManager@Diagnostics@Microsoft@@AEAAJAEAVForwarderMap@23@PEAV-$vector@V-$b.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::function_bool___cdecl_AutoFindFile_const____::function_bool___cdecl_AutoFindFile_const______lambda_9e9c8468d8d7ca11a7623f007450d398__0_(
        __int64 a1,
        __int64 a2)
{
  __int64 v2; // xmm1_8
  __int64 result; // rax

  v2 = *(_QWORD *)(a2 + 16);
  *(_OWORD *)(a1 + 8) = *(_OWORD *)a2;
  *(_QWORD *)a1 = off_180376E98;
  result = a1;
  *(_QWORD *)(a1 + 24) = v2;
  *(_QWORD *)(a1 + 56) = a1;
  return result;
}
