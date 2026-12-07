/*
 * XREFs of ?DisconnectAllRenderEndpoints@CPolicyConfig@@SAXXZ
 * Callers:
 *     ?InitializePolicy@CVADServer@@IEAAJPEAUIAudioProcess@@PEAVCEndpointCharacteristics@@PEBU_GUID@@KPEAPEAG@Z
 *     PolicyConfigSetAccessibilityAudioMonoMixState
 * Callees:
 *     ??1?$com_ptr_t@UIAudioChannelConfig@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?DisconnectHelper@CPolicyConfig@@SAXPEBG@Z
 *     ?get@?$static_lazy@VAudioSrvTelemetryProvider@@@details@wil@@QEAAPEAVAudioSrvTelemetryProvider@@P6AXXZ@Z
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwEventWriteTransfer
 */

// Hidden C++ exception states: #wind=4
void __fastcall CPolicyConfig::DisconnectAllRenderEndpoints(__int64 a1)
{
  _DWORD *v1; // rcx
  __int64 v2; // rcx
  unsigned int i; // ebx
  __int64 v4; // rax
  bool v5; // di
  unsigned int v6; // [rsp+30h] [rbp-50h] BYREF
  __int64 v7; // [rsp+38h] [rbp-48h] BYREF
  LPVOID pv; // [rsp+40h] [rbp-40h] BYREF
  __int64 *v9; // [rsp+48h] [rbp-38h] BYREF
  _EVENT_DATA_DESCRIPTOR v10; // [rsp+50h] [rbp-30h] BYREF
  char v11; // [rsp+60h] [rbp-20h]

  v7 = 0LL;
  v1 = (_DWORD *)wil::details::static_lazy<AudioSrvTelemetryProvider>::get(
                   a1,
                   _lambda_b4cb8953ddd9016186cd5ae31274160b_::_lambda_invoker_cdecl_)[1];
  if ( *v1 > 4u && tlgKeywordOn((__int64)v1, 512LL) )
  {
    tlgWriteTransfer_EtwEventWriteTransfer(v2, (unsigned __int8 *)dword_180193C67, 0LL, 0LL, 2u, &v10);
  }
  if ( ((int (__fastcall *)(struct IMMDeviceEnumerator *, _QWORD, __int64, __int64 *))g_DeviceEnumerator->lpVtbl->EnumAudioEndpoints)(
         g_DeviceEnumerator,
         0LL,
         1LL,
         &v7) >= 0
    && (*(int (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v7 + 24LL))(v7, &v6) >= 0 )
  {
    for ( i = 0; i < v6; ++i )
    {
      v9 = 0LL;
      if ( (*(int (__fastcall **)(__int64, _QWORD, __int64 **))(*(_QWORD *)v7 + 32LL))(v7, i, &v9) >= 0 )
      {
        pv = 0LL;
        v4 = *v9;
        v10.Ptr = (ULONGLONG)&pv;
        *(_QWORD *)&v10.Size = 0LL;
        v11 = 1;
        v5 = (*(int (__fastcall **)(__int64 *, ULONG *))(v4 + 40))(v9, &v10.Size) >= 0;
        if ( v11 )
        {
          wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
            (void **)v10.Ptr,
            *(void **)&v10.Size);
        }
        if ( v5 )
        {
          CPolicyConfig::DisconnectHelper((CEndpointStoreCache *)pv);
        }
        if ( pv )
        {
          CoTaskMemFree(pv);
        }
      }
      wil::com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>::~com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>((__int64 *)&v9);
    }
  }
  wil::com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>::~com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>(&v7);
}
