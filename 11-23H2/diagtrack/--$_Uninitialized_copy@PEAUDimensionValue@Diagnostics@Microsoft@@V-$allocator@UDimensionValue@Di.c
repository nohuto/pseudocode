/*
 * XREFs of ??$_Uninitialized_copy@PEAUDimensionValue@Diagnostics@Microsoft@@V?$allocator@UDimensionValue@Diagnostics@Microsoft@@@std@@@std@@YAPEAUDimensionValue@Diagnostics@Microsoft@@QEAU123@0PEAU123@AEAV?$allocator@UDimensionValue@Diagnostics@Microsoft@@@0@@Z @ 0x18029DAB4
 * Callers:
 *     ??$_Construct_n@AEBQEAUDimensionValue@Diagnostics@Microsoft@@AEBQEAU123@@?$vector@UDimensionValue@Diagnostics@Microsoft@@V?$allocator@UDimensionValue@Diagnostics@Microsoft@@@std@@@std@@AEAAX_KAEBQEAUDimensionValue@Diagnostics@Microsoft@@1@Z @ 0x18029CBA8 (--$_Construct_n@AEBQEAUDimensionValue@Diagnostics@Microsoft@@AEBQEAU123@@-$vector@UDimensionValu.c)
 * Callees:
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x18003B0D0 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??0?$vector@EV?$allocator@E@std@@@std@@QEAA@AEBV01@@Z @ 0x18018FB80 (--0-$vector@EV-$allocator@E@std@@@std@@QEAA@AEBV01@@Z.c)
 *     ??$_Destroy_range@V?$allocator@UDimensionValue@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUDimensionValue@Diagnostics@Microsoft@@QEAU123@AEAV?$allocator@UDimensionValue@Diagnostics@Microsoft@@@0@@Z @ 0x18027CF04 (--$_Destroy_range@V-$allocator@UDimensionValue@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUDimensi.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall std::_Uninitialized_copy<Microsoft::Diagnostics::DimensionValue *>(
        _DWORD *a1,
        _DWORD *a2,
        __int64 a3)
{
  _DWORD *v5; // rdi

  if ( a1 != a2 )
  {
    v5 = a1 + 8;
    do
    {
      *(_DWORD *)a3 = *(v5 - 8);
      std::vector<unsigned char>::vector<unsigned char>((__int64 *)(a3 + 8), (__int64)(v5 - 6));
      *(_DWORD *)(a3 + 32) = *v5;
      std::wstring::wstring((_QWORD *)(a3 + 40), (__int64)(v5 + 2));
      a3 += 72LL;
      v5 += 18;
    }
    while ( v5 - 8 != a2 );
  }
  std::_Destroy_range<std::allocator<Microsoft::Diagnostics::DimensionValue>>(
    (Microsoft::Diagnostics::DimensionValue *)a3,
    (Microsoft::Diagnostics::DimensionValue *)a3);
  return a3;
}
