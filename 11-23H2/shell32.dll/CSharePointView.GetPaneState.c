/*
 * XREFs of ?GetPaneState@CSharePointView@@UEAAJAEBU_GUID@@PEAK@Z
 * Callers:
 *     <none>
 * Callees:
 *     IsEqualGUID
 */

__int64 __fastcall CSharePointView::GetPaneState(CSharePointView *this, struct _GUID *a2, unsigned int *a3)
{
  _DWORD *v3; // r8
  _QWORD *v4; // r9
  _QWORD *v5; // r9
  _QWORD *v6; // r9

  *a3 = 0;
  if ( IsEqualGUID(&EP_DetailsPane, a2)
    || IsEqualGUID(&EP_PreviewPane, v4)
    || IsEqualGUID(&EP_Commands, v5)
    || IsEqualGUID(&EP_StatusBar, v6) )
  {
    *v3 = 131074;
  }
  return 0LL;
}
