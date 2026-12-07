/*
 * XREFs of ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VWrlIDuiBehaviorImpl@@UIGestureClient@@@WRL@Microsoft@@QEAA@XZ
 * Callers:
 *     ??0CRearrangeBehavior@@QEAA@XZ
 * Callees:
 *     ??0?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIExtensionStateManager@@@Details@WRL@Microsoft@@IEAA@XZ
 *     ??0IShouldSwitchToDesktop@@QEAA@XZ
 *     _guard_xfg_dispatch_icall_nop
 */

_DWORD *__fastcall Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,WrlIDuiBehaviorImpl,IGestureClient>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,WrlIDuiBehaviorImpl,IGestureClient>(
        _DWORD *a1)
{
  struct Microsoft::WRL::Details::ModuleBase *v2; // rcx
  struct Microsoft::WRL::Details::ModuleBase *v3; // rcx

  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IExtensionStateManager>::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IExtensionStateManager>((IImmersiveRawInputTouchNotification *)a1);
  v2 = Microsoft::WRL::Details::ModuleBase::module_;
  *(_QWORD *)a1 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IDuiBehavior>::`vftable';
  if ( v2 )
  {
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v2 + 8LL))(v2);
  }
  *(_QWORD *)a1 = &WrlIDuiBehaviorImpl::`vftable';
  IShouldSwitchToDesktop::IShouldSwitchToDesktop((IShouldSwitchToDesktop *)(a1 + 4));
  v3 = Microsoft::WRL::Details::ModuleBase::module_;
  *(_QWORD *)a1 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,WrlIDuiBehaviorImpl,IGestureClient>::`vftable'{for `WrlIDuiBehaviorImpl'};
  *((_QWORD *)a1 + 2) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,WrlIDuiBehaviorImpl,IGestureClient>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IGestureClient>'};
  a1[7] = 1;
  if ( v3 )
  {
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v3 + 8LL))(v3);
  }
  return a1;
}
