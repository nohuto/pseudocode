/*
 * XREFs of ??0CSettingsFlowController@@QEAA@XZ
 * Callers:
 *     ?_CreateControllerInUIThread@CSettingsFlow@@AEAAJXZ
 * Callees:
 *     ??0?$CSafeElementPtr@VSettingsUI@@@@QEAA@XZ
 *     ??0?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIExtensionStateManager@@@Details@WRL@Microsoft@@IEAA@XZ
 *     _guard_xfg_dispatch_icall_nop
 */

CSettingsFlowController *__fastcall CSettingsFlowController::CSettingsFlowController(CSettingsFlowController *this)
{
  struct Microsoft::WRL::Details::ModuleBase *v2; // rcx
  CSettingsFlowController *result; // rax

  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IExtensionStateManager>::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IExtensionStateManager>(this);
  v2 = Microsoft::WRL::Details::ModuleBase::module_;
  *(_QWORD *)this = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ISettingsFlowController>::`vftable';
  if ( v2 )
  {
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v2 + 8LL))(v2);
  }
  *(_QWORD *)this = &CSettingsFlowController::`vftable';
  CSafeElementPtr<SettingsUI>::CSafeElementPtr<SettingsUI>((CSettingsFlowController *)((char *)this + 16));
  CSafeElementPtr<SettingsUI>::CSafeElementPtr<SettingsUI>((CSettingsFlowController *)((char *)this + 32));
  result = this;
  *((_BYTE *)this + 48) = 0;
  return result;
}
