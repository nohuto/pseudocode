/*
 * XREFs of ?GetPaneState@CLayoutFolder@@UEAAJAEBU_GUID@@PEAK@Z @ 0x1803EDC90
 * Callers:
 *     <none>
 * Callees:
 *     IsEqualGUID @ 0x18007D000 (IsEqualGUID.c)
 */

__int64 __fastcall CLayoutFolder::GetPaneState(CLayoutFolder *this, const struct _GUID *a2, unsigned int *a3)
{
  _DWORD *v3; // r8

  *a3 = 0;
  if ( IsEqualGUID(&EP_NavPane, a2) )
    *v3 = 131074;
  return 0LL;
}
