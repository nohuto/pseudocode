/*
 * XREFs of ??_E?$_Ref_count_obj2@U?$_Task_completion_event_impl@E@details@Concurrency@@@std@@UEAAPEAXI@Z @ 0x1800E73B0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000C7B0 (--3@YAXPEAX_K@Z.c)
 */

_QWORD *__fastcall std::_Ref_count_obj2<Concurrency::details::_Task_completion_event_impl<unsigned char>>::`vector deleting destructor'(
        _QWORD *a1,
        char a2)
{
  *a1 = &std::_Ref_count_obj2<Concurrency::details::_Task_completion_event_impl<unsigned char>>::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
