/*
 * XREFs of wil::details::lambda_call__lambda_72a25199660f6795c403dac77fe923c4___::_lambda_call__lambda_72a25199660f6795c403dac77fe923c4___
 * Callers:
 *     ?SetDeviceFormatSwAudioEngine@EffectPack@@QEAAJW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@PEBUtWAVEFORMATEX@@@Z
 *     _EffectPack::SetDeviceFormatSwAudioEngine_::_1_::dtor$3
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?UpdateDeviceFormatEPProperty@CEndpointCharacteristics@@QEAAJ_NW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@PEBUtWAVEFORMATEX@@@Z
 */

// Hidden C++ exception states: #wind=1
void __fastcall wil::details::lambda_call__lambda_72a25199660f6795c403dac77fe923c4___::_lambda_call__lambda_72a25199660f6795c403dac77fe923c4___(
        __int64 a1)
{
  int updated; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( *(_BYTE *)(a1 + 24) )
  {
    *(_BYTE *)(a1 + 24) = 0;
    updated = CEndpointCharacteristics::UpdateDeviceFormatEPProperty(
                *(CEndpointCharacteristics **)(*(_QWORD *)a1 + 1288LL),
                0,
                (enum __MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001)**(_DWORD **)(a1 + 8),
                **(struct tWAVEFORMATEX ***)(a1 + 16));
    if ( updated < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        8376LL,
        (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
        (const char *)(unsigned int)updated);
    }
  }
}
