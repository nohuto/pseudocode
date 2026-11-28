/*
 * XREFs of ?Unregister@CSyncIAMEventHandler@@UEAAJK@Z @ 0x180057910
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CSyncIAMEventHandler::Unregister(CSyncIAMEventHandler *this, unsigned int a2)
{
  return CGITRegistrationList::Unregister((CSyncIAMEventHandler *)((char *)this + 32), a2);
}
