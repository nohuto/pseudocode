/*
 * XREFs of ??$_Insert_range@PEBUservice_description@immersive_shell_component@winrt@@@?$vector@Uservice_description@immersive_shell_component@winrt@@V?$allocator@Uservice_description@immersive_shell_component@winrt@@@std@@@std@@AEAAXV?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@Uservice_description@immersive_shell_component@winrt@@@std@@@std@@@1@PEBUservice_description@immersive_shell_component@winrt@@1Uforward_iterator_tag@1@@Z
 * Callers:
 *     ?register_service_information@immersive_shell_component@winrt@@IEAAXU?$array_view@$$CBUservice_description@immersive_shell_component@winrt@@@2@@Z
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z
 *     ??$_Destroy_range@V?$allocator@Uservice_description@immersive_shell_component@winrt@@@std@@@std@@YAXPEAUservice_description@immersive_shell_component@winrt@@QEAU123@AEAV?$allocator@Uservice_description@immersive_shell_component@winrt@@@0@@Z
 *     ??$_Get_size_of_n@$0CA@@std@@YA_K_K@Z
 *     ??$_Move_backward_unchecked@PEAUservice_description@immersive_shell_component@winrt@@PEAU123@@std@@YAPEAUservice_description@immersive_shell_component@winrt@@PEAU123@00@Z
 *     ??$_Uninitialized_copy@PEBUservice_description@immersive_shell_component@winrt@@V?$allocator@Uservice_description@immersive_shell_component@winrt@@@std@@@std@@YAPEAUservice_description@immersive_shell_component@winrt@@QEBU123@0PEAU123@AEAV?$allocator@Uservice_description@immersive_shell_component@winrt@@@0@@Z
 *     ??$_Uninitialized_move@PEAUservice_description@immersive_shell_component@winrt@@V?$allocator@Uservice_description@immersive_shell_component@winrt@@@std@@@std@@YAPEAUservice_description@immersive_shell_component@winrt@@QEAU123@0PEAU123@AEAV?$allocator@Uservice_description@immersive_shell_component@winrt@@@0@@Z
 *     ?_Change_array@?$vector@Uservice_description@immersive_shell_component@winrt@@V?$allocator@Uservice_description@immersive_shell_component@winrt@@@std@@@std@@AEAAXQEAUservice_description@immersive_shell_component@winrt@@_K1@Z
 */

void __fastcall std::vector<winrt::immersive_shell_component::service_description>::_Insert_range<winrt::immersive_shell_component::service_description const *>(
        __int64 *a1,
        __int64 *a2,
        char *a3,
        char *a4)
{
  unsigned __int64 v7; // r15
  __int64 v8; // r13
  __int64 *v9; // r14
  __int64 v10; // rdx
  __int64 v11; // rcx
  unsigned __int64 v12; // rsi
  unsigned __int64 v13; // r8
  unsigned __int64 v14; // rdx
  unsigned __int64 v15; // rcx
  __int64 size_of; // rax
  _OWORD *v17; // r12
  __int64 v18; // rax
  _OWORD *v19; // r8
  __int64 v20; // rcx
  _OWORD *v21; // rax
  _QWORD *v22; // r11
  __int64 v23; // r10
  _OWORD *v24; // rax
  _QWORD *v25; // r11
  __int64 *v26; // rdx
  __int64 v27; // [rsp+30h] [rbp-48h]
  _OWORD *v29; // [rsp+88h] [rbp+10h]

  v7 = (a4 - a3) >> 5;
  v8 = *a1;
  v9 = (__int64 *)a1[1];
  v10 = a1[2];
  if ( v7 )
  {
    if ( v7 <= (a1[2] - (__int64)v9) >> 5 )
    {
      if ( v7 >= ((char *)v9 - (char *)a2) >> 5 )
      {
        v24 = std::_Uninitialized_move<winrt::immersive_shell_component::service_description *>(
                (__int64)a2,
                (__int64)v9,
                &a2[4 * v7]);
        *v25 = v24;
        std::_Destroy_range<std::allocator<winrt::immersive_shell_component::service_description>>(a2, v26);
      }
      else
      {
        v21 = std::_Uninitialized_move<winrt::immersive_shell_component::service_description *>(
                (__int64)&v9[-4 * v7],
                (__int64)v9,
                v9);
        *v22 = v21;
        std::_Move_backward_unchecked<winrt::immersive_shell_component::service_description *,winrt::immersive_shell_component::service_description *>(
          (__int64)a2,
          v23,
          (__int64)v9);
        std::_Destroy_range<std::allocator<winrt::immersive_shell_component::service_description>>(a2, &a2[4 * v7]);
      }
      std::_Uninitialized_copy<winrt::immersive_shell_component::service_description const *>(a3, a4, a2);
    }
    else
    {
      v11 = ((__int64)v9 - v8) >> 5;
      v12 = 0x7FFFFFFFFFFFFFFLL;
      if ( v7 > 0x7FFFFFFFFFFFFFFLL - v11 )
      {
        std::_Xlength_error((__int64)"vector too long");
      }
      v13 = v11 + v7;
      v27 = v11 + v7;
      v14 = (v10 - v8) >> 5;
      v15 = v14 >> 1;
      if ( v14 <= 0x7FFFFFFFFFFFFFFLL - (v14 >> 1) )
      {
        v12 = v15 + v14;
        if ( v15 + v14 < v13 )
        {
          v12 = v13;
        }
      }
      size_of = std::_Get_size_of_n<32>(v12);
      v17 = std::_Allocate<16,std::_Default_allocate_traits,0>(size_of);
      v18 = ((__int64)a2 - v8) >> 5;
      v29 = &v17[2 * v18 + 2 * v7];
      std::_Uninitialized_copy<winrt::immersive_shell_component::service_description const *>(a3, a4, &v17[2 * v18]);
      if ( v7 == 1 && a2 == v9 )
      {
        v19 = v17;
        v20 = v8;
      }
      else
      {
        std::_Uninitialized_move<winrt::immersive_shell_component::service_description *>(v8, (__int64)a2, v17);
        v19 = v29;
        v20 = (__int64)a2;
      }
      std::_Uninitialized_move<winrt::immersive_shell_component::service_description *>(v20, (__int64)v9, v19);
      std::vector<winrt::immersive_shell_component::service_description>::_Change_array(
        (__int64)a1,
        (__int64)v17,
        v27,
        v12);
    }
  }
}
