/*
 * XREFs of wil::details::lambda_call__lambda_bc7259ce5c15dd8eb87bc846ef8d4aa0___::_lambda_call__lambda_bc7259ce5c15dd8eb87bc846ef8d4aa0___
 * Callers:
 *     ?InitializePolicy@CVADServer@@IEAAJPEAUIAudioProcess@@PEAVCEndpointCharacteristics@@PEBU_GUID@@KPEAPEAG@Z
 *     ?RuntimeClassInitialize@CVADServer@@QEAAJPEAUIAudioProcess@@PEBGW4_AUDCLNT_SHAREMODE@@KPEBUtWAVEFORMATEX@@PEBU_GUID@@PEAUVadServerSettings@@PEAPEAGPEAUIProcessSubmixProxy@@@Z
 *     _CVADServer::InitializePolicy_::_1_::dtor$1
 *     _CVADServer::RuntimeClassInitialize_::_1_::dtor$3
 * Callees:
 *     ??3@YAXPEAX@Z
 */

void ***__fastcall wil::details::lambda_call__lambda_bc7259ce5c15dd8eb87bc846ef8d4aa0___::_lambda_call__lambda_bc7259ce5c15dd8eb87bc846ef8d4aa0___(
        struct _GUID *a1)
{
  void ***result; // rax

  if ( a1->Data4[0] )
  {
    a1->Data4[0] = 0;
    operator delete(***(void ****)&a1->Data1);
    result = *(void ****)&a1->Data1;
    ***(_QWORD ***)&a1->Data1 = 0LL;
  }
  return result;
}
