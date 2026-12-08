/*
 * XREFs of ?GetConnectorProcessingMode@EffectPack@@QEAA?AU_GUID@@W4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@I@Z
 * Callers:
 *     ?CreateStream@CVADServer@@UEAAJPEAUIAudioProcess@@W4SYSTEM_AUDIO_STREAM_TYPE@@_J2PEBGPEAUSYSTEM_AUDIO_STREAM@@@Z
 *     ?DeriveAndCacheMixFormatsForConnector@EffectPack@@AEAAJW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@@Z
 * Callees:
 *     ??A?$CSimpleArray@U_GUID@@V?$CSimpleArrayEqualHelper@U_GUID@@@ATL@@@ATL@@QEAAAEAU_GUID@@H@Z
 *     ?GetSupportedConnectorModesInternal@EffectPack@@AEAAPEAVCAudioSignalProcessingModeArray@@W4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@W4FXEnablementConsideration@@W4SED_RESOLVEOPT@@@Z
 */

struct _GUID *__fastcall EffectPack::GetConnectorProcessingMode(
        EffectPack *this,
        struct _GUID *__return_ptr retstr,
        int a3,
        unsigned int a4)
{
  __int64 SupportedConnectorModesInternal; // rax
  GUID v7; // xmm0
  struct _GUID *result; // rax

  SupportedConnectorModesInternal = EffectPack::GetSupportedConnectorModesInternal((unsigned __int64 *)this, a3, 0, 0);
  if ( a4 >= *(_DWORD *)(SupportedConnectorModesInternal + 8) )
  {
    v7 = GUID_00000000_0000_0000_0000_000000000000;
  }
  else
  {
    v7 = *(GUID *)ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::operator[](
                    (struct _GUID *)SupportedConnectorModesInternal,
                    a4);
  }
  result = retstr;
  *retstr = v7;
  return result;
}
