/*
 * XREFs of ?RemoveAppForSystemAction@CBackstackManager@@UEAAJPEAUIImmersiveApplication@@@Z @ 0x1801740F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CBackstackManager::RemoveAppForSystemAction(
        CBackstackManager *this,
        struct IImmersiveApplication *a2)
{
  return CBackstackManager::_RemoveApp((__int64)this - 88, a2, 1, 2LL);
}
