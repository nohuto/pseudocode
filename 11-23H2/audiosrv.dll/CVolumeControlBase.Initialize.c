/*
 * XREFs of ?Initialize@CVolumeControlBase@@MEAAJPEAUIMMDevice@@@Z
 * Callers:
 *     ?Initialize@CVolumeHardware@@AEAAJPEAUIMMDevice@@PEAUIPartsList@@@Z
 *     ?Initialize@CVolumeSoftware@@EEAAJPEAUIMMDevice@@@Z
 * Callees:
 *     ??1?$com_ptr_t@UIAudioChannelConfig@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?AtlComQIPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@AEBU_GUID@@@Z
 *     ?AudSrvTraceLoggingErrorHelper@@YAXPEBDIJ@Z
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CVolumeControlBase::Initialize(void **this, struct IUnknown *a2)
{
  __int64 *v4; // r14
  int v5; // ebx
  struct IUnknown *v6; // rcx
  int v7; // ecx
  struct IUnknown *v9; // [rsp+30h] [rbp+8h] BYREF

  v9 = 0LL;
  v4 = (__int64 *)(this + 7);
  v5 = ((__int64 (__fastcall *)(struct IUnknown *, void **))a2->lpVtbl[1].Release)(a2, this + 7);
  if ( v5 < 0 )
  {
    goto LABEL_7;
  }
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
    this + 8,
    0LL);
  mmdDevGetInstanceIdFromMMDeviceId(*v4, (__int64)(this + 8));
  v6 = v9;
  if ( v9 != a2 )
  {
    ATL::AtlComQIPtrAssign(&v9, a2, &GUID_1be09788_6894_4089_8586_9a2a6c265ac5);
    v6 = v9;
  }
  v5 = ((__int64 (__fastcall *)(struct IUnknown *, char *))v6->lpVtbl[1].QueryInterface)(v6, (char *)this + 72);
  if ( v5 < 0
    || (v5 = (*((__int64 (__fastcall **)(void **))*this + 31))(this),
        v7 = *((_DWORD *)this + 18),
        this[28] = (void *)*v4,
        *((_DWORD *)this + 58) = v7,
        v5 < 0) )
  {
LABEL_7:
    AudSrvTraceLoggingErrorHelper("CVolumeControlBase::Initialize", 159, v5);
  }
  wil::com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>::~com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>((__int64 *)&v9);
  return (unsigned int)v5;
}
