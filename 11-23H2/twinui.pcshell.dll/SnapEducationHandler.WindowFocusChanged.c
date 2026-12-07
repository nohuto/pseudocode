/*
 * XREFs of ?WindowFocusChanged@SnapEducationHandler@@AEAAXPEAUHWND__@@@Z
 * Callers:
 *     ?OnApplicationViewChanged@SnapEducationHandler@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z
 *     ??$emplace_front@AEBV?$time_point@Usystem_clock@chrono@std@@V?$duration@_JU?$ratio@$00$0JIJGIA@@std@@@23@@chrono@std@@@?$deque@V?$time_point@Usystem_clock@chrono@std@@V?$duration@_JU?$ratio@$00$0JIJGIA@@std@@@23@@chrono@std@@V?$allocator@V?$time_point@Usystem_clock@chrono@std@@V?$duration@_JU?$ratio@$00$0JIJGIA@@std@@@23@@chrono@std@@@3@@std@@QEAA?A_TAEBV?$time_point@Usystem_clock@chrono@std@@V?$duration@_JU?$ratio@$00$0JIJGIA@@std@@@23@@chrono@1@@Z
 *     ??$emplace_front@UApplicationViewHistory@SnapEducationHandler@@@?$deque@UApplicationViewHistory@SnapEducationHandler@@V?$allocator@UApplicationViewHistory@SnapEducationHandler@@@std@@@std@@QEAA?A_T$$QEAUApplicationViewHistory@SnapEducationHandler@@@Z
 *     ??$move@V?$_Deque_iterator@V?$_Deque_val@U?$_Deque_simple_types@_K@std@@@std@@@std@@V12@@std@@YA?AV?$_Deque_iterator@V?$_Deque_val@U?$_Deque_simple_types@_K@std@@@std@@@0@V10@00@Z
 *     ??0?$deque@V?$time_point@Usystem_clock@chrono@std@@V?$duration@_JU?$ratio@$00$0JIJGIA@@std@@@23@@chrono@std@@V?$allocator@V?$time_point@Usystem_clock@chrono@std@@V?$duration@_JU?$ratio@$00$0JIJGIA@@std@@@23@@chrono@std@@@3@@std@@QEAA@AEBV01@@Z
 *     ??3@YAXPEAX_K@Z
 *     ?__private_GetVariant@?$FeatureImpl@U__WilFeatureTraits_Feature_SETest@@@details@wil@@QEAA?AW4Variant_SETest@@W4VariantReportingKind@3@_N@Z
 *     ?_Copy_assign@?$deque@V?$time_point@Usystem_clock@chrono@std@@V?$duration@_JU?$ratio@$00$0JIJGIA@@std@@@23@@chrono@std@@V?$allocator@V?$time_point@Usystem_clock@chrono@std@@V?$duration@_JU?$ratio@$00$0JIJGIA@@std@@@23@@chrono@std@@@3@@std@@QEAAXAEBV12@U?$integral_constant@_N$0A@@2@@Z
 *     ?_Tidy@?$deque@V?$time_point@Usystem_clock@chrono@std@@V?$duration@_JU?$ratio@$00$0JIJGIA@@std@@@23@@chrono@std@@V?$allocator@V?$time_point@Usystem_clock@chrono@std@@V?$duration@_JU?$ratio@$00$0JIJGIA@@std@@@23@@chrono@std@@@3@@std@@AEAAXXZ
 *     ?erase@?$deque@UApplicationViewHistory@SnapEducationHandler@@V?$allocator@UApplicationViewHistory@SnapEducationHandler@@@std@@@std@@QEAA?AV?$_Deque_iterator@V?$_Deque_val@U?$_Deque_simple_types@UApplicationViewHistory@SnapEducationHandler@@@std@@@std@@@2@V?$_Deque_const_iterator@V?$_Deque_val@U?$_Deque_simple_types@UApplicationViewHistory@SnapEducationHandler@@@std@@@std@@@2@0@Z
 *     ?GetCachedVariantState@?$FeatureImpl@U__WilFeatureTraits_Feature_SETest@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ
 *     std::upper_bound_std::_Deque_iterator_std::_Deque_val_std::_Deque_simple_types_std::chrono::time_point_std::chrono::system_clock_std::chrono::duration___int64_std::ratio_1_10000000____________std::chrono::time_point_std::chrono::system_clock_std::chrono::duration___int64_std::ratio_1_10000000_______lambda_3c1e3ee608574e619dcb5347f682450c___
 */

