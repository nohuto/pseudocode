/*
 * XREFs of std::_Insertion_sort_unchecked_winrt::com_ptr_IApplicationView_____lambda_6875e63b3d0ecbbc887d662ab41e20e0___
 * Callers:
 *     std::_Sort_unchecked_winrt::com_ptr_IApplicationView_____lambda_6875e63b3d0ecbbc887d662ab41e20e0___
 * Callees:
 *     ??$_Move_backward_unchecked@PEAU?$com_ptr@UIApplicationView@@@winrt@@PEAU12@@std@@YAPEAU?$com_ptr@UIApplicationView@@@winrt@@PEAU12@00@Z
 *     ??4?$com_ptr@UITouchSwipe@@@winrt@@QEAAAEAU01@$$QEAU01@@Z
 *     ?unconditional_release_ref@?$com_ptr@UISnapComponent@@@winrt@@AEAAXXZ
 *     _lambda_6875e63b3d0ecbbc887d662ab41e20e0_::operator()
 */

// Hidden C++ exception states: #wind=1
__int64 *__fastcall std::_Insertion_sort_unchecked_winrt::com_ptr_IApplicationView_____lambda_6875e63b3d0ecbbc887d662ab41e20e0___(
        __int64 *a1,
        __int64 *a2)
{
  __int64 *i; // rdi
  __int64 *v5; // r14
  void *v6; // rax
  FILETIME v7; // rcx
  __int64 *v8; // rcx
  __int64 *j; // rbx
  bool v11; // al
  RTL_SRWLOCK v12; // [rsp+40h] [rbp+8h] BYREF

  if ( a1 != a2 )
  {
    for ( i = a1 + 1; i != a2; ++i )
    {
      v5 = i;
      v6 = (void *)*i;
      *i = 0LL;
      v12.Ptr = v6;
      if ( lambda_6875e63b3d0ecbbc887d662ab41e20e0_::operator()((FILETIME)a1, &v12, a1) )
      {
        std::_Move_backward_unchecked<winrt::com_ptr<IApplicationView> *,winrt::com_ptr<IApplicationView> *>(
          a1,
          i,
          i + 1);
        v8 = a1;
      }
      else
      {
        for ( j = i; ; v5 = j )
        {
          v11 = lambda_6875e63b3d0ecbbc887d662ab41e20e0_::operator()(v7, &v12, --j);
          v8 = v5;
          if ( !v11 )
          {
            break;
          }
          winrt::com_ptr<ITouchSwipe>::operator=(v5, j);
        }
      }
      winrt::com_ptr<ITouchSwipe>::operator=(v8, (__int64 *)&v12);
      if ( v12.Ptr )
      {
        winrt::com_ptr<ISnapComponent>::unconditional_release_ref(&v12);
      }
    }
  }
  return a2;
}
