/*
 * XREFs of ?QueryInterface@CMenuBandMetrics@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18066DA90
 * Callers:
 *     ?Exec@CMenuBand@@UEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z @ 0x180043620 (-Exec@CMenuBand@@UEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z.c)
 * Callees:
 *     IsEqualGUID @ 0x1800A1250 (IsEqualGUID.c)
 */

__int64 __fastcall CMenuBandMetrics::QueryInterface(CMenuBandMetrics *this, const struct _GUID *a2, void **a3)
{
  _QWORD *v3; // r8
  __int64 v4; // r9
  const GUID *v5; // r10

  if ( IsEqualGUID(a2, &IID_IUnknown) || IsEqualGUID(v5, &stru_180796A98) )
  {
    *v3 = v4;
    ++*(_DWORD *)(v4 + 116);
    return 0LL;
  }
  else
  {
    *v3 = 0LL;
    return 2147500037LL;
  }
}
