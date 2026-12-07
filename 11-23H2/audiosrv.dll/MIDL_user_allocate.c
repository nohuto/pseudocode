/*
 * XREFs of MIDL_user_allocate
 * Callers:
 *     ?GetAudioSessions@CAudioSessionManager@@UEAAJPEAUIAudioProcess@@PEAKPEAPEAPEAXPEAPEAPEAG@Z
 *     ?GetCurrentSession@CAudioSessionManager@@UEAAJPEAUIAudioProcess@@PEBU_GUID@@KKHPEAPEAXPEAPEAG@Z
 *     ?GetCustomDeviceFormatsSupportedOnEndpoint@EffectPack@@QEAAJPEAIPEAPEAPEAUtWAVEFORMATEX@@PEAPEAPEAG@Z
 *     ?GetDisplayName@CAudioSession@@UEAAJPEAPEAG@Z
 *     ?GetEffectPackDescriptorsForEndpoint@CPolicyConfig@@QEAAJPEBGPEAPEAUEffectPackDescriptor@@PEAI@Z
 *     ?GetIconPath@CAudioSession@@UEAAJPEAPEAG@Z
 *     ?GetId@CAudioSession@@UEAAJPEAPEAG@Z
 *     ?GetInstanceId@CAudioSession@@UEAAJPEAPEAG@Z
 *     ?GetStreamSwitchId@CAudioSession@@UEAAJPEAPEAG@Z
 *     ?InitializePolicy@CVADServer@@IEAAJPEAUIAudioProcess@@PEAVCEndpointCharacteristics@@PEBU_GUID@@KPEAPEAG@Z
 *     asm_AudioServerGetApplicationSubmixFormat
 *     asm_GetApplicationSubmixes
 *     AudioServerGetAudioStreamInfo
 *     AudioServerGetCurrentSharedModeEnginePeriod
 *     AudioServerGetMixFormat
 *     PolicyConfigGetDeviceFormat
 *     PolicyConfigGetDeviceFormatAndSpatialSettings
 *     PolicyConfigGetDeviceFormatForConnector
 *     PolicyConfigGetMixFormat
 *     s_sndevtResolveSoundAlias
 *     s_winmmGetPnpInfo
 * Callees:
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z
 */

void *__stdcall MIDL_user_allocate(size_t size)
{
  if ( size > 0x40000 )
  {
    return 0LL;
  }
  else
  {
    return operator new[](size, (const struct std::nothrow_t *)&std::nothrow);
  }
}