// Hidden C++ exception states: #wind=2
void __fastcall SnapEducationHandler::WindowFocusChanged(SnapEducationHandler *this, HWND a2)
{
  int v4; // eax
  __int64 ticks; // rdi
  __int64 v6; // rbx
  _QWORD *v7; // rax
  __int64 *v8; // rsi
  __int64 v9; // r14
  __int64 *v10; // r15
  __int64 v11; // rdx
  __int64 v12; // rax
  __int64 v13; // r8
  _QWORD *v14; // r12
  __int64 v15; // rax
  __int64 *v16; // r15
  __int64 *v17; // rbx
  __int64 *v18; // rcx
  signed __int64 v19; // r14
  void *v20; // rcx
  void *v21; // rcx
  __int64 v22; // rdx
  __int64 v23; // r8
  __int64 v24; // rcx
  __int64 v25; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v26; // [rsp+40h] [rbp-C8h]
  __int64 v27; // [rsp+48h] [rbp-C0h]
  __int64 v28; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v29; // [rsp+58h] [rbp-B0h]
  __m256i v30; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v31; // [rsp+80h] [rbp-88h]
  __int64 v32; // [rsp+88h] [rbp-80h]
  __int64 *v33[2]; // [rsp+90h] [rbp-78h] BYREF
  __int64 v34; // [rsp+A0h] [rbp-68h]
  _QWORD v35[2]; // [rsp+A8h] [rbp-60h] BYREF
  void *v36[5]; // [rsp+B8h] [rbp-50h] BYREF
  __int64 *v37; // [rsp+E0h] [rbp-28h] BYREF
  __int64 v38[4]; // [rsp+F8h] [rbp-10h] BYREF
  __int64 v39; // [rsp+148h] [rbp+40h] BYREF

  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_SETest>::__private_GetVariant((volatile signed __int64 *)&`wil::Feature<__WilFeatureTraits_Feature_SETest>::GetImpl'::`2'::impl) == 1 )
  {
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_SETest>::GetCachedVariantState(
      (volatile signed __int64 *)&`wil::Feature<__WilFeatureTraits_Feature_SETest>::GetImpl'::`2'::impl,
      (__int64)&v39);
    v4 = HIDWORD(v39);
  }
  else
  {
    v4 = 1966852;
  }
  *((_DWORD *)this + 6) = v4;
  ticks = _Xtime_get_ticks();
  v6 = ticks - 10000000LL * *((unsigned __int8 *)this + 26);
  v39 = v6;
  memset(&v30.m256i_u64[1], 0, 24);
  v31 = 0LL;
  v32 = 0LL;
  v7 = std::_Allocate<16,std::_Default_allocate_traits,0>(16LL);
  v7[1] = 0LL;
  v30.m256i_i64[1] = (__int64)v7;
  *v7 = &v30.m256i_i64[1];
  v8 = (__int64 *)((char *)this + 32);
  v9 = v8[3];
  v10 = (__int64 *)*v8;
  while ( 1 )
  {
    v11 = v8[3] + v8[4];
    if ( v9 == v11 )
    {
      break;
    }
    if ( v10 )
    {
      v12 = *v10;
    }
    else
    {
      v12 = 0LL;
    }
    v13 = *(_QWORD *)(*(_QWORD *)(v12 + 8) + 8 * (v9 & (*(_QWORD *)(v12 + 16) - 1LL)));
    v14 = (_QWORD *)(v13 + 8);
    if ( v6 >= *(_QWORD *)(v13 + 8) )
    {
      if ( v8 )
      {
        v15 = *v8;
      }
      else
      {
        v15 = 0LL;
      }
      v29 = 0LL;
      v28 = v15;
      v30.m256i_i64[0] = v11;
      v26 = 0LL;
      v25 = (__int64)v10;
      v27 = v9;
      std::deque<SnapEducationHandler::ApplicationViewHistory>::erase(v8, v33, (__int64)&v25, (__int64)&v28);
      break;
    }
    if ( *(HWND *)v13 == a2 )
    {
      if ( &v30.m256i_u64[1] != (unsigned __int64 *)(v13 + 16) )
      {
        std::deque<std::chrono::time_point<std::chrono::system_clock,std::chrono::duration<__int64,std::ratio<1,10000000>>>>::_Copy_assign(
          &v30.m256i_i64[1],
          (_QWORD *)(v13 + 16),
          v13);
      }
      std::deque<std::chrono::time_point<std::chrono::system_clock,std::chrono::duration<__int64,std::ratio<1,10000000>>>>::emplace_front<std::chrono::time_point<std::chrono::system_clock,std::chrono::duration<__int64,std::ratio<1,10000000>>> const &>(
        (__int64)&v30.m256i_i64[1],
        v14);
      v26 = 0LL;
      v25 = (__int64)v10;
      v27 = v9 + 1;
      v29 = 0LL;
      v28 = (__int64)v10;
      v30.m256i_i64[0] = v9;
      std::deque<SnapEducationHandler::ApplicationViewHistory>::erase(v8, v33, (__int64)&v28, (__int64)&v25);
      v10 = v33[0];
      v9 = v34;
    }
    else
    {
      ++v9;
    }
  }
  v16 = (__int64 *)(v31 + v32);
  v29 = 0LL;
  v30.m256i_i64[0] = v31 + v32;
  v17 = (__int64 *)v30.m256i_i64[1];
  v28 = v30.m256i_i64[1];
  v26 = 0LL;
  v27 = v31;
  v25 = v30.m256i_i64[1];
  v18 = std::upper_bound_std::_Deque_iterator_std::_Deque_val_std::_Deque_simple_types_std::chrono::time_point_std::chrono::system_clock_std::chrono::duration___int64_std::ratio_1_10000000____________std::chrono::time_point_std::chrono::system_clock_std::chrono::duration___int64_std::ratio_1_10000000_______lambda_3c1e3ee608574e619dcb5347f682450c___(
          &v37,
          (__int64)&v25,
          (__int64)&v28,
          &v39)[2];
  v19 = (char *)v16 - (char *)v18;
  if ( v16 != v18 )
  {
    v29 = 0LL;
    v28 = (__int64)v17;
    v30.m256i_i64[0] = (__int64)v18;
    v26 = 0LL;
    v27 = (__int64)v16;
    v25 = (__int64)v17;
    v33[1] = 0LL;
    v33[0] = v17;
    v34 = (__int64)v16;
    std::move<std::_Deque_iterator<std::_Deque_val<std::_Deque_simple_types<unsigned __int64>>>,std::_Deque_iterator<std::_Deque_val<std::_Deque_simple_types<unsigned __int64>>>>(
      v38,
      (__int64)v33,
      (__int64)&v25,
      (__int64)&v28);
    v22 = v32;
    v23 = v31;
    do
    {
      v24 = v23 & -(__int64)(--v22 != 0);
      v23 = v24;
      --v19;
    }
    while ( v19 );
    v32 = v22;
    v31 = v24;
  }
  v35[0] = a2;
  v35[1] = ticks;
  std::deque<std::chrono::time_point<std::chrono::system_clock,std::chrono::duration<__int64,std::ratio<1,10000000>>>>::deque<std::chrono::time_point<std::chrono::system_clock,std::chrono::duration<__int64,std::ratio<1,10000000>>>>(
    v36,
    &v30.m256i_i64[1]);
  std::deque<SnapEducationHandler::ApplicationViewHistory>::emplace_front<SnapEducationHandler::ApplicationViewHistory>(
    v8,
    v35);
  std::deque<std::chrono::time_point<std::chrono::system_clock,std::chrono::duration<__int64,std::ratio<1,10000000>>>>::_Tidy(v36);
  v20 = v36[0];
  v36[0] = 0LL;
  operator delete(v20);
  std::deque<std::chrono::time_point<std::chrono::system_clock,std::chrono::duration<__int64,std::ratio<1,10000000>>>>::_Tidy(&v30.m256i_i64[1]);
  v21 = (void *)v30.m256i_i64[1];
  v30.m256i_i64[1] = 0LL;
  operator delete(v21);
}
