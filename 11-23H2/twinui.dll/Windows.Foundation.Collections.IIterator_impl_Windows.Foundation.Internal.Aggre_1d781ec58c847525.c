/*
 * XREFs of ?GetMany@?$IIterator_impl@U?$AggregateType@PEAVFeedbackItem@Feedback@Internal@Windows@@PEAUIFeedbackItem@234@@Internal@Foundation@Windows@@$00@Collections@Foundation@Windows@@UEAAJIPEAPEAUIFeedbackItem@Feedback@Internal@4@PEAI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$_IteratorGetMany@U?$IIterator_impl@U?$AggregateType@PEAVFeedbackItem@Feedback@Internal@Windows@@PEAUIFeedbackItem@234@@Internal@Foundation@Windows@@$00@Collections@Foundation@Windows@@PEAUIFeedbackItem@Feedback@Internal@4@@Detail@Collections@Foundation@Windows@@YAJPEAU?$IIterator_impl@U?$AggregateType@PEAVFeedbackItem@Feedback@Internal@Windows@@PEAUIFeedbackItem@234@@Internal@Foundation@Windows@@$00@123@IPEAPEAUIFeedbackItem@Feedback@Internal@3@PEAI@Z
 */

// attributes: thunk
__int64 __fastcall Windows::Foundation::Collections::IIterator_impl<Windows::Foundation::Internal::AggregateType<Windows::Internal::Feedback::FeedbackItem *,Windows::Internal::Feedback::IFeedbackItem *>,1>::GetMany(
        __int64 a1,
        unsigned int a2,
        _QWORD *a3,
        unsigned int *a4)
{
  return Windows::Foundation::Collections::Detail::_IteratorGetMany<Windows::Foundation::Collections::IIterator_impl<Windows::Foundation::Internal::AggregateType<Windows::Internal::Feedback::FeedbackItem *,Windows::Internal::Feedback::IFeedbackItem *>,1>,Windows::Internal::Feedback::IFeedbackItem *>(
           a1,
           a2,
           a3,
           a4);
}
