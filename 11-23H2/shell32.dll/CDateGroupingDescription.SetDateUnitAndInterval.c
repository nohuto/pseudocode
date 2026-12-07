/*
 * XREFs of ?SetDateUnitAndInterval@CDateGroupingDescription@@UEAAJW4DATE_TIME_UNIT@@PEBU_FILETIME@@1@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CDateGroupingDescription::SetDateUnitAndInterval(__int64 a1, int a2, _QWORD *a3, _QWORD *a4)
{
  *(_DWORD *)(a1 + 20) = a2;
  if ( a3 )
  {
    *(_QWORD *)(a1 + 24) = *a3;
  }
  if ( a4 )
  {
    *(_QWORD *)(a1 + 32) = *a4;
  }
  return 0LL;
}
