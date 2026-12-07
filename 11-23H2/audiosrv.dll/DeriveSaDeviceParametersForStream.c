/*
 * XREFs of ?DeriveSaDeviceParametersForStream@@YAJPEAUEndpointCharacteristicsDescriptor@@W4_AUDCLNT_SHAREMODE@@W4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@U_GUID@@3PEAUtWAVEFORMATEX@@4_JPEAPEAUSaDeviceParams@@@Z
 * Callers:
 *     ?CreateInternalLoopbackStream@CAudioResourceManager@@IEAAJPEBG_JPEAUIStreamGroupProxy@@PEAUIBridgeStreamInstanceProxy@@PEAUSystemAudioStream@@@Z
 *     ?CreateMicInjectionBridgeSourceStream@CAudioResourceManager@@UEAAJPEAUEndpointCharacteristicsDescriptor@@_JPEBUtWAVEFORMATEX@@PEAUIStreamInstanceProxy@@PEAPEAUIBridgeStreamInstanceProxy@@PEAUSystemAudioStream@@@Z
 *     ?CreateStream@CAudioResourceManager@@UEAAJPEAUIAudioProcess@@PEAUIAudioStreamInfo@@KHHHHHHH_JPEAUEndpointCharacteristicsDescriptor@@KW4_AUDCLNT_SHAREMODE@@PEAUIAudioGraphCallback@@PEAUtWAVEFORMATEX@@22PEBU_GUID@@77KPEBGKPEBUSPATIAL_STREAM_PROPERTIES@@W4_BridgeStreamProperties@@2PEAUIProcessSubmixProxy@@U8@PEAUSystemAudioStream@@@Z
 *     ?GetDefaultPrimaryProfileRenderSaDeviceParams@CBtAudioResourceManagerBase@@IEAAJPEAUEndpointCharacteristicsDescriptor@@W4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@PEAPEAUSaDeviceParams@@@Z
 *     ?GetDefaultSecondaryProfileRenderSaDeviceParams@CBtAudioResourceManagerBase@@IEAAJPEAUEndpointCharacteristicsDescriptor@@PEAPEAUSaDeviceParams@@@Z
 *     ?SwitchStreamGroupsToNewSaDevice@CAudioResourceManager@@IEAAJPEAUEndpointCharacteristicsDescriptor@@PEAUIDeviceGraphObjectsStore@@PEAUtWAVEFORMATEX@@2_JAEAV?$ComPtr@UISaDeviceProxy@@@WRL@Microsoft@@@Z
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ??_GSaDeviceParams@@QEAAPEAXI@Z
 *     ?CloneWaveFormat@@YAJPEBUtWAVEFORMATEX@@PEAPEAU1@@Z
 *     ?GetDeviceDefaults@@YAJPEAUEndpointCharacteristicsDescriptor@@W4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@U_GUID@@PEAPEAUtWAVEFORMATEX@@3PEA_J4@Z
 *     _guard_xfg_dispatch_icall_nop
 *     memset_0
 *     WPP_SF_di
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall DeriveSaDeviceParametersForStream(
        CEndpointCharacteristics ***a1,
        enum _AUDCLNT_SHAREMODE a2,
        __int32 a3,
        struct _GUID *a4,
        struct _GUID *a5,
        struct tWAVEFORMATEX *a6,
        struct tWAVEFORMATEX *Src,
        __int64 a8,
        struct SaDeviceParams **a9)
{
  void *v12; // rbx
  int DeviceDefaults; // eax
  signed int v14; // esi
  void *v15; // rax
  struct tWAVEFORMATEX *v16; // rdi
  struct tWAVEFORMATEX *v17; // rsi
  LPVOID v18; // rsi
  __int64 v19; // rdx
  __int64 v20; // r8
  struct SaDeviceParams *v21; // rcx
  struct tWAVEFORMATEX *v23; // [rsp+40h] [rbp-30h] BYREF
  LPVOID pv[2]; // [rsp+50h] [rbp-20h] BYREF
  __int64 v25; // [rsp+60h] [rbp-10h] BYREF
  void *v26; // [rsp+68h] [rbp-8h]

  v12 = 0LL;
  v26 = 0LL;
  v25 = 0LL;
  *(struct _GUID *)pv = *a4;
  if ( a2 == AUDCLNT_SHAREMODE_EXCLUSIVE )
  {
    DeviceDefaults = GetDeviceDefaults(a1, a3, (struct _GUID *)pv, 0LL, 0LL, &a8, &v25);
  }
  else
  {
    DeviceDefaults = GetDeviceDefaults(a1, a3, (struct _GUID *)pv, 0LL, 0LL, 0LL, &v25);
  }
  v14 = DeviceDefaults;
  if ( DeviceDefaults >= 0 )
  {
    v15 = operator new(0x60uLL, (const struct std::nothrow_t *)&std::nothrow);
    v12 = v15;
    if ( v15 )
    {
      memset_0(v15, 0, 0x60uLL);
    }
    else
    {
      v12 = 0LL;
    }
    v26 = v12;
    v14 = v12 == 0LL ? 0x8007000E : 0;
    v16 = 0LL;
    v23 = 0LL;
    pv[0] = 0LL;
    if ( v12 )
    {
      v14 = CloneWaveFormat(Src, (struct tWAVEFORMATEX **)pv);
      if ( v14 >= 0 )
      {
        v14 = CloneWaveFormat(a6, &v23);
        if ( v14 < 0 )
        {
          v16 = v23;
        }
        else
        {
          *((_DWORD *)v12 + 2) = a3;
          v17 = v23;
          v23 = 0LL;
          CoTaskMemFree(*((LPVOID *)v12 + 2));
          *((_QWORD *)v12 + 2) = v17;
          v18 = pv[0];
          pv[0] = 0LL;
          CoTaskMemFree(*((LPVOID *)v12 + 3));
          *((_QWORD *)v12 + 3) = v18;
          *((_QWORD *)v12 + 4) = a8;
          *((_QWORD *)v12 + 5) = v25;
          *((struct _GUID *)v12 + 4) = *a5;
          *((struct _GUID *)v12 + 3) = *a4;
          v14 = (*(__int64 (__fastcall **)(CEndpointCharacteristics *, void *))(*(_QWORD *)(*a1)[5] + 40LL))(
                  (*a1)[5],
                  v12);
          if ( WPP_GLOBAL_Control != (CAudioSessionManager *)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
          {
            WPP_SF_di(*((_QWORD *)WPP_GLOBAL_Control + 2), v19, v20, a3, a8);
          }
          CoCreateGuid((GUID *)v12 + 5);
        }
      }
    }
    CoTaskMemFree(pv[0]);
    CoTaskMemFree(v16);
    if ( v14 >= 0 )
    {
      v21 = (struct SaDeviceParams *)v12;
      v12 = 0LL;
      *a9 = v21;
    }
  }
  if ( v12 )
  {
    SaDeviceParams::`scalar deleting destructor'((LPVOID *)v12);
  }
  return (unsigned int)v14;
}
