/*
 * XREFs of ??$?0V_lambda_e760f5440ade66e30b9c3152e03e536d_@@$0A@@?$function@$$A6A_NAEBVAutoFindFile@@@Z@std@@QEAA@V_lambda_e760f5440ade66e30b9c3152e03e536d_@@@Z @ 0x18026C268
 * Callers:
 *     ?MoveAllFilesWithPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@00@Z @ 0x18026CDB8 (-MoveAllFilesWithPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$ch.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::function<bool (AutoFindFile const &)>::function<bool (AutoFindFile const &)>(
        __int64 a1,
        __int128 *a2)
{
  __int128 v2; // xmm0
  __int128 v3; // xmm1
  __int64 result; // rax

  v2 = *a2;
  v3 = a2[1];
  *(_QWORD *)a1 = &std::_Func_impl_no_alloc<_lambda_e760f5440ade66e30b9c3152e03e536d_,bool,AutoFindFile const &>::`vftable';
  result = a1;
  *(_OWORD *)(a1 + 8) = v2;
  *(_OWORD *)(a1 + 24) = v3;
  *(_QWORD *)(a1 + 56) = a1;
  return result;
}
