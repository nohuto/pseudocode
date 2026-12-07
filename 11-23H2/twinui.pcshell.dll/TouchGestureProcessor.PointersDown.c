/*
 * XREFs of ?PointersDown@TouchGestureProcessor@@QEAAXI@Z
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_f4166e70fe1a3f6ebbab251e60ef156b__void_::_Do_call
 * Callees:
 *     ??0?$test_merged_data@U_tip_TouchGestureTest@@@details@tip@@QEAA@PEAU_GUID@@W4TestRetrievalOptions@@@Z
 *     ??2@YAPEAX_K@Z
 *     ??4?$shared_ptr@UKBViewInfo@@@std@@QEAAAEAV01@$$QEAV01@@Z
 *     ??B?$tip_test@U_tip_TouchGestureTest@@@tip@@QEBA_NXZ
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?begin_update@?$test_common_data@$00@details@tip@@QEAA_NXZ
 *     ?close@?$test_data_control@U_tip_TouchGestureTest@@@tip@@QEAAXXZ
 *     ?ensure_data@?$tip_test@U_tip_TouchGestureTest@@@tip@@AEBAAEAV?$shared_ptr@V?$test_merged_data@U_tip_TouchGestureTest@@@details@tip@@@std@@XZ
 *     ?GetTouchGestureTarget@TouchGestureSettings@@QEAA?AU?$com_ptr@UITouchSwipe@@@winrt@@IW4TouchGestureType@@@Z
 *     ?PointersDown@TouchGestureTelemetry@@SAXXZ
 *     ?unconditional_release_ref@?$com_ptr@UISnapComponent@@@winrt@@AEAAXXZ
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=3
void __fastcall TouchGestureProcessor::PointersDown(TouchGestureProcessor *this, int a2)
{
  std::_Ref_count_base *v4; // rdi
  __int64 *v5; // rax
  __int64 v6; // rcx
  __int64 v7; // rbx
  __int64 v8; // rax
  __int64 v9; // rax
  void *v10; // rax
  std::_Ref_count_base *v11; // rdi
  __int64 *v12; // rax
  __int64 v13; // rcx
  __int64 v14; // rbx
  __int64 v15; // rax
  __int64 *v16; // rcx
  __int64 *i; // rax
  __int64 *j; // rcx
  int v19; // r15d
  std::_Ref_count_base *v20; // rdi
  __int64 *v21; // rax
  __int64 v22; // rcx
  __int64 v23; // rbx
  __int64 v24; // rax
  std::_Ref_count_base *v25; // rcx
  _QWORD *v26; // rdi
  void *v27; // rbx
  _DWORD *v28; // [rsp+20h] [rbp-69h] BYREF
  std::_Ref_count_base *v29; // [rsp+28h] [rbp-61h]
  __int64 v30; // [rsp+30h] [rbp-59h] BYREF
  std::_Ref_count_base *v31; // [rsp+38h] [rbp-51h]
  std::_Ref_count_base *v32[2]; // [rsp+40h] [rbp-49h] BYREF
  std::_Ref_count_base *v33[2]; // [rsp+50h] [rbp-39h] BYREF
  std::_Ref_count_base *v34[2]; // [rsp+60h] [rbp-29h] BYREF
  _DWORD *v35; // [rsp+70h] [rbp-19h] BYREF
  std::_Ref_count_base *v36; // [rsp+78h] [rbp-11h]
  __int64 v37; // [rsp+80h] [rbp-9h] BYREF
  std::_Ref_count_base *v38; // [rsp+88h] [rbp-1h]
  _DWORD *v39; // [rsp+90h] [rbp+7h] BYREF
  std::_Ref_count_base *v40; // [rsp+98h] [rbp+Fh]
  _DWORD v41[2]; // [rsp+A0h] [rbp+17h] BYREF
  __int128 v42; // [rsp+A8h] [rbp+1Fh]
  __int16 v43; // [rsp+B8h] [rbp+2Fh]
  void *v44; // [rsp+F0h] [rbp+67h] BYREF
  std::_Ref_count_base *v45; // [rsp+100h] [rbp+77h]

  if ( (*(_BYTE *)(*((_QWORD *)this + 2) + 32LL) & 1) != 0 )
  {
    *(_OWORD *)v32 = 0LL;
    v4 = (std::_Ref_count_base *)operator new(240LL);
    v45 = v4;
    *(_OWORD *)v4 = 0LL;
    *((_DWORD *)v4 + 2) = 1;
    *((_DWORD *)v4 + 3) = 1;
    *(_QWORD *)v4 = &std::_Ref_count_obj2<tip::details::test_merged_data<_tip_TouchGestureTest>>::`vftable';
    tip::details::test_merged_data<_tip_TouchGestureTest>::test_merged_data<_tip_TouchGestureTest>(
      (__int64)v4 + 16,
      0LL,
      0);
    v28 = (_DWORD *)((char *)v4 + 16);
    v29 = v4;
    std::shared_ptr<KBViewInfo>::operator=(v32, (__int64 *)&v28);
    if ( v29 )
    {
      std::_Ref_count_base::_Decref(v29);
    }
    if ( tip::tip_test<_tip_TouchGestureTest>::operator bool((__int64 *)v32) )
    {
      v5 = tip::tip_test<_tip_TouchGestureTest>::ensure_data(v32);
      v6 = v5[1];
      if ( v6 )
      {
        _InterlockedAdd((volatile signed __int32 *)(v6 + 8), 1u);
      }
      v7 = *v5;
      v30 = v7;
      v31 = (std::_Ref_count_base *)v5[1];
      tip::details::test_common_data<1>::begin_update(v7 + 8);
      v8 = v7 + 184;
      if ( !v7 )
      {
        v8 = 8LL;
      }
      *(_DWORD *)v8 = 1;
      v9 = v7 + 188;
      if ( !v7 )
      {
        v9 = 12LL;
      }
      *(_DWORD *)v9 = a2;
      tip::test_data_control<_tip_TouchGestureTest>::close(&v30);
      tip::test_data_control<_tip_TouchGestureTest>::close(&v30);
      if ( v31 )
      {
        std::_Ref_count_base::_Decref(v31);
      }
    }
    if ( v32[1] )
    {
      std::_Ref_count_base::_Decref(v32[1]);
    }
    TouchGestureSettings::GetTouchGestureTarget(*((_QWORD *)this + 2), &v44, a2, 1);
    v10 = v44;
    if ( v44 )
    {
      *(_OWORD *)v33 = 0LL;
      v11 = (std::_Ref_count_base *)operator new(240LL);
      v45 = v11;
      *(_OWORD *)v11 = 0LL;
      *((_DWORD *)v11 + 2) = 1;
      *((_DWORD *)v11 + 3) = 1;
      *(_QWORD *)v11 = &std::_Ref_count_obj2<tip::details::test_merged_data<_tip_TouchGestureTest>>::`vftable';
      tip::details::test_merged_data<_tip_TouchGestureTest>::test_merged_data<_tip_TouchGestureTest>(
        (__int64)v11 + 16,
        0LL,
        0);
      v35 = (_DWORD *)((char *)v11 + 16);
      v36 = v11;
      std::shared_ptr<KBViewInfo>::operator=(v33, (__int64 *)&v35);
      if ( v36 )
      {
        std::_Ref_count_base::_Decref(v36);
      }
      if ( tip::tip_test<_tip_TouchGestureTest>::operator bool((__int64 *)v33) )
      {
        v12 = tip::tip_test<_tip_TouchGestureTest>::ensure_data(v33);
        v13 = v12[1];
        if ( v13 )
        {
          _InterlockedAdd((volatile signed __int32 *)(v13 + 8), 1u);
        }
        v14 = *v12;
        v37 = v14;
        v38 = (std::_Ref_count_base *)v12[1];
        tip::details::test_common_data<1>::begin_update(v14 + 8);
        v15 = v14 + 192;
        if ( !v14 )
        {
          v15 = 16LL;
        }
        *(_BYTE *)v15 = 1;
        tip::test_data_control<_tip_TouchGestureTest>::close(&v37);
        if ( v38 )
        {
          std::_Ref_count_base::_Decref(v38);
        }
      }
      if ( v33[1] )
      {
        std::_Ref_count_base::_Decref(v33[1]);
      }
      v42 = 0LL;
      v43 = 1;
      v41[0] = 1;
      v41[1] = a2;
      v16 = (__int64 *)*((_QWORD *)this + 15);
      if ( *((_BYTE *)v16 + 25) )
      {
        i = (__int64 *)v16[2];
      }
      else
      {
        i = (__int64 *)*v16;
        if ( *(_BYTE *)(*v16 + 25) )
        {
          for ( i = (__int64 *)v16[1]; !*((_BYTE *)i + 25) && v16 == (__int64 *)*i; i = (__int64 *)i[1] )
          {
            v16 = i;
          }
          if ( *((_BYTE *)v16 + 25) )
          {
            i = v16;
          }
        }
        else
        {
          for ( j = (__int64 *)i[2]; !*((_BYTE *)j + 25); j = (__int64 *)j[2] )
          {
            i = j;
          }
        }
      }
      v19 = (*(__int64 (__fastcall **)(void *, _QWORD, _DWORD *))(*(_QWORD *)v44 + 24LL))(
              v44,
              *((unsigned int *)i + 7),
              v41);
      *(_OWORD *)v34 = 0LL;
      v20 = (std::_Ref_count_base *)operator new(240LL);
      v45 = v20;
      *(_OWORD *)v20 = 0LL;
      *((_DWORD *)v20 + 2) = 1;
      *((_DWORD *)v20 + 3) = 1;
      *(_QWORD *)v20 = &std::_Ref_count_obj2<tip::details::test_merged_data<_tip_TouchGestureTest>>::`vftable';
      tip::details::test_merged_data<_tip_TouchGestureTest>::test_merged_data<_tip_TouchGestureTest>(
        (__int64)v20 + 16,
        0LL,
        0);
      v39 = (_DWORD *)((char *)v20 + 16);
      v40 = v20;
      std::shared_ptr<KBViewInfo>::operator=(v34, (__int64 *)&v39);
      if ( v40 )
      {
        std::_Ref_count_base::_Decref(v40);
      }
      if ( tip::tip_test<_tip_TouchGestureTest>::operator bool((__int64 *)v34) )
      {
        v21 = tip::tip_test<_tip_TouchGestureTest>::ensure_data(v34);
        v22 = v21[1];
        if ( v22 )
        {
          _InterlockedAdd((volatile signed __int32 *)(v22 + 8), 1u);
        }
        v23 = *v21;
        v28 = (_DWORD *)v23;
        v29 = (std::_Ref_count_base *)v21[1];
        tip::details::test_common_data<1>::begin_update(v23 + 8);
        v24 = v23 + 196;
        if ( !v23 )
        {
          v24 = 20LL;
        }
        *(_DWORD *)v24 = v19;
        tip::test_data_control<_tip_TouchGestureTest>::close((__int64 *)&v28);
        if ( v29 )
        {
          std::_Ref_count_base::_Decref(v29);
        }
      }
      v25 = v34[1];
      if ( v34[1] )
      {
        std::_Ref_count_base::_Decref(v34[1]);
      }
      *((_DWORD *)this + 23) = a2;
      v26 = (_QWORD *)((char *)this + 8);
      v27 = v44;
      if ( *((void **)this + 1) != v44 )
      {
        if ( *v26 )
        {
          winrt::com_ptr<ISnapComponent>::unconditional_release_ref((__int64 *)this + 1);
        }
        *v26 = v27;
        if ( v27 )
        {
          (*(void (__fastcall **)(void *))(*(_QWORD *)v27 + 8LL))(v27);
        }
      }
      TouchGestureTelemetry::PointersDown((__int64)v25);
      v10 = v44;
    }
    if ( v10 )
    {
      winrt::com_ptr<ISnapComponent>::unconditional_release_ref((__int64 *)&v44);
    }
  }
}
