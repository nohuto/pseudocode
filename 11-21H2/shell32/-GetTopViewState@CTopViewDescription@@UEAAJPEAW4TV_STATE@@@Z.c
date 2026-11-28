/*
 * XREFs of ?GetTopViewState@CTopViewDescription@@UEAAJPEAW4TV_STATE@@@Z @ 0x1800EFDF0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CTopViewDescription::GetTopViewState(CTopViewDescription *this, enum TV_STATE *a2)
{
  *(_DWORD *)a2 = *((_DWORD *)this + 27);
  return 0LL;
}
