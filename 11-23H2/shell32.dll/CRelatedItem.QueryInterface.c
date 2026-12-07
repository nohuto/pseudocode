/*
 * XREFs of ?QueryInterface@CRelatedItem@@UEAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?s_CreateInstance@CRelatedItem@@SAJPEAUIShellItem@@AEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     IsEqualGUID
 */

__int64 __fastcall CRelatedItem::QueryInterface(CRelatedItem *this, struct _GUID *a2, void **a3)
{
  _QWORD *v3; // r8
  unsigned int v4; // r9d
  __int64 v5; // r10
  _QWORD *v6; // r11
  _QWORD *v7; // r11

  *a3 = 0LL;
  if ( IsEqualGUID(a2, &IID_IUnknown) || IsEqualGUID(v6, &IID_IRelatedItem) || IsEqualGUID(v7, *(_QWORD **)(v5 + 24)) )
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
