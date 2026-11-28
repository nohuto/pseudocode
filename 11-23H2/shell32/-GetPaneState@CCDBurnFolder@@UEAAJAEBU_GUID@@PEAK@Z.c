/*
 * XREFs of ?GetPaneState@CCDBurnFolder@@UEAAJAEBU_GUID@@PEAK@Z @ 0x180281B70
 * Callers:
 *     <none>
 * Callees:
 *     IsEqualGUID @ 0x1800A1250 (IsEqualGUID.c)
 */

__int64 __fastcall CCDBurnFolder::GetPaneState(CCDBurnFolder *this, const struct _GUID *a2, unsigned int *a3)
{
  BOOL v3; // ecx
  __int64 result; // rax
  BOOL *v5; // r8

  v3 = IsEqualGUID(&EP_Ribbon, a2) != 0;
  result = 0LL;
  *v5 = v3;
  return result;
}
