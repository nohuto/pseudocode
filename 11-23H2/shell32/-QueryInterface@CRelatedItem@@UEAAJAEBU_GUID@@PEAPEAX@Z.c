/*
 * XREFs of ?QueryInterface@CRelatedItem@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180363140
 * Callers:
 *     ?s_CreateInstance@CRelatedItem@@SAJPEAUIShellItem@@AEBU_GUID@@PEAPEAX@Z @ 0x18036324C (-s_CreateInstance@CRelatedItem@@SAJPEAUIShellItem@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     IsEqualGUID @ 0x1800A1250 (IsEqualGUID.c)
 */

__int64 __fastcall CRelatedItem::QueryInterface(CRelatedItem *this, const struct _GUID *a2, void **a3)
{
  _QWORD *v3; // r8
  unsigned int v4; // r9d
  __int64 v5; // r10
  const GUID *v6; // r11
  const GUID *v7; // r11

  *a3 = 0LL;
  if ( IsEqualGUID(a2, &IID_IUnknown)
    || IsEqualGUID(v6, &IID_IRelatedItem)
    || IsEqualGUID(v7, *(const GUID **)(v5 + 24)) )
  {
    *v3 = v5;
    _InterlockedIncrement((volatile signed __int32 *)(v5 + 8));
  }
  else
  {
    return (unsigned int)-2147467262;
  }
  return v4;
}
