/*
 * XREFs of wil::details::lambda_call__lambda_4d40be4a3c416e682efa023ffc174a9f___::_lambda_call__lambda_4d40be4a3c416e682efa023ffc174a9f___ @ 0x1802059AC
 * Callers:
 *     _Microsoft::Diagnostics::IAgentIoReceiver::ProcessEscalationDataMessage_::_1_::dtor$3 @ 0x1803194E8 (_Microsoft--Diagnostics--IAgentIoReceiver--ProcessEscalationDataMessage_--_1_--dtor$3.c)
 * Callees:
 *     ?SetEvent@details@wil@@YAXPEAX@Z @ 0x180051D68 (-SetEvent@details@wil@@YAXPEAX@Z.c)
 */

void __fastcall wil::details::lambda_call__lambda_4d40be4a3c416e682efa023ffc174a9f___::_lambda_call__lambda_4d40be4a3c416e682efa023ffc174a9f___(
        _BYTE *a1)
{
  wil::details *v1; // r8
  _DWORD *v2; // rdx
  wil::details **v3; // rax

  v1 = 0LL;
  if ( a1[8] )
  {
    a1[8] = 0;
    v2 = **(_DWORD ***)a1;
    v2[12] = -2017128362;
    v3 = *(wil::details ***)(**(_QWORD **)a1 + 32LL);
    if ( v3 )
      v1 = *v3;
    wil::details::SetEvent(v1, v2);
  }
}
