/*
 * XREFs of ?QueryInterface@CMenuBandMetrics@@UEAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?Exec@CMenuBand@@UEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z
 * Callees:
 *     IsEqualGUID
 */

__int64 __fastcall CMenuBandMetrics::QueryInterface(CMenuBandMetrics *this, struct _GUID *a2, void **a3)
{
  _QWORD *v3; // r8
  __int64 v4; // r9
  _QWORD *v5; // r10

  if ( IsEqualGUID(a2, &IID_IUnknown) || IsEqualGUID(v5, qword_180796A98) )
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
