/*
 * XREFs of GetSystemMetadataPathForPackageFamily @ 0x18012A330
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
signed int __fastcall GetSystemMetadataPathForPackageFamily(
        const WCHAR *this,
        unsigned __int16 *a2,
        unsigned int *a3,
        unsigned __int16 *a4)
{
  return ARI::Internal::GetSystemMetadataPathForPackageFamily(this, a2, a3, a4);
}
