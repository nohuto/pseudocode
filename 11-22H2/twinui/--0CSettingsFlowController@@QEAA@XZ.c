/*
 * XREFs of ??0CSettingsFlowController@@QEAA@XZ @ 0x1800758E8
 * Callers:
 *     ?_CreateControllerInUIThread@CSettingsFlow@@AEAAJXZ @ 0x180075868 (-_CreateControllerInUIThread@CSettingsFlow@@AEAAJXZ.c)
 * Callees:
 *     ??0?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIExtensionStateManager@@@Details@WRL@Microsoft@@IEAA@XZ @ 0x180075954 (--0-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIExtensionStateManager.c)
 *     ??0?$CSafeElementPtr@VSettingsUI@@@@QEAA@XZ @ 0x18007597C (--0-$CSafeElementPtr@VSettingsUI@@@@QEAA@XZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 */

CSettingsFlowController *__fastcall CSettingsFlowController::CSettingsFlowController(CSettingsFlowController *this)
{
  struct Microsoft::WRL::Details::ModuleBase *v2; // rcx
  CSettingsFlowController *result; // rax

  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IExtensionStateManager>::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IExtensionStateManager>();
  v2 = Microsoft::WRL::Details::ModuleBase::module_;
  *(_QWORD *)this = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ISettingsFlowController>::`vftable';
  if ( v2 )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v2 + 8LL))(v2);
  *(_QWORD *)this = &CSettingsFlowController::`vftable';
  CSafeElementPtr<SettingsUI>::CSafeElementPtr<SettingsUI>((char *)this + 16);
  CSafeElementPtr<SettingsUI>::CSafeElementPtr<SettingsUI>((char *)this + 32);
  result = this;
  *((_BYTE *)this + 48) = 0;
  return result;
}
