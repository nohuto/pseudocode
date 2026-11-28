/*
 * XREFs of ?GetFileUpdateStatus@CFileUpdateResult@@UEAAJPEAK@Z @ 0x180096880
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CFileUpdateResult::GetFileUpdateStatus(CFileUpdateResult *this, unsigned int *a2)
{
  *a2 = *((_DWORD *)this + 8);
  return 0LL;
}
