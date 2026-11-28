/*
 * XREFs of ?SetUsnSource@CRecycleBinManager@@UEAAJK@Z @ 0x1800E96F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CRecycleBinManager::SetUsnSource(CRecycleBinManager *this, int a2)
{
  *((_DWORD *)this + 13) = a2;
  return 0LL;
}
