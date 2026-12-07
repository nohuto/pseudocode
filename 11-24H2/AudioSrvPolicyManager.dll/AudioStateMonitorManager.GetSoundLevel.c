/*
 * XREFs of ?GetSoundLevel@AudioStateMonitorManager@@QEAA?AW4__MIDL___MIDL_itf_audiosrv_0000_0000_0004@@PEAW4AUDIO_DIRECTION@@PEAW4_AUDIO_STREAM_CATEGORY@@PEBG@Z
 * Callers:
 *     ?GetSoundLevel@CProcess@@UEAAJPEAW4AUDIO_DIRECTION@@PEAW4_AUDIO_STREAM_CATEGORY@@PEBGPEAW4__MIDL___MIDL_itf_audiosrv_0000_0000_0004@@@Z
 * Callees:
 *     ??0CStreamPolicyVolumeClient@@QEAA@PEAUIAudioProcess@@W4__MIDL___MIDL_itf_mmdeviceapi_0000_0000_0001@@KPEBG@Z
 *     ?DeriveAudioServerStreamCategory@@YAJW4_AUDIO_STREAM_CATEGORY@@KPEAK@Z
 *     ?GetPolicyVolumeForAudioStream@@YAXPEAUIAudioPolicyManager@@PEAUIAudioStreamPolicyVolumeClient@@PEBU_tlgProvider_t@@PEAMPEA_JW4GPV_REASON@@@Z
 *     ?GetSoundLevelForExtendedAudioCategory@AudioStateMonitorManager@@AEAA?AW4__MIDL___MIDL_itf_audiosrv_0000_0000_0004@@PEAW4AUDIO_DIRECTION@@PEAKPEBG@Z
 */

__int64 __fastcall AudioStateMonitorManager::GetSoundLevel(
        __int64 a1,
        _DWORD *a2,
        unsigned int *a3,
        const unsigned __int16 *a4)
{
  unsigned int v4; // ebx
  _DWORD *v5; // rdx
  const unsigned __int16 *v6; // r9
  __int64 v7; // r10
  unsigned int v8; // edi
  enum __MIDL___MIDL_itf_mmdeviceapi_0000_0000_0001 v9; // r8d
  __int64 v10; // r10
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v14[7]; // [rsp+30h] [rbp-38h] BYREF
  float v15; // [rsp+80h] [rbp+18h] BYREF

  v4 = 0;
  v15 = 0.0;
  if ( a3 )
  {
    if ( (int)DeriveAudioServerStreamCategory(*a3, (__int64)a2, (unsigned int *)&v15) >= 0 )
    {
      return (unsigned int)AudioStateMonitorManager::GetSoundLevelForExtendedAudioCategory(v7, v5, (int *)&v15, v6);
    }
  }
  else
  {
    v8 = 2;
    if ( a2 )
    {
      v9 = *a2 == 1;
    }
    else
    {
      v9 = eAll;
    }
    CStreamPolicyVolumeClient::CStreamPolicyVolumeClient(
      (CStreamPolicyVolumeClient *)v14,
      *(struct IAudioProcess **)(a1 + 136),
      v9,
      24,
      a4);
    v11 = *(_QWORD *)(v10 + 128);
    v15 = 1.0;
    GetPolicyVolumeForAudioStream(v11, v14, v12, &v15);
    if ( v15 < 1.0 )
    {
      v8 = 0;
      LOBYTE(v8) = v15 > 0.0;
    }
    return v8;
  }
  return v4;
}
