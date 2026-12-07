/*
 * XREFs of ?GetPaneState@CBitBucket@@UEAAJAEBU_GUID@@PEAK@Z
 * Callers:
 *     <none>
 * Callees:
 *     IsEqualGUID
 */

__int64 __fastcall CBitBucket::GetPaneState(CBitBucket *this, struct _GUID *a2, unsigned int *a3)
{
  _DWORD *v3; // r8
  _QWORD *v4; // r9
  _DWORD *v5; // r8
  _QWORD *v6; // r9
  _DWORD *v7; // r8

  *a3 = 0;
  if ( IsEqualGUID(&EP_PreviewPane, a2) )
  {
    *v3 = 2;
  }
  else if ( IsEqualGUID(&EP_QueryPane, v4) )
  {
    *v5 = 131074;
  }
  else if ( IsEqualGUID(&EP_Ribbon, v6) )
  {
    *v7 = 1;
  }
  return 0LL;
}
