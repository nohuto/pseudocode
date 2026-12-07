/*
 * XREFs of ?GetDefaultCategory@CCategoryProvider@@UEAAJPEAU_GUID@@PEAU_tagpropertykey@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     IsEqualGUID
 */

__int64 __fastcall CCategoryProvider::GetDefaultCategory(
        CCategoryProvider *this,
        struct _GUID *a2,
        struct _tagpropertykey *a3)
{
  _QWORD *v3; // r10
  unsigned int v4; // r8d

  *a2 = *((struct _GUID *)this + 3);
  *a3 = *(struct _tagpropertykey *)((char *)this + 64);
  if ( !IsEqualGUID((_QWORD *)this + 6, &GUID_NULL) )
  {
    return 0LL;
  }
  LOBYTE(v4) = IsEqualGUID(v3, &GUID_NULL);
  return v4;
}
