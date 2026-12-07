/*
 * XREFs of ?GetPaneState@CLayoutFolder@@UEAAJAEBU_GUID@@PEAK@Z
 * Callers:
 *     <none>
 * Callees:
 *     IsEqualGUID
 */

__int64 __fastcall CLayoutFolder::GetPaneState(CLayoutFolder *this, struct _GUID *a2, unsigned int *a3)
{
  _DWORD *v3; // r8

  *a3 = 0;
  if ( IsEqualGUID(&EP_NavPane, a2) )
  {
    *v3 = 131074;
  }
  return 0LL;
}
