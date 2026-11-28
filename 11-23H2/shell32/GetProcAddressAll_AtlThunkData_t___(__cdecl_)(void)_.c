/*
 * XREFs of GetProcAddressAll_AtlThunkData_t___(__cdecl_)(void)_ @ 0x180659BC8
 * Callers:
 *     AtlThunk_AllocateData @ 0x18065A060 (AtlThunk_AllocateData.c)
 * Callees:
 *     GetProcAddressSingle @ 0x180659E44 (GetProcAddressSingle.c)
 */

PVOID GetProcAddressAll_AtlThunkData_t______cdecl___void__()
{
  HMODULE Library; // rax
  HMODULE v2; // rbx
  signed __int32 v3[10]; // [rsp+0h] [rbp-28h] BYREF

  if ( byte_18082B1E0 )
    return DecodePointer((PVOID)qword_18082B1E8);
  Library = LoadLibraryExA("atlthunk.dll", 0LL, 0x800u);
  v2 = Library;
  if ( Library
    && (unsigned __int8)GetProcAddressSingle(Library, "AtlThunk_AllocateData", &qword_18082B1E8)
    && (unsigned __int8)GetProcAddressSingle(v2, "AtlThunk_InitData", &qword_18082B1D8)
    && (unsigned __int8)GetProcAddressSingle(v2, "AtlThunk_DataToCode", &qword_18082B1D0)
    && (unsigned __int8)GetProcAddressSingle(v2, "AtlThunk_FreeData", &qword_18082B1C8) )
  {
    _InterlockedOr(v3, 0);
    byte_18082B1E0 = 1;
    return DecodePointer((PVOID)qword_18082B1E8);
  }
  return 0LL;
}
