/*
 * XREFs of ?QueryInsertObject@CMVPRichEditOleCallback@@UEAAJPEAU_GUID@@PEAUIStorage@@J@Z @ 0x18041DFF0
 * Callers:
 *     <none>
 * Callees:
 *     IsEqualGUID @ 0x18007D000 (IsEqualGUID.c)
 */

_BOOL8 __fastcall CMVPRichEditOleCallback::QueryInsertObject(
        CMVPRichEditOleCallback *this,
        struct _GUID *a2,
        struct IStorage *a3)
{
  return IsEqualGUID(a2, &GUID_0437398f_f6d6_4749_b798_9a0838eb72c3) == 0;
}
