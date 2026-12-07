/*
 * XREFs of ?IsAppPinningEnabled@CSpatialAudioResourceManager@Sarm@@AEAA_NXZ
 * Callers:
 *     ?OnStreamConnectedToSaDevice@CSpatialAudioResourceManager@Sarm@@UEAAJPEAUIAudioStreamInfo@@KPEBU_GUID@@PEBUSPATIAL_STREAM_PROPERTIES@@@Z
 * Callees:
 *     ?IsHolographicSpaceAvailable@CSpatialAudioResourceManager@Sarm@@AEAA_NXZ
 *     __security_check_cookie
 */

bool __fastcall Sarm::CSpatialAudioResourceManager::IsAppPinningEnabled(
        Sarm::CSpatialAudioResourceManager *this,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  bool v4; // bl
  _DWORD v6[2]; // [rsp+30h] [rbp-50h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+38h] [rbp-48h] BYREF
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+48h] [rbp-38h] BYREF
  void *v9; // [rsp+58h] [rbp-28h]
  int v10; // [rsp+60h] [rbp-20h]
  int v11; // [rsp+64h] [rbp-1Ch]
  _DWORD *v12; // [rsp+68h] [rbp-18h]
  int v13; // [rsp+70h] [rbp-10h]
  int v14; // [rsp+74h] [rbp-Ch]

  v4 = 0;
  if ( Sarm::CSpatialAudioResourceManager::IsHolographicSpaceAvailable(this, a2, a3, a4) )
  {
    EventDescriptor = 0LL;
    v4 = CoGetPSClsid(&GUID_5849e670_4969_44de_8904_75ed892b627e, (CLSID *)&EventDescriptor) >= 0;
  }
  if ( (unsigned int)dword_1801D12B0 > 4 )
  {
    v14 = 0;
    EventDescriptor.Keyword = 0LL;
    v13 = 4;
    *(_DWORD *)&EventDescriptor.Id = 184549376;
    v6[0] = v4;
    v12 = v6;
    *(_DWORD *)&EventDescriptor.Level = 4;
    UserData.Ptr = (ULONGLONG)off_1801D12B8;
    UserData.Size = *(unsigned __int16 *)off_1801D12B8;
    v9 = &unk_1801A7770;
    UserData.Reserved = 2;
    v10 = 29;
    v11 = 1;
    v6[1] = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
    EventWriteTransfer(qword_1801D12D0, &EventDescriptor, 0LL, 0LL, 3u, &UserData);
  }
  return v4;
}
