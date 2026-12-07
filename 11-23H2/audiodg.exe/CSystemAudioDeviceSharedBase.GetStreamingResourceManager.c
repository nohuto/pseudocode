/*
 * XREFs of ?GetStreamingResourceManager@CSystemAudioDeviceSharedBase@@UEAAJPEAPEAUIAudioStreamingResourceRegistration@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$CComQIPtr@UIAudioDeviceGraphInternal@@$1?_GUID_1a06063b_0ec8_4ab1_9c8d_a19bde6941f3@@3U__s_GUID@@B@ATL@@QEAA@PEAUIUnknown@@@Z
 *     ??1?$com_ptr_t@VCPrivateAPO@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CSystemAudioDeviceSharedBase::GetStreamingResourceManager(
        CSystemAudioDeviceSharedBase *this,
        struct IAudioStreamingResourceRegistration **a2)
{
  CSystemAudioDeviceSharedBase *v3; // rbx
  __int64 v5; // [rsp+20h] [rbp-38h] BYREF
  GUID v6; // [rsp+28h] [rbp-30h]
  GUID ActivityId; // [rsp+38h] [rbp-20h] BYREF

  v3 = this;
  v6 = *(GUID *)((char *)this - 56);
  ActivityId = v6;
  EtwEventActivityIdControl(4u, &ActivityId);
  *a2 = 0LL;
  ATL::CComQIPtr<IAudioDeviceGraphInternal,&__s_GUID const _GUID_1a06063b_0ec8_4ab1_9c8d_a19bde6941f3>::CComQIPtr<IAudioDeviceGraphInternal,&__s_GUID const _GUID_1a06063b_0ec8_4ab1_9c8d_a19bde6941f3>(
    &v5,
    *((void (__fastcall ****)(_QWORD, GUID *, _QWORD *))v3 + 3));
  LODWORD(v3) = (*(__int64 (__fastcall **)(__int64, struct IAudioStreamingResourceRegistration **))(*(_QWORD *)v5 + 72LL))(
                  v5,
                  a2);
  wil::com_ptr_t<CPrivateAPO,wil::err_returncode_policy>::~com_ptr_t<CPrivateAPO,wil::err_returncode_policy>(&v5);
  EtwEventActivityIdControl(4u, &ActivityId);
  return (unsigned int)v3;
}
