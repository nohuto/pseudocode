/*
 * XREFs of ?ProcessDeviceInternal@CAudioSrv@@AEAAXPEBG@Z
 * Callers:
 *     ?OnDeviceWorkItem@CAudioSrv@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WORK@@@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@G@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@@Z
 *     ??1?$com_ptr_t@UIHolographicDisplay@Holographic@Graphics@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$com_ptr_t@VCEndpointStore@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Disconnect@CAudioSessionManager@@QEAAJW4AudioServerSessionDisconnectReason@@_N@Z
 *     ?GetEndpointCharacteristics@@YAJPEBGHPEAPEAVCEndpointCharacteristics@@@Z
 *     ?GetEndpointStore@CEndpointStoreCache@@QEAAJPEBGPEAPEAVCEndpointStore@@@Z
 *     ?Instance@AudioSrvTelemetryProvider@@KAPEAV1@XZ
 *     ?reset@?$com_ptr_t@UIMMDevice@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _tlgKeywordOn
 */

// Hidden C++ exception states: #wind=4
void __fastcall CAudioSrv::ProcessDeviceInternal(CAudioSrv *this, unsigned __int16 *a2)
{
  HRESULT (__stdcall *GetDevice)(IMMDeviceEnumerator *, LPCWSTR, IMMDevice **); // rbx
  char v4; // bl
  __int64 v5; // r8
  _DWORD *v6; // rcx
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // r9
  int v10; // eax
  __int64 v11; // r8
  __int64 v12; // [rsp+30h] [rbp-10h] BYREF
  struct CEndpointStore *v13; // [rsp+38h] [rbp-8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]
  CAudioSrv *v15; // [rsp+60h] [rbp+20h] BYREF
  struct CEndpointCharacteristics *v16; // [rsp+70h] [rbp+30h] BYREF
  __int64 v17; // [rsp+78h] [rbp+38h] BYREF

  v15 = this;
  v13 = 0LL;
  if ( (int)CEndpointStoreCache::GetEndpointStore(this, a2, &v13) >= 0 )
  {
    v17 = 0LL;
    LODWORD(v15) = 0;
    GetDevice = g_DeviceEnumerator->lpVtbl->GetDevice;
    wil::com_ptr_t<IMMDevice,wil::err_returncode_policy>::reset(&v17);
    if ( ((int (__fastcall *)(struct IMMDeviceEnumerator *, unsigned __int16 *, __int64 *))GetDevice)(
           g_DeviceEnumerator,
           a2,
           &v17) >= 0
      && (*(int (__fastcall **)(__int64, CAudioSrv **))(*(_QWORD *)v17 + 48LL))(v17, &v15) >= 0
      && (_DWORD)v15 == 1 )
    {
      v4 = 1;
      v16 = 0LL;
      wil::com_ptr_t<IMMDevice,wil::err_returncode_policy>::reset((__int64 *)&v16);
      GetEndpointCharacteristics(a2, 0, &v16);
      wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)&v16);
    }
    else
    {
      v4 = 0;
      v6 = (_DWORD *)*((_QWORD *)AudioSrvTelemetryProvider::Instance() + 1);
      if ( *v6 > 4u && tlgKeywordOn((__int64)v6, 512LL) )
      {
        v16 = (struct CEndpointCharacteristics *)a2;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>>(
          v7,
          byte_1801A3EB9,
          v8,
          v9,
          (const WCHAR **)&v16);
      }
      (*(void (__fastcall **)(struct IAudioPolicyManager *, unsigned __int16 *))(*(_QWORD *)g_PolicyManager + 232LL))(
        g_PolicyManager,
        a2);
      v10 = CAudioSessionManager::Disconnect(*((_RTL_CRITICAL_SECTION **)v13 + 12), 0, 1);
      if ( v10 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          1960LL,
          (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\audiosrv.cpp",
          (const char *)(unsigned int)v10);
      }
    }
    v12 = 0LL;
    if ( v17 )
    {
      wil::com_ptr_t<IMMDevice,wil::err_returncode_policy>::reset(&v12);
      if ( (**(int (__fastcall ***)(__int64, GUID *, __int64 *))v17)(
             v17,
             &GUID_1be09788_6894_4089_8586_9a2a6c265ac5,
             &v12) >= 0 )
      {
        LODWORD(v16) = 0;
        if ( (*(int (__fastcall **)(__int64, struct CEndpointCharacteristics **))(*(_QWORD *)v12 + 24LL))(v12, &v16) >= 0
          && !(_DWORD)v16 )
        {
          LOBYTE(v5) = v4;
          (*(void (__fastcall **)(struct IAudioPolicyManager *, unsigned __int16 *, __int64))(*(_QWORD *)g_PolicyManager
                                                                                            + 240LL))(
            g_PolicyManager,
            a2,
            v5);
          LOBYTE(v11) = v4;
          (*(void (__fastcall **)(struct IMulticastSessionManager *, unsigned __int16 *, __int64))(*(_QWORD *)g_MulticastSessionManager
                                                                                                 + 40LL))(
            g_MulticastSessionManager,
            a2,
            v11);
        }
      }
    }
    if ( g_pVolumeProvider )
    {
      LOBYTE(v5) = v4;
      (*(void (__fastcall **)(struct IVolumeProvider *, unsigned __int16 *, __int64))(*(_QWORD *)g_pVolumeProvider + 56LL))(
        g_pVolumeProvider,
        a2,
        v5);
    }
    wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>(&v12);
    wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>(&v17);
  }
  wil::com_ptr_t<CEndpointStore,wil::err_returncode_policy>::~com_ptr_t<CEndpointStore,wil::err_returncode_policy>((volatile signed __int32 **)&v13);
}
