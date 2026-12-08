/*
 * XREFs of ??I?$com_ptr_t@UIBridgeStreamInstanceProxy@@Uerr_returncode_policy@wil@@@wil@@QEAAPEAPEAUIBridgeStreamInstanceProxy@@XZ
 * Callers:
 *     ?CreateStream@CVADServer@@UEAAJPEAUIAudioProcess@@W4SYSTEM_AUDIO_STREAM_TYPE@@_J2PEBGPEAUSYSTEM_AUDIO_STREAM@@@Z
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 *__fastcall wil::com_ptr_t<IBridgeStreamInstanceProxy,wil::err_returncode_policy>::operator&(
        struct IMMDevice *a1)
{
  struct IMMDeviceVtbl *lpVtbl; // rcx

  lpVtbl = a1->lpVtbl;
  a1->lpVtbl = 0LL;
  if ( lpVtbl )
  {
    (*((void (__fastcall **)(struct IMMDeviceVtbl *))lpVtbl->QueryInterface + 2))(lpVtbl);
  }
  return (__int64 *)a1;
}
