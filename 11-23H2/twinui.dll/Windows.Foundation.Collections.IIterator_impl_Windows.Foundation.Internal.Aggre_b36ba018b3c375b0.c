/*
 * XREFs of ?GetMany@?$IIterator_impl@U?$AggregateType@PEAVJumpListItem@StartScreen@UI@Windows@@PEAUIJumpListItem@234@@Internal@Foundation@Windows@@$00@Collections@Foundation@Windows@@UEAAJIPEAPEAUIJumpListItem@StartScreen@UI@4@PEAI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$_IteratorGetMany@U?$IIterator_impl@U?$AggregateType@PEAVJumpListItem@StartScreen@UI@Windows@@PEAUIJumpListItem@234@@Internal@Foundation@Windows@@$00@Collections@Foundation@Windows@@PEAUIJumpListItem@StartScreen@UI@4@@Detail@Collections@Foundation@Windows@@YAJPEAU?$IIterator_impl@U?$AggregateType@PEAVJumpListItem@StartScreen@UI@Windows@@PEAUIJumpListItem@234@@Internal@Foundation@Windows@@$00@123@IPEAPEAUIJumpListItem@StartScreen@UI@3@PEAI@Z
 */

// attributes: thunk
__int64 __fastcall Windows::Foundation::Collections::IIterator_impl<Windows::Foundation::Internal::AggregateType<Windows::UI::StartScreen::JumpListItem *,Windows::UI::StartScreen::IJumpListItem *>,1>::GetMany(
        __int64 a1,
        unsigned int a2,
        _QWORD *a3,
        unsigned int *a4)
{
  return Windows::Foundation::Collections::Detail::_IteratorGetMany<Windows::Foundation::Collections::IIterator_impl<Windows::Foundation::Internal::AggregateType<Windows::UI::StartScreen::JumpListItem *,Windows::UI::StartScreen::IJumpListItem *>,1>,Windows::UI::StartScreen::IJumpListItem *>(
           a1,
           a2,
           a3,
           a4);
}
