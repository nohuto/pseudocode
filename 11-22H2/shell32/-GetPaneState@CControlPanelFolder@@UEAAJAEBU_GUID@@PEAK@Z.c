/*
 * XREFs of ?GetPaneState@CControlPanelFolder@@UEAAJAEBU_GUID@@PEAK@Z @ 0x18047D050
 * Callers:
 *     <none>
 * Callees:
 *     IsEqualGUID @ 0x18007D000 (IsEqualGUID.c)
 */

__int64 __fastcall CControlPanelFolder::GetPaneState(
        CControlPanelFolder *this,
        const struct _GUID *a2,
        unsigned int *a3)
{
  _DWORD *v3; // r8
  const GUID *v4; // r9

  *a3 = 0;
  if ( IsEqualGUID(&EP_NavPane, a2) || IsEqualGUID(&EP_QueryPane, v4) )
    *v3 = 131074;
  return 0LL;
}
