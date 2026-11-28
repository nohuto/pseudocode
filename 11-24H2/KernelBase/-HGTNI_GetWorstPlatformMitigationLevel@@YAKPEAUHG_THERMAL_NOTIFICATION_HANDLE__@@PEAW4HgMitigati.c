/*
 * XREFs of ?HGTNI_GetWorstPlatformMitigationLevel@@YAKPEAUHG_THERMAL_NOTIFICATION_HANDLE__@@PEAW4HgMitigationLevel@@PEAK2@Z @ 0x1801965B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall HGTNI_GetWorstPlatformMitigationLevel(
        struct HG_THERMAL_NOTIFICATION_HANDLE__ *a1,
        enum HgMitigationLevel *a2,
        unsigned int *a3,
        unsigned int *a4)
{
  __int64 result; // rax

  result = 0LL;
  if ( a2 )
    *(_DWORD *)a2 = 0;
  if ( a3 )
    *a3 = 0;
  if ( a4 )
    *a4 = 0;
  return result;
}
