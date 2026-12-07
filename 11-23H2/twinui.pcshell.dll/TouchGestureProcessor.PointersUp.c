/*
 * XREFs of ?PointersUp@TouchGestureProcessor@@QEAAXXZ
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_820147081c2ae6f68f1e5a53cf83334d__void_::_Do_call
 * Callees:
 *     ??0?$test_merged_data@U_tip_TouchGestureTest@@@details@tip@@QEAA@PEAU_GUID@@W4TestRetrievalOptions@@@Z
 *     ??2@YAPEAX_K@Z
 *     ??4?$com_ptr@UITouchSwipe@@@winrt@@QEAAAEAU01@$$QEAU01@@Z
 *     ??4?$shared_ptr@UKBViewInfo@@@std@@QEAAAEAV01@$$QEAV01@@Z
 *     ??B?$tip_test@U_tip_TouchGestureTest@@@tip@@QEBA_NXZ
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?begin_update@?$test_common_data@$00@details@tip@@QEAA_NXZ
 *     ?close@?$test_data_control@U_tip_TouchGestureTest@@@tip@@QEAAXXZ
 *     ?ensure_data@?$tip_test@U_tip_TouchGestureTest@@@tip@@AEBAAEAV?$shared_ptr@V?$test_merged_data@U_tip_TouchGestureTest@@@details@tip@@@std@@XZ
 *     ?PointersUp@TouchGestureTelemetry@@SAXXZ
 *     ?unconditional_release_ref@?$com_ptr@UISnapComponent@@@winrt@@AEAAXXZ
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
void __fastcall TouchGestureProcessor::PointersUp(TouchGestureProcessor *this)
{
  __int64 *v1; // rsi
  __int64 *v2; // rcx
  __int64 v3; // rax
  int v4; // r14d
  std::_Ref_count_base *v5; // rdi
  __int64 *v6; // rax
  __int64 v7; // rcx
  __int64 v8; // rbx
  __int64 v9; // rax
  std::_Ref_count_base *v10; // rdi
  __int64 *v11; // rax
  __int64 v12; // rcx
  __int64 v13; // rbx
  __int64 v14; // rax
  std::_Ref_count_base *v15; // rcx
  std::_Ref_count_base *v16[2]; // [rsp+20h] [rbp-29h] BYREF
  std::_Ref_count_base *v17[2]; // [rsp+30h] [rbp-19h] BYREF
  _DWORD *v18; // [rsp+40h] [rbp-9h] BYREF
  std::_Ref_count_base *v19; // [rsp+48h] [rbp-1h]
  __int64 v20; // [rsp+50h] [rbp+7h] BYREF
  std::_Ref_count_base *v21; // [rsp+58h] [rbp+Fh]
  _DWORD *v22; // [rsp+60h] [rbp+17h] BYREF
  std::_Ref_count_base *v23; // [rsp+68h] [rbp+1Fh]
  _DWORD v24[2]; // [rsp+70h] [rbp+27h] BYREF
  __int128 v25; // [rsp+78h] [rbp+2Fh]
  __int16 v26; // [rsp+88h] [rbp+3Fh]
  std::_Ref_count_base *v27; // [rsp+B0h] [rbp+67h] BYREF
  std::_Ref_count_base *v28; // [rsp+B8h] [rbp+6Fh]

  *((_BYTE *)this + 104) = 0;
  v1 = (__int64 *)((char *)this + 8);
  v2 = (__int64 *)*((_QWORD *)this + 1);
  if ( v2 )
  {
    v3 = *v2;
    v24[0] = 0;
    v24[1] = 0;
    v25 = 0LL;
    v26 = 1;
    v4 = (*(__int64 (__fastcall **)(__int64 *, _DWORD *))(v3 + 40))(v2, v24);
    *(_OWORD *)v16 = 0LL;
    v5 = (std::_Ref_count_base *)operator new(240LL);
    v27 = v5;
    *(_OWORD *)v5 = 0LL;
    *((_DWORD *)v5 + 2) = 1;
    *((_DWORD *)v5 + 3) = 1;
    *(_QWORD *)v5 = &std::_Ref_count_obj2<tip::details::test_merged_data<_tip_TouchGestureTest>>::`vftable';
    tip::details::test_merged_data<_tip_TouchGestureTest>::test_merged_data<_tip_TouchGestureTest>(
      (__int64)v5 + 16,
      0LL,
      0);
    v18 = (_DWORD *)((char *)v5 + 16);
    v19 = v5;
    std::shared_ptr<KBViewInfo>::operator=(v16, (__int64 *)&v18);
    if ( v19 )
    {
      std::_Ref_count_base::_Decref(v19);
    }
    if ( tip::tip_test<_tip_TouchGestureTest>::operator bool((__int64 *)v16) )
    {
      v6 = tip::tip_test<_tip_TouchGestureTest>::ensure_data(v16);
      v7 = v6[1];
      if ( v7 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(v7 + 8));
      }
      v8 = *v6;
      v20 = v8;
      v21 = (std::_Ref_count_base *)v6[1];
      tip::details::test_common_data<1>::begin_update(v8 + 8);
      v9 = v8 + 208;
      if ( !v8 )
      {
        v9 = 32LL;
      }
      *(_DWORD *)v9 = v4;
      tip::test_data_control<_tip_TouchGestureTest>::close(&v20);
      if ( v21 )
      {
        std::_Ref_count_base::_Decref(v21);
      }
    }
    if ( v16[1] )
    {
      std::_Ref_count_base::_Decref(v16[1]);
    }
    v27 = 0LL;
    winrt::com_ptr<ITouchSwipe>::operator=(v1, (__int64 *)&v27);
    if ( v27 )
    {
      winrt::com_ptr<ISnapComponent>::unconditional_release_ref((__int64 *)&v27);
    }
    *(_OWORD *)v17 = 0LL;
    v10 = (std::_Ref_count_base *)operator new(240LL);
    v28 = v10;
    *(_OWORD *)v10 = 0LL;
    *((_DWORD *)v10 + 2) = 1;
    *((_DWORD *)v10 + 3) = 1;
    *(_QWORD *)v10 = &std::_Ref_count_obj2<tip::details::test_merged_data<_tip_TouchGestureTest>>::`vftable';
    tip::details::test_merged_data<_tip_TouchGestureTest>::test_merged_data<_tip_TouchGestureTest>(
      (__int64)v10 + 16,
      0LL,
      0);
    v22 = (_DWORD *)((char *)v10 + 16);
    v23 = v10;
    std::shared_ptr<KBViewInfo>::operator=(v17, (__int64 *)&v22);
    if ( v23 )
    {
      std::_Ref_count_base::_Decref(v23);
    }
    if ( tip::tip_test<_tip_TouchGestureTest>::operator bool((__int64 *)v17) )
    {
      v11 = tip::tip_test<_tip_TouchGestureTest>::ensure_data(v17);
      v12 = v11[1];
      if ( v12 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(v12 + 8));
      }
      v13 = *v11;
      v18 = (_DWORD *)v13;
      v19 = (std::_Ref_count_base *)v11[1];
      tip::details::test_common_data<1>::begin_update(v13 + 8);
      v14 = v13 + 194;
      if ( !v13 )
      {
        v14 = 18LL;
      }
      *(_BYTE *)v14 = 1;
      tip::test_data_control<_tip_TouchGestureTest>::close((__int64 *)&v18);
      if ( v19 )
      {
        std::_Ref_count_base::_Decref(v19);
      }
    }
    v15 = v17[1];
    if ( v17[1] )
    {
      std::_Ref_count_base::_Decref(v17[1]);
    }
    TouchGestureTelemetry::PointersUp((__int64)v15);
  }
}
