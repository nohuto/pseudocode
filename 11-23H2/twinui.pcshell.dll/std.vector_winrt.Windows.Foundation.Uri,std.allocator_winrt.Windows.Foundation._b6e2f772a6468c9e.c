/*
 * XREFs of ??$_Emplace_reallocate@AEBUUri@Foundation@Windows@winrt@@@?$vector@UUri@Foundation@Windows@winrt@@V?$allocator@UUri@Foundation@Windows@winrt@@@std@@@std@@QEAAPEAUUri@Foundation@Windows@winrt@@QEAU2345@AEBU2345@@Z
 * Callers:
 *     ??$emplace@AEBUUri@Foundation@Windows@winrt@@@?$vector@UUri@Foundation@Windows@winrt@@V?$allocator@UUri@Foundation@Windows@winrt@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UUri@Foundation@Windows@winrt@@@std@@@std@@@1@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UUri@Foundation@Windows@winrt@@@std@@@std@@@1@AEBUUri@Foundation@Windows@winrt@@@Z
 *     ?Append@?$produce@U?$vector_impl@UUri@Foundation@Windows@winrt@@V?$vector@UUri@Foundation@Windows@winrt@@V?$allocator@UUri@Foundation@Windows@winrt@@@std@@@std@@Usingle_threaded_collection_base@impl@4@@impl@winrt@@U?$IVector@UUri@Foundation@Windows@winrt@@@Collections@Foundation@Windows@3@@impl@winrt@@UEAAHPEAX@Z
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z
 *     ??$_Get_size_of_n@$07@std@@YA_K_K@Z
 *     ??$_Uninitialized_move@PEAUUri@Foundation@Windows@winrt@@V?$allocator@UUri@Foundation@Windows@winrt@@@std@@@std@@YAPEAUUri@Foundation@Windows@winrt@@QEAU1234@0PEAU1234@AEAV?$allocator@UUri@Foundation@Windows@winrt@@@0@@Z
 *     ??0?$AsyncOperationCompletedHandler@URect@Foundation@Windows@winrt@@@Foundation@Windows@winrt@@QEAA@AEBU0123@@Z
 *     ?_Calculate_growth@?$vector@UCompositionAnimationTriggerValuePartner@Internal@Composition@UI@Windows@winrt@@V?$allocator@UCompositionAnimationTriggerValuePartner@Internal@Composition@UI@Windows@winrt@@@std@@@std@@AEBA_K_K@Z
 *     ?_Change_array@?$vector@UUri@Foundation@Windows@winrt@@V?$allocator@UUri@Foundation@Windows@winrt@@@std@@@std@@AEAAXQEAUUri@Foundation@Windows@winrt@@_K1@Z
 *     ?_Xlength@?$vector@U?$com_ptr@UIApplicationView@@@winrt@@V?$allocator@U?$com_ptr@UIApplicationView@@@winrt@@@std@@@std@@CAXXZ
 */

char *__fastcall std::vector<winrt::Windows::Foundation::Uri>::_Emplace_reallocate<winrt::Windows::Foundation::Uri const &>(
        __int64 **a1,
        __int64 *a2,
        _QWORD *a3)
{
  signed __int64 v5; // rsi
  signed __int64 v6; // rax
  __int64 v7; // r12
  __int64 v8; // r15
  __int64 size_of; // rax
  winrt::Windows::Foundation::IUnknown *v10; // rax
  winrt::Windows::Foundation::IUnknown *v11; // rdi
  char *v12; // rsi
  __int64 *v13; // rdx
  winrt::Windows::Foundation::IUnknown *v14; // r8
  __int64 *v15; // rcx
  char *result; // rax
  __int64 v17; // rcx
  winrt::Windows::Foundation::IUnknown *v18; // [rsp+20h] [rbp-48h]
  winrt::Windows::Foundation::IUnknown *v19; // [rsp+70h] [rbp+8h]

  v5 = a2 - *a1;
  v6 = a1[1] - *a1;
  if ( v6 == 0x1FFFFFFFFFFFFFFFLL )
  {
    std::vector<winrt::com_ptr<IApplicationView>>::_Xlength();
  }
  v7 = v6 + 1;
  v8 = std::vector<winrt::Windows::UI::Composition::Internal::CompositionAnimationTriggerValuePartner>::_Calculate_growth(
         a1,
         v6 + 1);
  size_of = std::_Get_size_of_n<8>(v8);
  v10 = (winrt::Windows::Foundation::IUnknown *)std::_Allocate<16,std::_Default_allocate_traits,0>(size_of);
  v11 = v10;
  v18 = v10;
  v12 = (char *)v10 + 8 * v5;
  try
  {
    winrt::Windows::Foundation::AsyncOperationCompletedHandler<winrt::Windows::Foundation::Rect>::AsyncOperationCompletedHandler<winrt::Windows::Foundation::Rect>(
      (winrt::Windows::Foundation::IUnknown *)v12,
      (RTL_SRWLOCK *)a3);
    v19 = (winrt::Windows::Foundation::IUnknown *)v12;
    v13 = a1[1];
    v14 = v11;
    v15 = *a1;
    if ( a2 != v13 )
    {
      std::_Uninitialized_move<winrt::Windows::Foundation::Uri *>(v15, a2, v11);
      v19 = v11;
      v14 = (winrt::Windows::Foundation::IUnknown *)(v12 + 8);
      v13 = a1[1];
      v15 = a2;
    }
    std::_Uninitialized_move<winrt::Windows::Foundation::Uri *>(v15, v13, v14);
    std::vector<winrt::Windows::Foundation::Uri>::_Change_array((__int64)a1, (__int64)v11, v7, v8);
    result = v12;
  }
  catch ( ... )
  {
    std::_Destroy_range<std::allocator<winrt::Windows::Foundation::Uri>>(
      v19,
      (winrt::Windows::Foundation::IUnknown *)(v12 + 8));
    std::allocator<winrt::Windows::Foundation::Uri>::deallocate(v17, v18, v8);
    throw;
  }
  return result;
}
