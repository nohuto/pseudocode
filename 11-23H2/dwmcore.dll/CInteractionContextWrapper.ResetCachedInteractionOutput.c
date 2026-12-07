/*
 * XREFs of ?ResetCachedInteractionOutput@CInteractionContextWrapper@@AEAAX_N@Z
 * Callers:
 *     ??0CInteractionContextWrapper@@QEAA@XZ
 *     ?ProcessInput@CInteractionContextWrapper@@UEAAJAEBUtagPOINTER_INFO@@AEBVCMILMatrix@@I@Z
 *     ?ResetOutput@CInteractionContextWrapper@@UEAAXXZ
 * Callees:
 *     _anonymous_namespace_::ResetInteractionOutput
 */

void __fastcall CInteractionContextWrapper::ResetCachedInteractionOutput(CInteractionContextWrapper *this, char a2)
{
  __int64 v2; // r8
  char v3; // dl
  __int64 v4; // r8
  char v5; // dl

  anonymous_namespace_::ResetInteractionOutput((__int64)this + 24, a2);
  anonymous_namespace_::ResetInteractionOutput(v2 + 88, v3);
  anonymous_namespace_::ResetInteractionOutput(v4 + 152, v5);
}
