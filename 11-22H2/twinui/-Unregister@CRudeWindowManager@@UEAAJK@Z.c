/*
 * XREFs of ?Unregister@CRudeWindowManager@@UEAAJK@Z @ 0x180057930
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CRudeWindowManager::Unregister(CRudeWindowManager *this, unsigned int a2)
{
  return CGITRegistrationList::Unregister((CRudeWindowManager *)((char *)this + 64), a2);
}
