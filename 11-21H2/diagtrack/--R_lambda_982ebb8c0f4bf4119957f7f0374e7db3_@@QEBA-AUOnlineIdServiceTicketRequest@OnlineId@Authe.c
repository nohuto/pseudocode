/*
 * XREFs of ??R_lambda_982ebb8c0f4bf4119957f7f0374e7db3_@@QEBA?AUOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@winrt@@AEBUIOnlineIdServiceTicketRequestFactory@23456@@Z @ 0x1800F8CB8
 * Callers:
 *     ??$call@AEAV_lambda_982ebb8c0f4bf4119957f7f0374e7db3_@@@?$factory_cache_entry@UOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@winrt@@UIOnlineIdServiceTicketRequestFactory@23456@@impl@winrt@@QEAA?AUOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@2@AEAV_lambda_982ebb8c0f4bf4119957f7f0374e7db3_@@@Z @ 0x1800F8B38 (--$call@AEAV_lambda_982ebb8c0f4bf4119957f7f0374e7db3_@@@-$factory_cache_entry@UOnlineIdServiceTi.c)
 *     _lambda_96211a623d9e89c4b5a1202427949606_::operator() @ 0x1800F99A4 (_lambda_96211a623d9e89c4b5a1202427949606_--operator().c)
 * Callees:
 *     ?check_hresult@winrt@@YAXUhresult@1@@Z @ 0x1800F8304 (-check_hresult@winrt@@YAXUhresult@1@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18030A970 (_guard_xfg_dispatch_icall_nop.c)
 */

_QWORD *__fastcall _lambda_982ebb8c0f4bf4119957f7f0374e7db3_::operator()(_QWORD *a1, _QWORD *a2, __int64 *a3)
{
  _QWORD *v3; // r11
  _QWORD *v5; // rdx
  __int64 v6; // rcx
  int v7; // eax
  _QWORD *v9; // [rsp+48h] [rbp+10h] BYREF

  v9 = a2;
  v3 = (_QWORD *)a1[1];
  v5 = (_QWORD *)*a1;
  v6 = *a3;
  v9 = 0LL;
  v7 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD **))(*(_QWORD *)v6 + 48LL))(v6, *v5, *v3, &v9);
  winrt::check_hresult(v7);
  *a2 = v9;
  return a2;
}
