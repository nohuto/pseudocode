/*
 * XREFs of ??$_Cleanup@UIFeedbackItem@Feedback@Internal@Windows@@I@Detail@Collections@Foundation@Windows@@YAXQEAPEAUIFeedbackItem@Feedback@Internal@3@I@Z @ 0x180240B3C
 * Callers:
 *     ??$_IteratorGetMany@U?$IIterator_impl@U?$AggregateType@PEAVFeedbackItem@Feedback@Internal@Windows@@PEAUIFeedbackItem@234@@Internal@Foundation@Windows@@$00@Collections@Foundation@Windows@@PEAUIFeedbackItem@Feedback@Internal@4@@Detail@Collections@Foundation@Windows@@YAJPEAU?$IIterator_impl@U?$AggregateType@PEAVFeedbackItem@Feedback@Internal@Windows@@PEAUIFeedbackItem@234@@Internal@Foundation@Windows@@$00@123@IPEAPEAUIFeedbackItem@Feedback@Internal@3@PEAI@Z @ 0x180240B8C (--$_IteratorGetMany@U-$IIterator_impl@U-$AggregateType@PEAVFeedbackItem@Feedback@Internal@Window.c)
 *     ??$_VectorGetMany@U?$IVectorView_impl@U?$AggregateType@PEAVFeedbackItem@Feedback@Internal@Windows@@PEAUIFeedbackItem@234@@Internal@Foundation@Windows@@$00@Collections@Foundation@Windows@@PEAUIFeedbackItem@Feedback@Internal@4@@Detail@Collections@Foundation@Windows@@YAJPEAU?$IVectorView_impl@U?$AggregateType@PEAVFeedbackItem@Feedback@Internal@Windows@@PEAUIFeedbackItem@234@@Internal@Foundation@Windows@@$00@123@IIPEAPEAUIFeedbackItem@Feedback@Internal@3@PEAI@Z @ 0x180240C7C (--$_VectorGetMany@U-$IVectorView_impl@U-$AggregateType@PEAVFeedbackItem@Feedback@Internal@Window.c)
 *     ??$_VectorGetMany@U?$IVector_impl@U?$AggregateType@PEAVFeedbackItem@Feedback@Internal@Windows@@PEAUIFeedbackItem@234@@Internal@Foundation@Windows@@$00@Collections@Foundation@Windows@@PEAUIFeedbackItem@Feedback@Internal@4@@Detail@Collections@Foundation@Windows@@YAJPEAU?$IVector_impl@U?$AggregateType@PEAVFeedbackItem@Feedback@Internal@Windows@@PEAUIFeedbackItem@234@@Internal@Foundation@Windows@@$00@123@IIPEAPEAUIFeedbackItem@Feedback@Internal@3@PEAI@Z @ 0x180240D70 (--$_VectorGetMany@U-$IVector_impl@U-$AggregateType@PEAVFeedbackItem@Feedback@Internal@Windows@@P.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall Windows::Foundation::Collections::Detail::_Cleanup<Windows::Internal::Feedback::IFeedbackItem,unsigned int>(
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
