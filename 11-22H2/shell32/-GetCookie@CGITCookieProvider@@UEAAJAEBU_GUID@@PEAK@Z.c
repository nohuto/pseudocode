/*
 * XREFs of ?GetCookie@CGITCookieProvider@@UEAAJAEBU_GUID@@PEAK@Z @ 0x18057BE10
 * Callers:
 *     <none>
 * Callees:
 *     IsEqualGUID @ 0x18007D000 (IsEqualGUID.c)
 */

__int64 __fastcall CGITCookieProvider::GetCookie(CGITCookieProvider *this, const struct _GUID *a2, unsigned int *a3)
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
