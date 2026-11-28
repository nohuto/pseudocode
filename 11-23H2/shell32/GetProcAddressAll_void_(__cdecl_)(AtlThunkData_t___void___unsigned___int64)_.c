/*
 * XREFs of GetProcAddressAll_void_(__cdecl_)(AtlThunkData_t___void___unsigned___int64)_ @ 0x180659D70
 * Callers:
 *     AtlThunk_InitData @ 0x18065A1D4 (AtlThunk_InitData.c)
 * Callees:
 *     GetProcAddressSingle @ 0x180659E44 (GetProcAddressSingle.c)
 */

PVOID GetProcAddressAll_void____cdecl___AtlThunkData_t___void___unsigned___int64__()
{
  HMODULE Library; // rax
  HMODULE v2; // rbx
  signed __int32 v3[10]; // [rsp+0h] [rbp-28h] BYREF

  if ( byte_18082B1E0 )
    return DecodePointer((PVOID)qword_18082B1D8);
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
    return DecodePointer((PVOID)qword_18082B1D8);
  }
  return 0LL;
}
