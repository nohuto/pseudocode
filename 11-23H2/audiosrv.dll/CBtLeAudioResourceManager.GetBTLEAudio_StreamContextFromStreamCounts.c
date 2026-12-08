/*
 * XREFs of ?GetBTLEAudio_StreamContextFromStreamCounts@CBtLeAudioResourceManager@@IEAA?AW4BTAudio_StreamContext@@W4__MIDL___MIDL_itf_mmdeviceapi_0000_0000_0001@@@Z
 * Callers:
 *     ?GetSaDeviceWrapper@CBtLeAudioResourceManager@@UEAAJPEAUEndpointCharacteristicsDescriptor@@PEAUSaDeviceParams@@KW4_AUDCLNT_SHAREMODE@@AEAUSaDeviceResourceParams@@PEBU_GUID@@4PEAPEAUISaDeviceProxy@@@Z
 *     ?UpdateBtleStreamContextIfNecessary@CBtLeAudioResourceManager@@IEAAXW4__MIDL___MIDL_itf_mmdeviceapi_0000_0000_0001@@@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_BluetoothLEAudioWave2@@@details@wil@@QEAA_NXZ
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CBtLeAudioResourceManager::GetBTLEAudio_StreamContextFromStreamCounts(__int64 a1, int a2)
{
  __int64 v2; // r12
  int v4; // ebp
  _RTL_CRITICAL_SECTION *v5; // r14
  int *v6; // rbx
  __int64 v7; // rdx
  __int64 v8; // r8
  int *v9; // r9
  char IsEnabled; // al
  int *v11; // r9
  __int64 v12; // rdx
  __int64 v13; // rcx
  IMAGE_DOS_HEADER *v14; // r8
  int v15; // edi
  unsigned int v16; // ebx

  v2 = a2;
  v4 = 0;
  v5 = (_RTL_CRITICAL_SECTION *)(a1 + 248);
  EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 248));
  v6 = (int *)(a1 + ((_DWORD)v2 != 0 ? 384LL : 288LL));
  IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_BluetoothLEAudioWave2>::__private_IsEnabled(
                `wil::Feature<__WilFeatureTraits_Feature_Servicing_BluetoothLEAudioWave2>::GetImpl'::`2'::impl,
                v7,
                v8,
                v9);
  v12 = 0LL;
  v13 = 24LL;
  v14 = &_ImageBase;
  if ( IsEnabled )
  {
    do
    {
      if ( *v6 > 0 )
      {
        v4 |= dword_180188560[v12 + v2];
      }
      ++v6;
      v12 += 2LL;
      --v13;
    }
    while ( v13 );
  }
  else
  {
    do
    {
      if ( *v6 > 0 )
      {
        v4 |= dword_1801884A0[v12 + v2];
      }
      ++v6;
      v12 += 2LL;
      --v13;
    }
    while ( v13 );
  }
  v15 = v4 | 8;
  if ( *(int *)(a1 + 484) <= 0 )
  {
    v15 = v4;
  }
  if ( v5 )
  {
    LeaveCriticalSection(v5);
  }
  v16 = v15;
  if ( *(int *)(a1 + 480) > 0 && (v15 & 1) != 0 )
  {
    v16 = v15 | 2;
  }
  if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_BluetoothLEAudioWave2>::__private_IsEnabled(
          `wil::Feature<__WilFeatureTraits_Feature_Servicing_BluetoothLEAudioWave2>::GetImpl'::`2'::impl,
          v12,
          (__int64)v14,
          v11) )
  {
    if ( (v16 & 1) == 0 )
    {
      goto LABEL_22;
    }
    goto LABEL_21;
  }
  if ( (v16 & 1) != 0 && !(_DWORD)v2 )
  {
LABEL_21:
    v16 |= 4u;
  }
LABEL_22:
  if ( !v16 )
  {
    return 1;
  }
  return v16;
}
