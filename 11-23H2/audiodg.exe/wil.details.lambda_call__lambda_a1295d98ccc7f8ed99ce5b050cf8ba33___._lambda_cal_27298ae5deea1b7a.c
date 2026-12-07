/*
 * XREFs of wil::details::lambda_call__lambda_a1295d98ccc7f8ed99ce5b050cf8ba33___::_lambda_call__lambda_a1295d98ccc7f8ed99ce5b050cf8ba33___
 * Callers:
 *     ?Initialize@CCrossProcessBaseClientEndpoint@@UEAAJPEAUICrossProcessMemory@@_KPEAUICrossProcessEvent@@2I@Z
 *     ?Initialize@CCrossProcessBaseServerEndpoint@@UEAAJPEAUtWAVEFORMATEX@@IIIPEBGPEAXI_J3W4__MIDL___MIDL_itf_audioengineendpointp_0000_0001_0001@@PEAUICrossProcessMemoryManager@@PEAUICrossProcessEventManager@@PEAPEAUICrossProcessMemory@@PEAPEAUICrossProcessEvent@@@Z
 * Callees:
 *     ?AERTFree@@YAXPEAX0@Z
 *     ?AERTGetDLLRTHeap@@YAPEAXXZ
 */

void __fastcall wil::details::lambda_call__lambda_a1295d98ccc7f8ed99ce5b050cf8ba33___::_lambda_call__lambda_a1295d98ccc7f8ed99ce5b050cf8ba33___(
        _BYTE *a1)
{
  void *v2; // rax
  __int64 v3; // r8

  if ( a1[8] )
  {
    a1[8] = 0;
    v2 = (void *)AERTGetDLLRTHeap();
    AERTFree(*(PVOID *)(*(_QWORD *)a1 + 80LL), v2, v3);
    *(_QWORD *)(*(_QWORD *)a1 + 80LL) = 0LL;
  }
}
