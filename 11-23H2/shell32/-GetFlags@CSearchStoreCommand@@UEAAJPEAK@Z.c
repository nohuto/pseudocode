/*
 * XREFs of ?GetFlags@CSearchStoreCommand@@UEAAJPEAK@Z @ 0x1800E57C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CSearchStoreCommand::GetFlags(CSearchStoreCommand *this, unsigned int *a2)
{
  *a2 = *((_DWORD *)this - 2);
  return 0LL;
}
