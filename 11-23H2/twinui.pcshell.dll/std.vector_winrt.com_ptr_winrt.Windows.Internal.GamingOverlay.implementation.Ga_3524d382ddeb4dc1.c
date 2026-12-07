/*
 * XREFs of ??$_Emplace_reallocate@AEAU?$com_ptr@UGameBarWindowControlImpl@implementation@GamingOverlay@Internal@Windows@winrt@@@winrt@@@?$vector@U?$com_ptr@UGameBarWindowControlImpl@implementation@GamingOverlay@Internal@Windows@winrt@@@winrt@@V?$allocator@U?$com_ptr@UGameBarWindowControlImpl@implementation@GamingOverlay@Internal@Windows@winrt@@@winrt@@@std@@@std@@QEAAPEAU?$com_ptr@UGameBarWindowControlImpl@implementation@GamingOverlay@Internal@Windows@winrt@@@winrt@@QEAU23@AEAU23@@Z
 * Callers:
 *     ?OnViewCreatedViewEvent@GamingOverlayExperienceManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIViewEventArgs@3456@@Z
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z
 *     ??$_Get_size_of_n@$07@std@@YA_K_K@Z
 *     ??$_Uninitialized_move@PEAU?$com_ptr@UGameBarWindowControlImpl@implementation@GamingOverlay@Internal@Windows@winrt@@@winrt@@V?$allocator@U?$com_ptr@UGameBarWindowControlImpl@implementation@GamingOverlay@Internal@Windows@winrt@@@winrt@@@std@@@std@@YAPEAU?$com_ptr@UGameBarWindowControlImpl@implementation@GamingOverlay@Internal@Windows@winrt@@@winrt@@QEAU12@0PEAU12@AEAV?$allocator@U?$com_ptr@UGameBarWindowControlImpl@implementation@GamingOverlay@Internal@Windows@winrt@@@winrt@@@0@@Z
 *     ?_Change_array@?$vector@U?$com_ptr@UGameBarWindowControlImpl@implementation@GamingOverlay@Internal@Windows@winrt@@@winrt@@V?$allocator@U?$com_ptr@UGameBarWindowControlImpl@implementation@GamingOverlay@Internal@Windows@winrt@@@winrt@@@std@@@std@@AEAAXQEAU?$com_ptr@UGameBarWindowControlImpl@implementation@GamingOverlay@Internal@Windows@winrt@@@winrt@@_K1@Z
 */

volatile __int64 **__fastcall std::vector<winrt::com_ptr<winrt::Windows::Internal::GamingOverlay::implementation::GameBarWindowControlImpl>>::_Emplace_reallocate<winrt::com_ptr<winrt::Windows::Internal::GamingOverlay::implementation::GameBarWindowControlImpl> &>(
        volatile __int64 ***a1,
        volatile __int64 **a2,
        volatile __int64 **a3)
{
  __int64 v6; // r14
  __int64 v7; // rax
  unsigned __int64 v8; // rbx
  unsigned __int64 v9; // r12
  unsigned __int64 v10; // rcx
  unsigned __int64 v11; // rdx
  __int64 size_of; // rax
  volatile __int64 **v13; // rax
  volatile __int64 **v14; // rsi
  volatile __int64 **v15; // r14
  volatile __int64 *v16; // r8
  signed __int64 v17; // rdx
  bool v18; // zf
  signed __int64 v19; // rax
  volatile __int64 **v20; // rdx
  volatile __int64 **v21; // r8
  volatile __int64 **v22; // rcx
  volatile __int64 **result; // rax
  volatile __int64 **v24; // [rsp+20h] [rbp-48h]
  volatile __int64 **v25; // [rsp+70h] [rbp+8h]

  v6 = a2 - *a1;
  v7 = a1[1] - *a1;
  v8 = 0x1FFFFFFFFFFFFFFFLL;
  if ( v7 == 0x1FFFFFFFFFFFFFFFLL )
  {
    std::_Xlength_error((__int64)"vector too long");
  }
  v9 = v7 + 1;
  v10 = a1[2] - *a1;
  v11 = v10 >> 1;
  if ( v10 <= 0x1FFFFFFFFFFFFFFFLL - (v10 >> 1) )
  {
    v8 = v11 + v10;
    if ( v11 + v10 < v9 )
    {
      v8 = v7 + 1;
    }
  }
  size_of = std::_Get_size_of_n<8>(v8);
  v13 = (volatile __int64 **)std::_Allocate<16,std::_Default_allocate_traits,0>(size_of);
  v14 = v13;
  v24 = v13;
  v15 = &v13[v6];
  try
  {
    v16 = *a3;
    *v15 = *a3;
    if ( v16 )
    {
      v17 = *((_QWORD *)v16 + 1);
      while ( v17 >= 0 )
      {
        v19 = _InterlockedCompareExchange64(v16 + 1, v17 + 1, v17);
        v18 = v17 == v19;
        v17 = v19;
        if ( v18 )
        {
          goto LABEL_13;
        }
      }
      _InterlockedExchangeAdd((volatile signed __int32 *)(2 * v17 + 24), 1u);
    }
LABEL_13:
    v25 = v15;
    v20 = a1[1];
    v21 = v14;
    v22 = *a1;
    if ( a2 != v20 )
    {
      std::_Uninitialized_move<winrt::com_ptr<winrt::Windows::Internal::GamingOverlay::implementation::GameBarWindowControlImpl> *,std::allocator<winrt::com_ptr<winrt::Windows::Internal::GamingOverlay::implementation::GameBarWindowControlImpl>>>(
        v22,
        a2,
        v14);
      v25 = v14;
      v21 = v15 + 1;
      v20 = a1[1];
      v22 = a2;
    }
    std::_Uninitialized_move<winrt::com_ptr<winrt::Windows::Internal::GamingOverlay::implementation::GameBarWindowControlImpl> *,std::allocator<winrt::com_ptr<winrt::Windows::Internal::GamingOverlay::implementation::GameBarWindowControlImpl>>>(
      v22,
      v20,
      v21);
    std::vector<winrt::com_ptr<winrt::Windows::Internal::GamingOverlay::implementation::GameBarWindowControlImpl>>::_Change_array(
      (__int64)a1,
      (__int64)v14,
      v9,
      v8);
    result = v15;
  }
  catch ( ... )
  {
    std::_Destroy_range<std::allocator<winrt::com_ptr<winrt::Windows::Internal::GamingOverlay::implementation::GameBarWindowControlImpl>>>(
      v25,
      v15 + 1);
    std::_Deallocate<16,0>(v24, 8 * v8);
    throw;
  }
  return result;
}
