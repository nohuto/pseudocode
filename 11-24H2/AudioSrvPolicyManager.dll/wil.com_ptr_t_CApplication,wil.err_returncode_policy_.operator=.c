/*
 * XREFs of ??4?$com_ptr_t@VCApplication@@Uerr_returncode_policy@wil@@@wil@@QEAAAEAV01@PEAVCApplication@@@Z
 * Callers:
 *     ?LinkProcess@CApplication@@QEAAJPEAVCProcess@@@Z
 *     ?OnApplicationClosed@CApplicationManager@@QEAAJPEBG_KK@Z
 *     ?OnApplicationStateChanged@CApplicationManager@@QEAAJPEBG_KKW4__MIDL___MIDL_itf_playbackmanagerrpc_0000_0000_0002@@@Z
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAudioStreamPreStartContext@@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z
 */

__int64 *__fastcall wil::com_ptr_t<CApplication,wil::err_returncode_policy>::operator=(__int64 *a1, volatile int *a2)
{
  __int64 v2; // r8

  v2 = *a1;
  *a1 = (__int64)a2;
  if ( a2 )
  {
    Microsoft::WRL::Details::SafeUnknownIncrementReference((Microsoft::WRL::Details *)(a2 + 3), a2);
  }
  if ( v2 )
  {
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IAudioStreamPreStartContext>::Release(
      v2,
      a2);
  }
  return a1;
}
