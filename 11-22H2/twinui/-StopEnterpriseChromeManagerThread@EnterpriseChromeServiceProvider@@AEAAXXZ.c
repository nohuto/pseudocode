/*
 * XREFs of ?StopEnterpriseChromeManagerThread@EnterpriseChromeServiceProvider@@AEAAXXZ @ 0x180080C08
 * Callers:
 *     ?UnsubscribeFromServices@EnterpriseChromeServiceProvider@@UEAAJPEAUIServiceProvider@@@Z @ 0x18003B2D0 (-UnsubscribeFromServices@EnterpriseChromeServiceProvider@@UEAAJPEAUIServiceProvider@@@Z.c)
 *     ?EnsureEnterpriseChromeManagerThreadState@EnterpriseChromeServiceProvider@@AEAAJXZ @ 0x180080B00 (-EnsureEnterpriseChromeManagerThreadState@EnterpriseChromeServiceProvider@@AEAAJXZ.c)
 * Callees:
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_SV2RCFixesTwinui@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1800357D8 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_SV2RCFixesTwinui@@@details@wil@@QEAAX_NW4.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ @ 0x18008A6F8 (-InternalRelease@-$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall EnterpriseChromeServiceProvider::StopEnterpriseChromeManagerThread(
        EnterpriseChromeServiceProvider *this,
        __int64 a2,
        char a3,
        __int64 a4)
{
  _QWORD *v5; // rsi
  void *v6; // rcx
  char *v7; // rcx

  v5 = (_QWORD *)((char *)this + 176);
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_SV2RCFixesTwinui>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_SV2RCFixesTwinui>::GetImpl'::`2'::impl,
    1u,
    a3,
    a4);
  EnterCriticalSection((LPCRITICAL_SECTION)(v5 + 1));
  if ( *v5 )
  {
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v5 + 32LL))(*v5);
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(v5);
  }
  v6 = (void *)*((_QWORD *)this + 29);
  if ( v6 )
  {
    SetEvent(v6);
    v7 = (char *)*((_QWORD *)this + 29);
    *((_QWORD *)this + 29) = 0LL;
    if ( (unsigned __int64)(v7 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
      CloseHandle(v7);
  }
  *((_BYTE *)this + 226) = 0;
  if ( v5 != (_QWORD *)-8LL )
    LeaveCriticalSection((LPCRITICAL_SECTION)(v5 + 1));
}
