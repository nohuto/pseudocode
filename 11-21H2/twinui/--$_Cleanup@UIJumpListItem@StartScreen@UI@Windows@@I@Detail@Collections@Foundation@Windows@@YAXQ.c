/*
 * XREFs of ??$_Cleanup@UIJumpListItem@StartScreen@UI@Windows@@I@Detail@Collections@Foundation@Windows@@YAXQEAPEAUIJumpListItem@StartScreen@UI@3@I@Z @ 0x180296384
 * Callers:
 *     ??$_IteratorGetMany@U?$IIterator_impl@U?$AggregateType@PEAVJumpListItem@StartScreen@UI@Windows@@PEAUIJumpListItem@234@@Internal@Foundation@Windows@@$00@Collections@Foundation@Windows@@PEAUIJumpListItem@StartScreen@UI@4@@Detail@Collections@Foundation@Windows@@YAJPEAU?$IIterator_impl@U?$AggregateType@PEAVJumpListItem@StartScreen@UI@Windows@@PEAUIJumpListItem@234@@Internal@Foundation@Windows@@$00@123@IPEAPEAUIJumpListItem@StartScreen@UI@3@PEAI@Z @ 0x1802964E8 (--$_IteratorGetMany@U-$IIterator_impl@U-$AggregateType@PEAVJumpListItem@StartScreen@UI@Windows@@.c)
 *     ??$_VectorGetMany@U?$IVectorView_impl@U?$AggregateType@PEAVJumpListItem@StartScreen@UI@Windows@@PEAUIJumpListItem@234@@Internal@Foundation@Windows@@$00@Collections@Foundation@Windows@@PEAUIJumpListItem@StartScreen@UI@4@@Detail@Collections@Foundation@Windows@@YAJPEAU?$IVectorView_impl@U?$AggregateType@PEAVJumpListItem@StartScreen@UI@Windows@@PEAUIJumpListItem@234@@Internal@Foundation@Windows@@$00@123@IIPEAPEAUIJumpListItem@StartScreen@UI@3@PEAI@Z @ 0x1802965D8 (--$_VectorGetMany@U-$IVectorView_impl@U-$AggregateType@PEAVJumpListItem@StartScreen@UI@Windows@@.c)
 *     ??$_VectorGetMany@U?$IVector_impl@U?$AggregateType@PEAVJumpListItem@StartScreen@UI@Windows@@PEAUIJumpListItem@234@@Internal@Foundation@Windows@@$00@Collections@Foundation@Windows@@PEAUIJumpListItem@StartScreen@UI@4@@Detail@Collections@Foundation@Windows@@YAJPEAU?$IVector_impl@U?$AggregateType@PEAVJumpListItem@StartScreen@UI@Windows@@PEAUIJumpListItem@234@@Internal@Foundation@Windows@@$00@123@IIPEAPEAUIJumpListItem@StartScreen@UI@3@PEAI@Z @ 0x1802966CC (--$_VectorGetMany@U-$IVector_impl@U-$AggregateType@PEAVJumpListItem@StartScreen@UI@Windows@@PEAU.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall Windows::Foundation::Collections::Detail::_Cleanup<Windows::UI::StartScreen::IJumpListItem,unsigned int>(
        _QWORD *a1,
        unsigned int a2)
{
  __int64 v3; // rdi
  __int64 result; // rax

  if ( a2 )
  {
    v3 = a2;
    do
    {
      result = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*a1 + 16LL))(*a1);
      *a1++ = 0LL;
      --v3;
    }
    while ( v3 );
  }
  return result;
}
