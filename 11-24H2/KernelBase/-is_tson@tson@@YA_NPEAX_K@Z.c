/*
 * XREFs of ?is_tson@tson@@YA_NPEAX_K@Z @ 0x1800F201C
 * Callers:
 *     ?ReadData@TipRegistryStorage@details@tip2@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@IU_GUID@@W4TestProperties@@AEAW4TestFlags@@@Z @ 0x1800F1E14 (-ReadData@TipRegistryStorage@details@tip2@@QEAA-AV-$unique_any_t@V-$unique_storage@U-$resource_p.c)
 *     ??0read_buffer@tson@@QEAA@PEAX_K@Z @ 0x180172334 (--0read_buffer@tson@@QEAA@PEAX_K@Z.c)
 * Callees:
 *     <none>
 */

bool __fastcall tson::is_tson(tson *this, void *a2)
{
  return (unsigned __int64)a2 >= 5
      && (void *)(*(_DWORD *)this & 0x3F | ((*(_DWORD *)this & 0x3F00 | ((*(_DWORD *)this & 0x3F0000 | (unsigned __int64)((*(_DWORD *)this >> 2) & 0xFC00000)) >> 2)) >> 2)) == a2
      && (*(_DWORD *)this & 0xC0C0C0C0) == -2143256512;
}
