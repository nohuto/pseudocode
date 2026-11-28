/*
 * XREFs of ??$update_list_in_wnf@I@details@fc@@YAJU_WNF_STATE_NAME@@AEBV?$vector_nothrow@I@1@_K@Z @ 0x1800E2D74
 * Callers:
 *     wistd::__function::__func__lambda_24719cf07ebb5e7f60c58a2f9f5be2fb__long___cdecl(fc::vector_nothrow_unsigned_int__const_&_unsigned___int64)_::operator() @ 0x1800E3930 (wistd--__function--__func__lambda_24719cf07ebb5e7f60c58a2f9f5be2fb__long___cdecl(fc--vector_noth.c)
 *     wistd::__function::__func__lambda_5d316730fe5e9f83277248936db55d6e__long___cdecl(fc::vector_nothrow_unsigned_int__const_&_unsigned___int64)_::operator() @ 0x1800E3970 (wistd--__function--__func__lambda_5d316730fe5e9f83277248936db55d6e__long___cdecl(fc--vector_noth.c)
 * Callees:
 *     <none>
 */

int __fastcall fc::details::update_list_in_wnf<unsigned int>(__int64 a1, _QWORD *a2, int a3, __int64 a4, int a5)
{
  int v5; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v5 = RtlTestAndPublishWnfStateData(a1, 0LL, *a2, 4LL * a2[2], 0LL, a3);
  if ( v5 >= 0 )
    return 0;
  else
    return wil::details::in1diag3::Return_NtStatus(
             retaddr,
             (void *)0x60,
             (unsigned int)"mincore\\featuretuning\\inc\\fc_util.h",
             (const char *)(unsigned int)v5,
             a5);
}
