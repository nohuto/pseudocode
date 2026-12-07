/*
 * XREFs of ?GetQueryType@CTopViewDescription@@UEAAJPEAW4TV_QUERYTYPE@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CTopViewDescription::GetQueryType(CTopViewDescription *this, enum TV_QUERYTYPE *a2)
{
  *(_DWORD *)a2 = *((_DWORD *)this + 26);
  return 0LL;
}
