/*
 * XREFs of ?GetPaneState@CCDBurnFolder@@UEAAJAEBU_GUID@@PEAK@Z
 * Callers:
 *     <none>
 * Callees:
 *     IsEqualGUID
 */

__int64 __fastcall CCDBurnFolder::GetPaneState(CCDBurnFolder *this, struct _GUID *a2, unsigned int *a3)
{
  BOOL v3; // ecx
  __int64 result; // rax
  BOOL *v5; // r8

  v3 = IsEqualGUID(&EP_Ribbon, a2);
  result = 0LL;
  *v5 = v3;
  return result;
}
