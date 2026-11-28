/*
 * XREFs of GetProcAddressAll_void_(__cdecl_)(AtlThunkData_t__)_ @ 0x18065A6DC
 * Callers:
 *     AtlThunk_FreeData @ 0x18065AB98 (AtlThunk_FreeData.c)
 * Callees:
 *     GetProcAddressSingle @ 0x18065A884 (GetProcAddressSingle.c)
 */

PVOID GetProcAddressAll_void____cdecl___AtlThunkData_t____()
{
  HMODULE Library; // rax
  HMODULE v2; // rbx
  signed __int32 v3[10]; // [rsp+0h] [rbp-28h] BYREF

  if ( byte_18082B220 )
    return DecodePointer((PVOID)qword_18082B208);
  Library = LoadLibraryExA("atlthunk.dll", 0LL, 0x800u);
  v2 = Library;
  if ( Library
    && (unsigned __int8)GetProcAddressSingle(Library, "AtlThunk_AllocateData", &qword_18082B228)
    && (unsigned __int8)GetProcAddressSingle(v2, "AtlThunk_InitData", &qword_18082B218)
    && (unsigned __int8)GetProcAddressSingle(v2, "AtlThunk_DataToCode", &qword_18082B210)
    && (unsigned __int8)GetProcAddressSingle(v2, "AtlThunk_FreeData", &qword_18082B208) )
  {
    _InterlockedOr(v3, 0);
    byte_18082B220 = 1;
    return DecodePointer((PVOID)qword_18082B208);
  }
  return 0LL;
}
