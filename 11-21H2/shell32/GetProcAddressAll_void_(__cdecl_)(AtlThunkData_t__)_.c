/*
 * XREFs of GetProcAddressAll_void_(__cdecl_)(AtlThunkData_t__)_ @ 0x1805ACEE8
 * Callers:
 *     AtlThunk_FreeData @ 0x1805AD3A4 (AtlThunk_FreeData.c)
 * Callees:
 *     GetProcAddressSingle @ 0x1805AD090 (GetProcAddressSingle.c)
 */

PVOID GetProcAddressAll_void____cdecl___AtlThunkData_t____()
{
  HMODULE Library; // rax
  HMODULE v2; // rbx
  signed __int32 v3[10]; // [rsp+0h] [rbp-28h] BYREF

  if ( byte_18075B530 )
    return DecodePointer((PVOID)qword_18075B518);
  Library = LoadLibraryExA("atlthunk.dll", 0LL, 0x800u);
  v2 = Library;
  if ( Library
    && (unsigned __int8)GetProcAddressSingle(Library, "AtlThunk_AllocateData", &qword_18075B538)
    && (unsigned __int8)GetProcAddressSingle(v2, "AtlThunk_InitData", &qword_18075B528)
    && (unsigned __int8)GetProcAddressSingle(v2, "AtlThunk_DataToCode", &qword_18075B520)
    && (unsigned __int8)GetProcAddressSingle(v2, "AtlThunk_FreeData", &qword_18075B518) )
  {
    _InterlockedOr(v3, 0);
    byte_18075B530 = 1;
    return DecodePointer((PVOID)qword_18075B518);
  }
  return 0LL;
}
