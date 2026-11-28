/*
 * XREFs of ?GetEffectId@CrossFadeEffect@Effects@Composition@UI@Internal@Microsoft@@UEAAJPEAU_GUID@@@Z @ 0x1800F7A50
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::Internal::UI::Composition::Effects::CrossFadeEffect::GetEffectId(
        Microsoft::Internal::UI::Composition::Effects::CrossFadeEffect *this,
        struct _GUID *a2)
{
  __int64 result; // rax

  result = 0LL;
  *a2 = CLSID_D2D1CrossFade;
  return result;
}
