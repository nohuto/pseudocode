/*
 * XREFs of _CImmersiveWindowMessageService::RequestHotkeys_::_1_::dtor$2 @ 0x1800DDAC6
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CImmersiveWindowMessageService::RequestHotkeys_::_1_::dtor_2(__int64 a1, __int64 a2)
{
  return std::unique_ptr<IHotKeyRegistrationFilter>::~unique_ptr<IHotKeyRegistrationFilter>(a2 + 144);
}
