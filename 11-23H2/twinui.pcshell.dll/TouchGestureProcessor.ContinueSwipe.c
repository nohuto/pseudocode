/*
 * XREFs of ?ContinueSwipe@TouchGestureProcessor@@QEAAXAEBUPoint@Foundation@Windows@winrt@@0@Z
 * Callers:
 *     _lambda_cd8c6316c996060cbab4a596526042be_::operator()_winrt::Windows::UI::Internal::Input::PhysicalGestureRecognizer_
 * Callees:
 *     ??0?$test_merged_data@U_tip_TouchGestureTest@@@details@tip@@QEAA@PEAU_GUID@@W4TestRetrievalOptions@@@Z
 *     ??2@YAPEAX_K@Z
 *     ??4?$shared_ptr@UKBViewInfo@@@std@@QEAAAEAV01@$$QEAV01@@Z
 *     ??B?$tip_test@U_tip_TouchGestureTest@@@tip@@QEBA_NXZ
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?begin_update@?$test_common_data@$00@details@tip@@QEAA_NXZ
 *     ?close@?$test_data_control@U_tip_TouchGestureTest@@@tip@@QEAAXXZ
 *     ?ensure_data@?$tip_test@U_tip_TouchGestureTest@@@tip@@AEBAAEAV?$shared_ptr@V?$test_merged_data@U_tip_TouchGestureTest@@@details@tip@@@std@@XZ
 *     ?GetSwipeType@TouchGestureProcessor@@AEAA?AW4TouchGestureType@@MM@Z
 *     ?IsQuickSwipe@TouchGestureProcessor@@AEAA_NXZ
 *     ?PixelToHimetric@TouchGestureProcessor@@AEAA?AUPoint@Foundation@Windows@winrt@@AEBU2345@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
void __fastcall TouchGestureProcessor::ContinueSwipe(
        TouchGestureProcessor *this,
        const struct winrt::Windows::Foundation::Point *a2,
        const struct winrt::Windows::Foundation::Point *a3)
{
  int SwipeType; // eax
  float *v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // rcx
  __int64 v10; // rcx
  __int64 v11; // rcx
  int v12; // esi
  std::_Ref_count_base *v13; // rdi
  __int64 *v14; // rax
  __int64 v15; // rcx
  __int64 v16; // rbx
  __int64 v17; // rax
  float v18; // [rsp+20h] [rbp-50h] BYREF
  std::_Ref_count_base *v19; // [rsp+28h] [rbp-48h] BYREF
  std::_Ref_count_base *v20; // [rsp+30h] [rbp-40h]
  std::_Ref_count_base *v21[2]; // [rsp+38h] [rbp-38h] BYREF
  _DWORD v22[2]; // [rsp+48h] [rbp-28h] BYREF
  __int128 v23; // [rsp+50h] [rbp-20h]
  __int16 v24; // [rsp+60h] [rbp-10h]
  float v25; // [rsp+90h] [rbp+20h] BYREF
  float v26; // [rsp+98h] [rbp+28h] BYREF
  float v27; // [rsp+A8h] [rbp+38h] BYREF

  SwipeType = TouchGestureProcessor::GetSwipeType((__int64)this, *(float *)a2, *((float *)a2 + 1));
  if ( *(_QWORD *)this && SwipeType )
  {
    v23 = 0LL;
    v24 = 1;
    v22[0] = SwipeType;
    v22[1] = *((_DWORD *)this + 23);
    *(float *)&v23 = *TouchGestureProcessor::PixelToHimetric(v8, &v25, v7);
    *((float *)&v23 + 1) = TouchGestureProcessor::PixelToHimetric(v9, &v26, (float *)a2)[1];
    *((float *)&v23 + 2) = *TouchGestureProcessor::PixelToHimetric(v10, &v27, (float *)a3);
    *((float *)&v23 + 3) = TouchGestureProcessor::PixelToHimetric(v11, &v18, (float *)a3)[1];
    LOBYTE(v24) = TouchGestureProcessor::IsQuickSwipe(this);
    v12 = (*(__int64 (__fastcall **)(_QWORD, _DWORD *))(**(_QWORD **)this + 32LL))(*(_QWORD *)this, v22);
    *(_OWORD *)v21 = 0LL;
    v13 = (std::_Ref_count_base *)operator new(240LL);
    v19 = v13;
    *(_OWORD *)v13 = 0LL;
    *((_DWORD *)v13 + 2) = 1;
    *((_DWORD *)v13 + 3) = 1;
    *(_QWORD *)v13 = &std::_Ref_count_obj2<tip::details::test_merged_data<_tip_TouchGestureTest>>::`vftable';
    tip::details::test_merged_data<_tip_TouchGestureTest>::test_merged_data<_tip_TouchGestureTest>(
      (__int64)v13 + 16,
      0LL,
      0);
    v19 = (std::_Ref_count_base *)((char *)v13 + 16);
    v20 = v13;
    std::shared_ptr<KBViewInfo>::operator=((tagRECT *)v21, (__int64 *)&v19);
    if ( v20 )
    {
      std::_Ref_count_base::_Decref(v20);
    }
    if ( tip::tip_test<_tip_TouchGestureTest>::operator bool((__int64 *)v21) )
    {
      v14 = tip::tip_test<_tip_TouchGestureTest>::ensure_data(v21);
      v15 = v14[1];
      if ( v15 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(v15 + 8));
      }
      v16 = *v14;
      v19 = (std::_Ref_count_base *)v16;
      v20 = (std::_Ref_count_base *)v14[1];
      tip::details::test_common_data<1>::begin_update(v16 + 8);
      v17 = v16 + 204;
      if ( !v16 )
      {
        v17 = 28LL;
      }
      *(_DWORD *)v17 = v12;
      tip::test_data_control<_tip_TouchGestureTest>::close((__int64 *)&v19);
      if ( v20 )
      {
        std::_Ref_count_base::_Decref(v20);
      }
    }
    if ( v21[1] )
    {
      std::_Ref_count_base::_Decref(v21[1]);
    }
  }
}
