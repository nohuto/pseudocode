/*
 * XREFs of ?GetMany@?$IVectorView_impl@U?$AggregateType@PEAVFeedbackItem@Feedback@Internal@Windows@@PEAUIFeedbackItem@234@@Internal@Foundation@Windows@@$00@Collections@Foundation@Windows@@UEAAJIIPEAPEAUIFeedbackItem@Feedback@Internal@4@PEAI@Z @ 0x180258E30
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall Windows::Foundation::Collections::IVectorView_impl<Windows::Foundation::Internal::AggregateType<Windows::Internal::Feedback::FeedbackItem *,Windows::Internal::Feedback::IFeedbackItem *>,1>::GetMany(
        __int64 a1,
        unsigned int a2,
        unsigned int a3,
        _QWORD *a4,
        _DWORD *a5)
{
  return Windows::Foundation::Collections::Detail::_VectorGetMany<Windows::Foundation::Collections::IVectorView_impl<Windows::Foundation::Internal::AggregateType<Windows::Internal::Feedback::FeedbackItem *,Windows::Internal::Feedback::IFeedbackItem *>,1>,Windows::Internal::Feedback::IFeedbackItem *>(
           a1,
           a2,
           a3,
           a4,
           a5);
}
