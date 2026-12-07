/*
 * XREFs of ??$_Emplace_reallocate@AEBUIInspectable@Foundation@Windows@winrt@@@?$vector@UIInspectable@Foundation@Windows@winrt@@V?$allocator@UIInspectable@Foundation@Windows@winrt@@@std@@@std@@QEAAPEAUIInspectable@Foundation@Windows@winrt@@QEAU2345@AEBU2345@@Z
 * Callers:
 *     ?TransferJointResizeVisuals@TransitionState@implementation@Transitions@Udwm@winrt@@QEAA?AU?$IVector@UUserResizeVisual@Transitions@Udwm@winrt@@@Collections@Foundation@Windows@5@XZ
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z
 *     ??$_Get_size_of_n@$07@std@@YA_K_K@Z
 *     ??$_Uninitialized_move@PEAUIInspectable@Foundation@Windows@winrt@@V?$allocator@UIInspectable@Foundation@Windows@winrt@@@std@@@std@@YAPEAUIInspectable@Foundation@Windows@winrt@@QEAU1234@0PEAU1234@AEAV?$allocator@UIInspectable@Foundation@Windows@winrt@@@0@@Z
 *     ?_Change_array@?$vector@UIInspectable@Foundation@Windows@winrt@@V?$allocator@UIInspectable@Foundation@Windows@winrt@@@std@@@std@@AEAAXQEAUIInspectable@Foundation@Windows@winrt@@_K1@Z
 *     ?_Dwm_Xlength_error@std@@YAXPEBD@Z
 *     ?add_ref@IUnknown@Foundation@Windows@winrt@@AEBAXXZ
 */

winrt::Windows::Foundation::IUnknown *__fastcall std::vector<winrt::Windows::Foundation::IInspectable>::_Emplace_reallocate<winrt::Windows::Foundation::IInspectable const &>(
        __int64 a1,
        __int64 *a2,
        _QWORD *a3)
{
  unsigned __int64 v3; // rbx
  __int64 v5; // r14
  __int64 v7; // rax
  unsigned __int64 v9; // rbp
  unsigned __int64 v10; // rcx
  unsigned __int64 v11; // rdx
  unsigned __int64 size_of; // rax
  winrt::Windows::Foundation::IUnknown *v13; // rsi
  winrt::Windows::Foundation::IUnknown *v14; // r14
  __int64 *v15; // rdx
  winrt::Windows::Foundation::IUnknown *v16; // r8
  __int64 *v17; // rcx

  v3 = 0x1FFFFFFFFFFFFFFFLL;
  v5 = ((__int64)a2 - *(_QWORD *)a1) >> 3;
  v7 = (__int64)(*(_QWORD *)(a1 + 8) - *(_QWORD *)a1) >> 3;
  if ( v7 == 0x1FFFFFFFFFFFFFFFLL )
  {
    std::_Dwm_Xlength_error((const char *)a1);
  }
  v9 = v7 + 1;
  v10 = (__int64)(*(_QWORD *)(a1 + 16) - *(_QWORD *)a1) >> 3;
  v11 = v10 >> 1;
  if ( v10 <= 0x1FFFFFFFFFFFFFFFLL - (v10 >> 1) )
  {
    v3 = v11 + v10;
    if ( v11 + v10 < v9 )
    {
      v3 = v7 + 1;
    }
  }
  size_of = std::_Get_size_of_n<8>(v3);
  v13 = (winrt::Windows::Foundation::IUnknown *)std::_Allocate<16,std::_Default_allocate_traits,0>(size_of);
  v14 = (winrt::Windows::Foundation::IUnknown *)((char *)v13 + 8 * v5);
  *(_QWORD *)v14 = *a3;
  winrt::Windows::Foundation::IUnknown::add_ref(v14);
  v15 = *(__int64 **)(a1 + 8);
  v16 = v13;
  v17 = *(__int64 **)a1;
  if ( a2 != v15 )
  {
    std::_Uninitialized_move<winrt::Windows::Foundation::IInspectable *>(v17, a2, v13);
    v15 = *(__int64 **)(a1 + 8);
    v16 = (winrt::Windows::Foundation::IUnknown *)((char *)v14 + 8);
    v17 = a2;
  }
  std::_Uninitialized_move<winrt::Windows::Foundation::IInspectable *>(v17, v15, v16);
  std::vector<winrt::Windows::Foundation::IInspectable>::_Change_array(a1, (__int64)v13, v9, v3);
  return v14;
}
