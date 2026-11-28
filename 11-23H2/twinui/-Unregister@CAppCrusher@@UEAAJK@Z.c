/*
 * XREFs of ?Unregister@CAppCrusher@@UEAAJK@Z @ 0x180057860
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CAppCrusher::Unregister(CAppCrusher *this, unsigned int a2)
{
  return CGITRegistrationList::Unregister((CAppCrusher *)((char *)this + 168), a2);
}
