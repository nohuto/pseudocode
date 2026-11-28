/*
 * XREFs of ?is_match@key_cache@TipRegistryStorage@details@tip2@@QEAA_NIU_GUID@@@Z @ 0x180104478
 * Callers:
 *     ?OpenTestKey@TipRegistryStorage@details@tip2@@AEAA?AVkey_cache@123@IU_GUID@@W4OpenMode@123@@Z @ 0x180087630 (-OpenTestKey@TipRegistryStorage@details@tip2@@AEAA-AVkey_cache@123@IU_GUID@@W4OpenMode@123@@Z.c)
 * Callees:
 *     <none>
 */

char __fastcall tip2::details::TipRegistryStorage::key_cache::is_match(
        tip2::details::TipRegistryStorage::key_cache *this,
        int a2,
        struct _GUID *a3)
{
  char v3; // r9
  __int64 v4; // rax

  v3 = 0;
  if ( a2 == *((_DWORD *)this + 2) )
  {
    v4 = *(_QWORD *)&a3->Data1 - *(_QWORD *)((char *)this + 12);
    if ( *(_QWORD *)&a3->Data1 == *(_QWORD *)((char *)this + 12) )
      v4 = *(_QWORD *)a3->Data4 - *(_QWORD *)((char *)this + 20);
    if ( !v4 )
      return 1;
  }
  return v3;
}
