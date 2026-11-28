/*
 * XREFs of ??R_lambda_982ebb8c0f4bf4119957f7f0374e7db3_@@QEBA@AEBUIOnlineIdServiceTicketRequestFactory@OnlineId@Authentication@Security@Windows@winrt@@@Z @ 0x18013B680
 * Callers:
 *     ??$call@AEAV_lambda_982ebb8c0f4bf4119957f7f0374e7db3_@@@?$factory_cache_entry@UOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@winrt@@UIOnlineIdServiceTicketRequestFactory@23456@@impl@winrt@@QEAA?A_PAEAV_lambda_982ebb8c0f4bf4119957f7f0374e7db3_@@@Z @ 0x1801E6038 (--$call@AEAV_lambda_982ebb8c0f4bf4119957f7f0374e7db3_@@@-$factory_cache_entry@UOnlineIdServiceTi.c)
 *     _lambda_96211a623d9e89c4b5a1202427949606_::operator() @ 0x1801E6334 (_lambda_96211a623d9e89c4b5a1202427949606_--operator().c)
 * Callees:
 *     ?CreateOnlineIdServiceTicketRequest@?$consume_Windows_Security_Authentication_OnlineId_IOnlineIdServiceTicketRequestFactory@UIOnlineIdServiceTicketRequestFactory@OnlineId@Authentication@Security@Windows@winrt@@@impl@winrt@@QEBA@AEBUhstring@param@3@0@Z @ 0x18013B6AC (-CreateOnlineIdServiceTicketRequest@-$consume_Windows_Security_Authentication_OnlineId_IOnlineId.c)
 */

__int64 __fastcall _lambda_982ebb8c0f4bf4119957f7f0374e7db3_::operator()(_QWORD *a1, __int64 a2, __int64 a3)
{
  winrt::impl::consume_Windows_Security_Authentication_OnlineId_IOnlineIdServiceTicketRequestFactory<winrt::Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequestFactory>::CreateOnlineIdServiceTicketRequest(
    a3,
    a2,
    *a1,
    a1[1]);
  return a2;
}
