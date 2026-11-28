/*
 * XREFs of ?TargetInfoCompareID@@YAHPEBU_TargetInfo@@0_J@Z @ 0x1806A7C38
 * Callers:
 *     ?_BuildDisplayIndex@@YAJPEAUDISPLAYCONFIG_PATH_INFO@@0IPEAV?$CDSA@U_AdapterInfo@@@@HI_NPEAH3@Z @ 0x18008C204 (-_BuildDisplayIndex@@YAJPEAUDISPLAYCONFIG_PATH_INFO@@0IPEAV-$CDSA@U_AdapterInfo@@@@HI_NPEAH3@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TargetInfoCompareID(const struct _TargetInfo *a1, const struct _TargetInfo *a2, unsigned int a3)
{
  __int64 result; // rax

  result = 0LL;
  if ( a1 )
    a3 = *(_DWORD *)a1;
  if ( a3 != *(_DWORD *)a2 )
    return a3 < *(_DWORD *)a2 ? -1 : 1;
  return result;
}
