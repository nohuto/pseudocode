/*
 * XREFs of ?RefreshDeviceFormat@EffectPack@@QEAAJW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@@Z
 * Callers:
 *     ?GetDevicePipeFormat@EffectPack@@QEAAJW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@U_GUID@@PEAPEAUtWAVEFORMATEX@@@Z
 *     ?GetMixFormat@EffectPack@@QEAAJW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@U_GUID@@PEAPEAUtWAVEFORMATEX@@@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByRef@$0BA@@@U?$_tlgWrapSz@G@@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByRef@$0BA@@@AEBU?$_tlgWrapSz@G@@AEBU?$_tlgWrapperByVal@$03@@@Z
 *     ??1?$unique_ptr@USpatialAudioEncoderDescriptor@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAA@XZ
 *     ?GetDeviceFormat@EffectPack@@QEAAJ_N0W4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@PEAPEAUtWAVEFORMATEX@@@Z
 *     ?HasHardwareAudioEngine@CEndpointCharacteristics@@QEAAHXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetDeviceFormatAndSpatialSettings@EffectPack@@QEAAJW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@PEBUtWAVEFORMATEX@@PEBUSpatialAudioSettings@@_N@Z
 *     __security_check_cookie
 *     _tlgKeywordOn
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall EffectPack::RefreshDeviceFormat(
        EffectPack *this,
        enum __MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001 a2)
{
  __int64 v4; // r8
  __int64 v5; // r9
  int v6; // esi
  int HasHardwareAudioEngine; // eax
  int DeviceFormat; // ebx
  void *v9; // rax
  int v10; // eax
  void *v11; // rcx
  unsigned __int64 v13; // r9
  __int64 v14; // rdx
  LPVOID pv; // [rsp+40h] [rbp-40h] BYREF
  __int64 v16; // [rsp+48h] [rbp-38h] BYREF
  __int64 v17; // [rsp+50h] [rbp-30h] BYREF
  __int64 v18; // [rsp+58h] [rbp-28h] BYREF
  struct tWAVEFORMATEX *v19[2]; // [rsp+60h] [rbp-20h] BYREF
  char v20; // [rsp+70h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+18h]

  if ( **((_DWORD **)this + 219) > 4u && tlgKeywordOn(*((_QWORD *)this + 219), 16LL) )
  {
    LODWORD(v16) = a2;
    v17 = *(_QWORD *)(*((_QWORD *)this + 161) + 48LL);
    *(_OWORD *)v19 = *(_OWORD *)*((_QWORD *)this + 159);
    v18 = (__int64)v19;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<16>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>>(
      v5,
      (unsigned __int8 *)dword_180195C04,
      v4,
      v5,
      &v18,
      (const WCHAR **)&v17,
      (__int64)&v16);
  }
  v6 = 3;
  if ( a2 != eKeywordDetectorConnector )
  {
    v6 = 0;
  }
  HasHardwareAudioEngine = CEndpointCharacteristics::HasHardwareAudioEngine(*((CEndpointCharacteristics **)this + 161));
  pv = 0LL;
  v19[0] = (struct tWAVEFORMATEX *)&pv;
  v19[1] = 0LL;
  v20 = 1;
  DeviceFormat = EffectPack::GetDeviceFormat(
                   (CEndpointCharacteristics **)this,
                   0,
                   HasHardwareAudioEngine != 0,
                   v6,
                   &v19[1]);
  if ( v20 )
  {
    v9 = *(void **)v19[0];
    *(_QWORD *)v19[0] = v19[1];
    if ( v9 )
    {
      CoTaskMemFree(v9);
    }
  }
  if ( DeviceFormat < 0 )
  {
    v13 = (unsigned int)DeviceFormat;
    v14 = 8808LL;
LABEL_16:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v14,
      (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
      (const char *)v13);
    wistd::unique_ptr<SpatialAudioEncoderDescriptor,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::~unique_ptr<SpatialAudioEncoderDescriptor,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>(&pv);
    return (unsigned int)DeviceFormat;
  }
  v10 = EffectPack::SetDeviceFormatAndSpatialSettings(this, v6, (struct WAVEFORMATEXTENSIBLE *)pv, 0LL, 0);
  DeviceFormat = v10;
  if ( v10 < 0 )
  {
    v13 = (unsigned int)v10;
    v14 = 8810LL;
    goto LABEL_16;
  }
  v11 = pv;
  pv = 0LL;
  if ( v11 )
  {
    CoTaskMemFree(v11);
  }
  return 0LL;
}
