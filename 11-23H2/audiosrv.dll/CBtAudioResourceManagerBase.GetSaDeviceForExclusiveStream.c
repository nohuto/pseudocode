/*
 * XREFs of ?GetSaDeviceForExclusiveStream@CBtAudioResourceManagerBase@@UEAAJPEAUEndpointCharacteristicsDescriptor@@PEAUSaDeviceParams@@KW4_AUDCLNT_SHAREMODE@@AEAUSaDeviceResourceParams@@PEAPEAUISaDeviceProxy@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?CreateExclusiveSaDeviceOnRenderEndpoint@CBtAudioResourceManagerBase@@IEAAJPEAUEndpointCharacteristicsDescriptor@@PEAUSaDeviceParams@@KW4_AUDCLNT_SHAREMODE@@AEAUSaDeviceResourceParams@@PEAPEAUISaDeviceProxy@@@Z
 *     ?CreateSaDeviceOnMicrophoneEndpoint@CBtAudioResourceManagerBase@@IEAAJPEAUEndpointCharacteristicsDescriptor@@PEAUSaDeviceParams@@KW4_AUDCLNT_SHAREMODE@@AEAUSaDeviceResourceParams@@PEAPEAUISaDeviceProxy@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CBtAudioResourceManagerBase::GetSaDeviceForExclusiveStream(
        LPCWCH *this,
        struct EndpointCharacteristicsDescriptor *a2,
        struct SaDeviceParams *a3,
        unsigned int a4,
        enum _AUDCLNT_SHAREMODE a5,
        struct SaDeviceResourceParams *a6,
        struct ISaDeviceProxy **a7)
{
  int v11; // eax
  const WCHAR *v12; // r8
  const char *v13; // r9
  __int64 result; // rax
  int SaDeviceOnMicrophoneEndpoint; // eax
  unsigned int v16; // ebx
  int ExclusiveSaDeviceOnRenderEndpoint; // eax
  unsigned int v18; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  try
  {
    v11 = (*(__int64 (**)(void))(**(_QWORD **)a2 + 56LL))();
    v12 = *(const WCHAR **)(*(_QWORD *)a2 + 48LL);
    if ( v11 == 1 )
    {
      if ( CompareStringOrdinal(this[7], -1, v12, -1, 1) != 2 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          216LL,
          (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\btaudioresourcemanagerbase.cpp",
          (const char *)0x8000FFFFLL);
        return 2147549183LL;
      }
      SaDeviceOnMicrophoneEndpoint = CBtAudioResourceManagerBase::CreateSaDeviceOnMicrophoneEndpoint(
                                       (CBtAudioResourceManagerBase *)this,
                                       a2,
                                       a3,
                                       a4,
                                       a5,
                                       a6,
                                       a7);
      v16 = SaDeviceOnMicrophoneEndpoint;
      if ( SaDeviceOnMicrophoneEndpoint < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          217LL,
          (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\btaudioresourcemanagerbase.cpp",
          (const char *)(unsigned int)SaDeviceOnMicrophoneEndpoint);
        return v16;
      }
    }
    else
    {
      if ( CompareStringOrdinal(this[6], -1, v12, -1, 1) != 2 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          224LL,
          (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\btaudioresourcemanagerbase.cpp",
          (const char *)0x8000FFFFLL);
        return 2147549183LL;
      }
      ExclusiveSaDeviceOnRenderEndpoint = CBtAudioResourceManagerBase::CreateExclusiveSaDeviceOnRenderEndpoint(
                                            (CBtAudioResourceManagerBase *)this,
                                            a2,
                                            a3,
                                            a4,
                                            a5,
                                            a6,
                                            a7);
      v18 = ExclusiveSaDeviceOnRenderEndpoint;
      if ( ExclusiveSaDeviceOnRenderEndpoint < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          226LL,
          (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\btaudioresourcemanagerbase.cpp",
          (const char *)(unsigned int)ExclusiveSaDeviceOnRenderEndpoint);
        return v18;
      }
    }
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xE7,
                           (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\btaudioresourcemanagerbase.cpp",
                           v13);
  }
  return result;
}
