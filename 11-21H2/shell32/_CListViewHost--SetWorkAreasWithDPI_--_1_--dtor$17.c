/*
 * XREFs of _CListViewHost::SetWorkAreasWithDPI_::_1_::dtor$17 @ 0x1801501CC
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$out_param_t@V?$unique_ptr@$$BY0A@UtagLVWORKAREAWITHDPI@@U?$default_delete@$$BY0A@UtagLVWORKAREAWITHDPI@@@wistd@@@wistd@@@details@wil@@QEAA@XZ @ 0x180065534 (--1-$out_param_t@V-$unique_ptr@$$BY0A@UtagLVWORKAREAWITHDPI@@U-$default_delete@$$BY0A@UtagLVWORK.c)
 */

void __fastcall CListViewHost::SetWorkAreasWithDPI_::_1_::dtor_17(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 48) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 48) &= ~1u;
    wil::details::out_param_t<wistd::unique_ptr<tagLVWORKAREAWITHDPI [0],wistd::default_delete<tagLVWORKAREAWITHDPI [0]>>>::~out_param_t<wistd::unique_ptr<tagLVWORKAREAWITHDPI [0],wistd::default_delete<tagLVWORKAREAWITHDPI [0]>>>(a2 + 56);
  }
}
