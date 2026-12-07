/*
 * XREFs of KiGlobalDeduplicateTriageDumpData
 * Callers:
 *     KiInvokeBugCheckAddTriageDumpDataCallbacks
 * Callees:
 *     KiDeduplicateTriageDumpDataArrays
 */

void __fastcall KiGlobalDeduplicateTriageDumpData(_DWORD *a1)
{
  __int64 *v1; // rbx

  v1 = (__int64 *)KeBugCheckTriageDumpDataArrayListHead;
  if ( KeBugCheckTriageDumpDataArrayListHead && qword_140C422F8 )
  {
    while ( v1 != &KeBugCheckTriageDumpDataArrayListHead )
    {
      KiDeduplicateTriageDumpDataArrays(a1, (__int64)v1);
      v1 = (__int64 *)*v1;
    }
  }
}
