/*
 * XREFs of ?GetCookie@CGITCookieProvider@@UEAAJAEBU_GUID@@PEAK@Z
 * Callers:
 *     <none>
 * Callees:
 *     IsEqualGUID
 */

__int64 __fastcall CGITCookieProvider::GetCookie(CGITCookieProvider *this, struct _GUID *a2, unsigned int *a3)
{
  _DWORD *v3; // r8
  unsigned int v4; // r9d
  __int64 v5; // r10

  *a3 = 0;
  if ( IsEqualGUID(a2, &IID_IBrowserProgressAggregator) )
  {
    v4 = 0;
    *v3 = *(_DWORD *)(v5 + 12);
  }
  return v4;
}
