/*
 * XREFs of wil::details::lambda_call__lambda_f9076b9eeb0e01e6f9fb43c9bd823371___::_lambda_call__lambda_f9076b9eeb0e01e6f9fb43c9bd823371___
 * Callers:
 *     ?Initialize@CCrossProcessBaseClientEndpoint@@UEAAJPEAUICrossProcessMemory@@_KPEAUICrossProcessEvent@@2I@Z
 *     ?Initialize@CCrossProcessBaseServerEndpoint@@UEAAJPEAUtWAVEFORMATEX@@IIIPEBGPEAXI_J3W4__MIDL___MIDL_itf_audioengineendpointp_0000_0001_0001@@PEAUICrossProcessMemoryManager@@PEAUICrossProcessEventManager@@PEAPEAUICrossProcessMemory@@PEAPEAUICrossProcessEvent@@@Z
 * Callees:
 *     <none>
 */

void __fastcall wil::details::lambda_call__lambda_f9076b9eeb0e01e6f9fb43c9bd823371___::_lambda_call__lambda_f9076b9eeb0e01e6f9fb43c9bd823371___(
        _BYTE *a1)
{
  if ( a1[8] )
  {
    a1[8] = 0;
    LeaveCriticalSection((LPCRITICAL_SECTION)(*(_QWORD *)a1 + 16LL));
  }
}
