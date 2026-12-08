/*
 * XREFs of std::_Sort_heap_unchecked_winrt::com_ptr_IApplicationView_____lambda_6875e63b3d0ecbbc887d662ab41e20e0___
 * Callers:
 *     std::_Sort_unchecked_winrt::com_ptr_IApplicationView_____lambda_6875e63b3d0ecbbc887d662ab41e20e0___
 * Callees:
 *     ??4?$com_ptr@UITouchSwipe@@@winrt@@QEAAAEAU01@$$QEAU01@@Z
 *     ?unconditional_release_ref@?$com_ptr@UISnapComponent@@@winrt@@AEAAXXZ
 *     std::_Pop_heap_hole_by_index_winrt::com_ptr_IApplicationView____winrt::com_ptr_IApplicationView___lambda_6875e63b3d0ecbbc887d662ab41e20e0___
 */

// Hidden C++ exception states: #wind=1
signed __int64 __fastcall std::_Sort_heap_unchecked_winrt::com_ptr_IApplicationView_____lambda_6875e63b3d0ecbbc887d662ab41e20e0___(
        __int64 *a1,
        __int64 a2,
        char a3)
{
  signed __int64 result; // rax
  __int64 *v6; // rdi
  __int64 v7; // r14
  void *v8; // rax
  __int64 v9; // [rsp+20h] [rbp-18h]
  RTL_SRWLOCK v10; // [rsp+40h] [rbp+8h] BYREF

  result = (a2 - (_QWORD)a1) & 0xFFFFFFFFFFFFFFF8uLL;
  if ( result >= 16 )
  {
    v6 = (__int64 *)(a2 - 8);
    v7 = 8LL - (_QWORD)a1;
    do
    {
      v8 = (void *)*v6;
      *v6 = 0LL;
      v10.Ptr = v8;
      winrt::com_ptr<ITouchSwipe>::operator=(v6, a1);
      LOBYTE(v9) = a3;
      std::_Pop_heap_hole_by_index_winrt::com_ptr_IApplicationView____winrt::com_ptr_IApplicationView___lambda_6875e63b3d0ecbbc887d662ab41e20e0___(
        (FILETIME)a1,
        0LL,
        v6 - a1,
        (__int64 *)&v10,
        v9);
      if ( v10.Ptr )
      {
        winrt::com_ptr<ISnapComponent>::unconditional_release_ref(&v10);
      }
      result = ((unsigned __int64)--v6 + v7) & 0xFFFFFFFFFFFFFFF8uLL;
    }
    while ( result >= 16 );
  }
  return result;
}
