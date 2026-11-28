/*
 * XREFs of ?GetDefaultCategory@CCategoryProvider@@UEAAJPEAU_GUID@@PEAU_tagpropertykey@@@Z @ 0x1802D91F0
 * Callers:
 *     <none>
 * Callees:
 *     IsEqualGUID @ 0x1800A1250 (IsEqualGUID.c)
 */

__int64 __fastcall CCategoryProvider::GetDefaultCategory(
        CCategoryProvider *this,
        struct _GUID *a2,
        struct _tagpropertykey *a3)
{
  const GUID *v3; // r10
  unsigned int v4; // r8d

  *a2 = *((struct _GUID *)this + 3);
  *a3 = *(struct _tagpropertykey *)((char *)this + 64);
  if ( !IsEqualGUID((const GUID *)this + 3, &GUID_NULL) )
    return 0LL;
  LOBYTE(v4) = IsEqualGUID(v3, &GUID_NULL) != 0;
  return v4;
}
