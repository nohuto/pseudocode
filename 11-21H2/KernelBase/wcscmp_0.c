/*
 * XREFs of wcscmp_0 @ 0x1800C6087
 * Callers:
 *     ?CheckBuiltInAccountUser@@YAJAEA_N@Z @ 0x180007394 (-CheckBuiltInAccountUser@@YAJAEA_N@Z.c)
 *     ?WerpValidateHeapSignature@@YAJPEAU_WER_HEAP_MAIN_HEADER@@@Z @ 0x18002C6FC (-WerpValidateHeapSignature@@YAJPEAU_WER_HEAP_MAIN_HEADER@@@Z.c)
 *     QueryDosDeviceW @ 0x1800456D0 (QueryDosDeviceW.c)
 *     BasepGetPersistedRegistryValue @ 0x180111078 (BasepGetPersistedRegistryValue.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
int __cdecl wcscmp_0(const wchar_t *String1, const wchar_t *String2)
{
  return wcscmp(String1, String2);
}
