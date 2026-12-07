/*
 * XREFs of ??1?$ComPtr@U?$ITypedEventHandler@PEAVDisplayInformation@Display@Graphics@Windows@@PEAUIInspectable@@@Foundation@Windows@@@WRL@Microsoft@@QEAA@XZ
 * Callers:
 *     ?_RefreshDisplayConfigForMonitor@CMultimonWallpaperState@@SAJPEAUREFRESH_DISPLAY_CONFIG_DATA@1@PEAUHMONITOR__@@UtagRECT@@PEBGI@Z
 *     _CMultimonWallpaperState::_RefreshDisplayConfigForMonitor_::_1_::dtor$3
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall Microsoft::WRL::ComPtr<Windows::Foundation::ITypedEventHandler<Windows::Graphics::Display::DisplayInformation *,IInspectable *>>::~ComPtr<Windows::Foundation::ITypedEventHandler<Windows::Graphics::Display::DisplayInformation *,IInspectable *>>(
        _QWORD *a1)
{
  _QWORD *result; // rax
  __int64 v2; // rcx

  result = a1;
  v2 = *a1;
  if ( v2 )
  {
    *result = 0LL;
    return (_QWORD *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
  return result;
}
