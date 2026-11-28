/*
 * XREFs of ??$?0V_lambda_2af23f4a62ef48ef415b4a45918ccec2_@@$0A@@?$function@$$A6A_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z@std@@QEAA@V_lambda_2af23f4a62ef48ef415b4a45918ccec2_@@@Z @ 0x1802E5800
 * Callers:
 *     ?ImportModeEstimatorFromRegistry@ModeEstimatorUtils@Diagnostics@Microsoft@@SAJAEAV?$ModeEstimator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@23@PEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x1802E6A70 (-ImportModeEstimatorFromRegistry@ModeEstimatorUtils@Diagnostics@Microsoft@@SAJAEAV-$ModeEstimato.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::function<bool (std::wstring_view)>::function<bool (std::wstring_view)>(
        __int64 a1,
        __int128 *a2)
{
  __int128 v2; // xmm0
  __int128 v3; // xmm1
  __int64 result; // rax

  v2 = *a2;
  v3 = a2[1];
  *(_QWORD *)a1 = &std::_Func_impl_no_alloc<_lambda_2af23f4a62ef48ef415b4a45918ccec2_,bool,std::wstring_view>::`vftable';
  result = a1;
  *(_OWORD *)(a1 + 8) = v2;
  *(_QWORD *)&v2 = *((_QWORD *)a2 + 4);
  *(_OWORD *)(a1 + 24) = v3;
  *(_QWORD *)(a1 + 40) = v2;
  *(_QWORD *)(a1 + 56) = a1;
  return result;
}
