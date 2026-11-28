/*
 * XREFs of ?_KillQueuedEventWatchdogTimer@CShellExperienceDispatcher@@AEAAXXZ @ 0x180039840
 * Callers:
 *     ?_FlushQueuedEvents@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x180035084 (-_FlushQueuedEvents@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@I.c)
 *     ?Close@CShellExperienceDispatcher@@UEAAJXZ @ 0x180039620 (-Close@CShellExperienceDispatcher@@UEAAJXZ.c)
 *     ?Invoke@CShellExperienceDispatcher@@UEAAJXZ @ 0x18014C810 (-Invoke@CShellExperienceDispatcher@@UEAAJXZ.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$01@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_TP_TIMER@@@Z @ 0x18014D4DC (-reset@-$unique_storage@U-$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1-Destroy@-$_ea_18014D4DC.c)
 */

void __fastcall CShellExperienceDispatcher::_KillQueuedEventWatchdogTimer(CShellExperienceDispatcher *this)
{
  UINT_PTR v1; // rdx
  _QWORD *v3; // rcx

  v1 = *((_QWORD *)this + 40);
  if ( v1 )
  {
    KillTimer(0LL, v1);
    *((_QWORD *)this + 40) = 0LL;
  }
  else
  {
    v3 = (_QWORD *)((char *)this + 328);
    if ( *v3 )
      wil::details::unique_storage<wil::details::resource_policy<_TP_TIMER *,void (*)(_TP_TIMER *),&public: static void wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,2>::Destroy(_TP_TIMER *),wistd::integral_constant<unsigned __int64,0>,_TP_TIMER *,_TP_TIMER *,0,std::nullptr_t>>::reset(
        v3,
        0LL);
  }
}
