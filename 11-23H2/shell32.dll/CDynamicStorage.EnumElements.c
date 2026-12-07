/*
 * XREFs of ?EnumElements@CDynamicStorage@@UEAAJKPEAXKPEAPEAUIEnumSTATSTG@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     CDynamicStorageEnum_CreateInstance
 */

__int64 __fastcall CDynamicStorage::EnumElements(
        CDynamicStorage *this,
        __int64 a2,
        void *a3,
        int a4,
        struct IEnumSTATSTG **a5)
{
  *a5 = 0LL;
  if ( (_DWORD)a2 || a3 || a4 )
  {
    return 2147942487LL;
  }
  else
  {
    return CDynamicStorageEnum_CreateInstance(
             (__int64)this,
             a2,
             &GUID_0000000d_0000_0000_c000_000000000046,
             (void **)a5);
  }
}
