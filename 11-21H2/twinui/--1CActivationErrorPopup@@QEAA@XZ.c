/*
 * XREFs of ??1CActivationErrorPopup@@QEAA@XZ @ 0x180136568
 * Callers:
 *     ?MaybeShowIfCriticalError@CActivationErrorPopupHost@@UEAAJJKPEBGW4ACTIVATION_PHASE@@PEAW4ACTIVATIONERROR_DISMISS_METHOD@@@Z @ 0x18013D8E0 (-MaybeShowIfCriticalError@CActivationErrorPopupHost@@UEAAJJKPEBGW4ACTIVATION_PHASE@@PEAW4ACTIVAT.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180085248 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ?ReleaseListener@?$CSafeElementListenerPtr@VTouchSlider@DirectUI@@@@QEAAXXZ @ 0x18013E13C (-ReleaseListener@-$CSafeElementListenerPtr@VTouchSlider@DirectUI@@@@QEAAXXZ.c)
 *     ?UninitThread@CDUIResourceManager@@QEAAXXZ @ 0x1803F2114 (-UninitThread@CDUIResourceManager@@QEAAXXZ.c)
 */

void __fastcall CActivationErrorPopup::~CActivationErrorPopup(CActivationErrorPopup *this)
{
  __int64 v2; // rcx

  v2 = *((_QWORD *)this + 12);
  if ( v2 )
  {
    *((_QWORD *)this + 12) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
  *((_QWORD *)this + 8) = &CSafeElementListenerPtr<DirectUI::TouchSlider>::`vftable';
  CSafeElementListenerPtr<DirectUI::TouchSlider>::ReleaseListener();
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 32);
  if ( *((int *)this + 2) >= 0 )
  {
    CDUIResourceManager::UninitThread((CDUIResourceManager *)&g_resmgrActivationErrorPopupDUI);
    *((_DWORD *)this + 2) = -2147024875;
  }
}
