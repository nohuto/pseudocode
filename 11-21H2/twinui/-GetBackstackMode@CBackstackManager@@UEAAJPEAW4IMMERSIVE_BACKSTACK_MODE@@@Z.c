/*
 * XREFs of ?GetBackstackMode@CBackstackManager@@UEAAJPEAW4IMMERSIVE_BACKSTACK_MODE@@@Z @ 0x18009D790
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CBackstackManager::GetBackstackMode(CBackstackManager *this, enum IMMERSIVE_BACKSTACK_MODE *a2)
{
  *(_DWORD *)a2 = *((_DWORD *)this + 14);
  return 0LL;
}
