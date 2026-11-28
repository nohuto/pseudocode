/*
 * XREFs of GetProcAddressAll_AtlThunkData_t___(__cdecl_)(void)_ @ 0x18065A608
 * Callers:
 *     AtlThunk_AllocateData @ 0x18065AAA0 (AtlThunk_AllocateData.c)
 * Callees:
 *     GetProcAddressSingle @ 0x18065A884 (GetProcAddressSingle.c)
 */

PVOID GetProcAddressAll_AtlThunkData_t______cdecl___void__()
{
  HMODULE Library; // rax
  HMODULE v2; // rbx
  signed __int32 v3[10]; // [rsp+0h] [rbp-28h] BYREF

  if ( byte_18082B220 )
    return DecodePointer((PVOID)qword_18082B228);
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
    return DecodePointer((PVOID)qword_18082B228);
  }
  return 0LL;
}
