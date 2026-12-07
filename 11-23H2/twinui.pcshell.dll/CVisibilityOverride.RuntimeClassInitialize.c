/*
 * XREFs of ?RuntimeClassInitialize@CVisibilityOverride@@QEAAJPEAUIImmersiveApplicationVisibilityOverride@@@Z
 * Callers:
 *     ??$MakeAndInitialize@VCVisibilityOverride@@UIVisibilityOverride@@AEAPEAUIImmersiveApplicationVisibilityOverride@@@Details@WRL@Microsoft@@YAJPEAPEAUIVisibilityOverride@@AEAPEAUIImmersiveApplicationVisibilityOverride@@@Z
 * Callees:
 *     ?_SubscribeToWNF@CVisibilityOverride@@AEAAJXZ
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CVisibilityOverride::RuntimeClassInitialize(
        PWNF_USER_SUBSCRIPTION *CallbackContext,
        struct IImmersiveApplicationVisibilityOverride *a2)
{
  PWNF_USER_SUBSCRIPTION v4; // rcx

  CVisibilityOverride::s_checkOcclusion = GetShellWindow();
  if ( CallbackContext[10] != a2 )
  {
    if ( a2 )
    {
      (*(void (__fastcall **)(struct IImmersiveApplicationVisibilityOverride *))(*(_QWORD *)a2 + 8LL))(a2);
    }
    v4 = CallbackContext[10];
    CallbackContext[10] = a2;
    if ( v4 )
    {
      (*(void (__fastcall **)(PWNF_USER_SUBSCRIPTION))(*(_QWORD *)v4 + 16LL))(v4);
    }
  }
  return CVisibilityOverride::_SubscribeToWNF(CallbackContext);
}
