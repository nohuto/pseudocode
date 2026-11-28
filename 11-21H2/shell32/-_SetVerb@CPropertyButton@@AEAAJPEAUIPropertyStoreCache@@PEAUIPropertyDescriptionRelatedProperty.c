/*
 * XREFs of ?_SetVerb@CPropertyButton@@AEAAJPEAUIPropertyStoreCache@@PEAUIPropertyDescriptionRelatedPropertyInfo@@@Z @ 0x18049DBB8
 * Callers:
 *     ?Init@CPropertyButton@@QEAAJPEAUIPropertyStoreCache@@PEAUIPropertyDescription@@@Z @ 0x18049CD48 (-Init@CPropertyButton@@QEAAJPEAUIPropertyStoreCache@@PEAUIPropertyDescription@@@Z.c)
 * Callees:
 *     GetRelatedPropertyValue @ 0x180047960 (GetRelatedPropertyValue.c)
 */

__int64 __fastcall CPropertyButton::_SetVerb(
        LPVOID *this,
        struct IPropertyStoreCache *a2,
        struct IPropertyDescriptionRelatedPropertyInfo *a3)
{
  _QWORD *v3; // rbx

  v3 = this + 26;
  CoTaskMemFree(this[26]);
  return GetRelatedPropertyValue((__int64)a2, (__int64)a3, (__int64)L"System.RelatedProperty.Verb", v3, 0LL);
}
