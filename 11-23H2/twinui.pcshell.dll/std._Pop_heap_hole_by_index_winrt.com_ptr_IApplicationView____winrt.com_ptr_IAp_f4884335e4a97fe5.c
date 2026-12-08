/*
 * XREFs of std::_Pop_heap_hole_by_index_winrt::com_ptr_IApplicationView____winrt::com_ptr_IApplicationView___lambda_6875e63b3d0ecbbc887d662ab41e20e0___
 * Callers:
 *     std::_Sort_heap_unchecked_winrt::com_ptr_IApplicationView_____lambda_6875e63b3d0ecbbc887d662ab41e20e0___
 *     std::_Sort_unchecked_winrt::com_ptr_IApplicationView_____lambda_6875e63b3d0ecbbc887d662ab41e20e0___
 * Callees:
 *     ??4?$com_ptr@UITouchSwipe@@@winrt@@QEAAAEAU01@$$QEAU01@@Z
 *     _lambda_6875e63b3d0ecbbc887d662ab41e20e0_::operator()
 */

__int64 *__fastcall std::_Pop_heap_hole_by_index_winrt::com_ptr_IApplicationView____winrt::com_ptr_IApplicationView___lambda_6875e63b3d0ecbbc887d662ab41e20e0___(
        FILETIME a1,
        __int64 a2,
        __int64 a3,
        __int64 *a4,
        __int64 a5)
{
  __int64 v6; // rbp
  __int64 v8; // rbx
  __int64 i; // rsi
  __int64 v12; // rsi

  v6 = (a3 - 1) >> 1;
  v8 = a2;
  for ( i = a2; i < v6; v8 = i )
  {
    i = 2 * i + 2;
    if ( lambda_6875e63b3d0ecbbc887d662ab41e20e0_::operator()(
           a1,
           (_QWORD *)(*(_QWORD *)&a1 + 8 * i),
           (_QWORD *)(*(_QWORD *)&a1 + 8 * i - 8)) )
    {
      --i;
    }
    winrt::com_ptr<ITouchSwipe>::operator=((__int64 *)(*(_QWORD *)&a1 + 8 * v8), (__int64 *)(*(_QWORD *)&a1 + 8 * i));
  }
  if ( i == v6 && (a3 & 1) == 0 )
  {
    winrt::com_ptr<ITouchSwipe>::operator=(
      (__int64 *)(*(_QWORD *)&a1 + 8 * v8),
      (__int64 *)(*(_QWORD *)&a1 + 8 * (a3 - 1)));
    v8 = a3 - 1;
  }
  if ( a2 < v8 )
  {
    do
    {
      v12 = (v8 - 1) >> 1;
      if ( !lambda_6875e63b3d0ecbbc887d662ab41e20e0_::operator()(a1, (_QWORD *)(*(_QWORD *)&a1 + 8 * v12), a4) )
      {
        break;
      }
      winrt::com_ptr<ITouchSwipe>::operator=(
        (__int64 *)(*(_QWORD *)&a1 + 8 * v8),
        (__int64 *)(*(_QWORD *)&a1 + 8 * v12));
      v8 = (v8 - 1) >> 1;
    }
    while ( a2 < v12 );
  }
  return winrt::com_ptr<ITouchSwipe>::operator=((__int64 *)(*(_QWORD *)&a1 + 8 * v8), a4);
}
