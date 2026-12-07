/*
 * XREFs of ??$capture@UISnapComponent2@WindowSnapping@Shell@Internal@Windows@@A6AJPEAUIUnknown@@AEBU_GUID@@1PEAPEAX@ZPEAUIServiceProvider@@AEBU7@@winrt@@YA?AU?$com_ptr@UISnapComponent2@WindowSnapping@Shell@Internal@Windows@@@0@A6AJPEAUIUnknown@@AEBU_GUID@@1PEAPEAX@Z$$QEAPEAUIServiceProvider@@1@Z
 * Callers:
 *     _lambda_2c25b7b9a89fbc49c9e3f36f5a02f98b_::operator()
 *     _lambda_ac2a839fec59629fce3443c282716c2d_::operator()
 *     winrt::Windows::Internal::Shell::SnapComponent::implementation::DesktopSnapLayoutManager::LaunchSnappedWindowsInternalAsync$_ResumeCoro$1
 * Callees:
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

_QWORD *__fastcall winrt::capture<Windows::Internal::Shell::WindowSnapping::ISnapComponent2,long (&)(IUnknown *,_GUID const &,_GUID const &,void * *),IServiceProvider *,_GUID const &>(
        _QWORD *a1,
        __int64 (__fastcall *a2)(_QWORD, GUID *, void *, __int64 *),
        _QWORD *a3)
{
  signed int v4; // eax
  __int64 v6; // [rsp+68h] [rbp+20h] BYREF

  v6 = 0LL;
  v4 = a2(
         *a3,
         &GUID_4128efbd_072b_4d9c_ad0f_37a7e12dd9ab,
         &winrt::impl::guid_v<Windows::Internal::Shell::WindowSnapping::ISnapComponent2>,
         &v6);
  if ( v4 < 0 )
  {
    winrt::throw_hresult(v4);
  }
  *a1 = v6;
  return a1;
}
