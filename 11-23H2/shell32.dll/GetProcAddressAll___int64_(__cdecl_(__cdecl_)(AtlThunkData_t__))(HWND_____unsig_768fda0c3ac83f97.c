/*
 * XREFs of GetProcAddressAll___int64_(__cdecl_(__cdecl_)(AtlThunkData_t__))(HWND_____unsigned_int_unsigned___int64___int64)_
 * Callers:
 *     AtlThunk_DataToCode
 * Callees:
 *     GetProcAddressSingle
 */

PVOID GetProcAddressAll___int64____cdecl____cdecl___AtlThunkData_t_____HWND_____unsigned_int_unsigned___int64___int64__()
{
  HMODULE Library; // rax
  HMODULE v2; // rbx
  signed __int32 v3[10]; // [rsp+0h] [rbp-28h] BYREF

  if ( byte_18082B1E0 )
  {
    return DecodePointer((PVOID)qword_18082B1D0);
  }
  Library = LoadLibraryExA("atlthunk.dll", 0LL, 0x800u);
  v2 = Library;
  if ( Library
    && GetProcAddressSingle(Library, "AtlThunk_AllocateData", (PVOID *)&qword_18082B1E8)
    && GetProcAddressSingle(v2, "AtlThunk_InitData", (PVOID *)&qword_18082B1D8)
    && GetProcAddressSingle(v2, "AtlThunk_DataToCode", (PVOID *)&qword_18082B1D0)
    && GetProcAddressSingle(v2, "AtlThunk_FreeData", (PVOID *)&qword_18082B1C8) )
  {
    _InterlockedOr(v3, 0);
    byte_18082B1E0 = 1;
    return DecodePointer((PVOID)qword_18082B1D0);
  }
  return 0LL;
}
