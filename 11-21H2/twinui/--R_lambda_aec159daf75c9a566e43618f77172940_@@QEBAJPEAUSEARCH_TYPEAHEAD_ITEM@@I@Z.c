/*
 * XREFs of ??R_lambda_aec159daf75c9a566e43618f77172940_@@QEBAJPEAUSEARCH_TYPEAHEAD_ITEM@@I@Z @ 0x1803643D4
 * Callers:
 *     ??$s_ConvertObjectArrayToSearchTypeAheadItemArrayAndInvoke@V_lambda_aec159daf75c9a566e43618f77172940_@@@CSearchSuggestionsProvider@@CAJPEAUIObjectArray@@AEBV_lambda_aec159daf75c9a566e43618f77172940_@@@Z @ 0x180364078 (--$s_ConvertObjectArrayToSearchTypeAheadItemArrayAndInvoke@V_lambda_aec159daf75c9a566e43618f7717.c)
 * Callees:
 *     ??0CRPCTimeout@@QEAA@K@Z @ 0x1800A4138 (--0CRPCTimeout@@QEAA@K@Z.c)
 *     ?Disarm@CBaseRPCTimeout@@QEAAXXZ @ 0x1800A4548 (-Disarm@CBaseRPCTimeout@@QEAAXXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall _lambda_aec159daf75c9a566e43618f77172940_::operator()(__int64 a1, __int64 a2, unsigned int a3)
{
  __int64 v4; // rbx
  _QWORD Parameter[5]; // [rsp+20h] [rbp-28h] BYREF

  v4 = a1;
  CRPCTimeout::CRPCTimeout(Parameter, *(_DWORD *)(*(_QWORD *)a1 + 84LL));
  LODWORD(v4) = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD))(**(_QWORD **)(*(_QWORD *)v4 + 152LL) + 24LL))(
                  *(_QWORD *)(*(_QWORD *)v4 + 152LL),
                  a2,
                  a3);
  CBaseRPCTimeout::Disarm((CBaseRPCTimeout *)Parameter);
  return (unsigned int)v4;
}
