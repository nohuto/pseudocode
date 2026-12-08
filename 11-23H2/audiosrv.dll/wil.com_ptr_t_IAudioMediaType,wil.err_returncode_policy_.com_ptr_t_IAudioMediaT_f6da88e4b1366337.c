/*
 * XREFs of ??0?$com_ptr_t@UIAudioMediaType@@Uerr_returncode_policy@wil@@@wil@@QEAA@PEAUIAudioMediaType@@@Z
 * Callers:
 *     ?DeriveMixFormatFromDevicePipeFormat@EffectPack@@QEAAJU_GUID@@W4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@PEAUIAudioMediaType@@PEAPEAU4@3@Z
 *     ?DeriveStreamFormatFromMixFormat@EffectPack@@QEAAJU_GUID@@W4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@PEAUIAudioMediaType@@PEAPEAU4@@Z
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

_QWORD *__fastcall wil::com_ptr_t<IAudioMediaType,wil::err_returncode_policy>::com_ptr_t<IAudioMediaType,wil::err_returncode_policy>(
        struct _GUID *a1,
        struct IAudioMediaType *a2)
{
  *(_QWORD *)&a1->Data1 = a2;
  if ( a2 )
  {
    ((void (__fastcall *)(struct IAudioMediaType *))a2->lpVtbl->AddRef)(a2);
  }
  return &a1->Data1;
}
