/*
 * XREFs of ??$_Uninitialized_move@PEAUReadResult@Diagnostics@Microsoft@@V?$allocator@UReadResult@Diagnostics@Microsoft@@@std@@@std@@YAPEAUReadResult@Diagnostics@Microsoft@@QEAU123@0PEAU123@AEAV?$allocator@UReadResult@Diagnostics@Microsoft@@@0@@Z @ 0x1803055D8
 * Callers:
 *     ??$_Emplace_reallocate@UReadResult@Diagnostics@Microsoft@@@?$vector@UReadResult@Diagnostics@Microsoft@@V?$allocator@UReadResult@Diagnostics@Microsoft@@@std@@@std@@QEAAPEAUReadResult@Diagnostics@Microsoft@@QEAU234@$$QEAU234@@Z @ 0x180305380 (--$_Emplace_reallocate@UReadResult@Diagnostics@Microsoft@@@-$vector@UReadResult@Diagnostics@Micr.c)
 * Callees:
 *     ??0ReadResult@Diagnostics@Microsoft@@QEAA@$$QEAU012@@Z @ 0x1800579F4 (--0ReadResult@Diagnostics@Microsoft@@QEAA@$$QEAU012@@Z.c)
 *     ??$_Destroy_range@V?$allocator@UReadResult@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUReadResult@Diagnostics@Microsoft@@QEAU123@AEAV?$allocator@UReadResult@Diagnostics@Microsoft@@@0@@Z @ 0x180305308 (--$_Destroy_range@V-$allocator@UReadResult@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUReadResult@.c)
 */

// Hidden C++ exception states: #wind=1
Microsoft::Diagnostics::ReadResult *__fastcall std::_Uninitialized_move<Microsoft::Diagnostics::ReadResult *>(
        __int64 a1,
        __int64 a2,
        Microsoft::Diagnostics::ReadResult *a3)
{
  __int64 i; // rdi

  for ( i = a1; i != a2; i += 136LL )
  {
    Microsoft::Diagnostics::ReadResult::ReadResult((__int64)a3, i);
    a3 = (Microsoft::Diagnostics::ReadResult *)((char *)a3 + 136);
  }
  std::_Destroy_range<std::allocator<Microsoft::Diagnostics::ReadResult>>(a3, a3);
  return a3;
}
