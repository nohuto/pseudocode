/*
 * XREFs of wcscmp_0 @ 0x1800EBC37
 * Callers:
 *     QueryDosDeviceW @ 0x18002E2C0 (QueryDosDeviceW.c)
 *     ?WerpValidateHeapSignature@@YAJPEAUWER_HEAP_MAIN_HEADER@@@Z @ 0x18003CC34 (-WerpValidateHeapSignature@@YAJPEAUWER_HEAP_MAIN_HEADER@@@Z.c)
 *     BasepGetPersistedRegistryValue @ 0x180143D48 (BasepGetPersistedRegistryValue.c)
 *     ?CheckBuiltInAccountUser@@YAJAEA_N@Z @ 0x180159128 (-CheckBuiltInAccountUser@@YAJAEA_N@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
int __cdecl wcscmp_0(const wchar_t *String1, const wchar_t *String2)
{
  return wcscmp(String1, String2);
}
