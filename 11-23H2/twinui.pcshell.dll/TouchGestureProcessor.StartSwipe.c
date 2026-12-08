/*
 * XREFs of ?StartSwipe@TouchGestureProcessor@@QEAAXIAEBUPoint@Foundation@Windows@winrt@@@Z
 * Callers:
 *     _lambda_cd8c6316c996060cbab4a596526042be_::operator()_winrt::Windows::UI::Internal::Input::PhysicalGestureRecognizer_
 * Callees:
 *     ??$ReportTouchSwipePerformed@IAEAIAEBMAEBM_NU?$com_ptr@UIServiceProvider@@@winrt@@@TouchGestureTelemetry@@SAX$$QEAIAEAIAEBM2$$QEA_N$$QEAU?$com_ptr@UIServiceProvider@@@winrt@@@Z
 *     ??0?$test_merged_data@U_tip_TouchGestureTest@@@details@tip@@QEAA@PEAU_GUID@@W4TestRetrievalOptions@@@Z
 *     ??2@YAPEAX_K@Z
 *     ??4?$com_ptr@UITouchSwipe@@@winrt@@QEAAAEAU01@$$QEAU01@@Z
 *     ??4?$shared_ptr@UKBViewInfo@@@std@@QEAAAEAV01@$$QEAV01@@Z
 *     ??B?$tip_test@U_tip_TouchGestureTest@@@tip@@QEBA_NXZ
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?begin_update@?$test_common_data@$00@details@tip@@QEAA_NXZ
 *     ?close@?$test_data_control@U_tip_TouchGestureTest@@@tip@@QEAAXXZ
 *     ?ensure_data@?$tip_test@U_tip_TouchGestureTest@@@tip@@AEBAAEAV?$shared_ptr@V?$test_merged_data@U_tip_TouchGestureTest@@@details@tip@@@std@@XZ
 *     ?FinishPreviousGestureIfNeeded@TouchGestureProcessor@@AEAAXAEBU?$com_ptr@UITouchSwipe@@@winrt@@@Z
 *     ?GetSwipeType@TouchGestureProcessor@@AEAA?AW4TouchGestureType@@MM@Z
 *     ?GetTouchGestureTarget@TouchGestureSettings@@QEAA?AU?$com_ptr@UITouchSwipe@@@winrt@@IW4TouchGestureType@@@Z
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?now@steady_clock@chrono@std@@SA?AV?$time_point@Usteady_clock@chrono@std@@V?$duration@_JU?$ratio@$00$0DLJKMKAA@@std@@@23@@23@XZ
 *     ?PixelToHimetric@TouchGestureProcessor@@AEAA?AUPoint@Foundation@Windows@winrt@@AEBU2345@@Z
 *     ?TouchSwipeStarted@TouchGestureTelemetry@@SAXXZ
 *     ?unconditional_release_ref@?$com_ptr@UISnapComponent@@@winrt@@AEAAXXZ
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=3
void __fastcall TouchGestureProcessor::StartSwipe(
        TouchGestureProcessor *this,
        int a2,
        const struct winrt::Windows::Foundation::Point *a3)
{
  int v5; // edx
  int SwipeType; // r14d
  int v7; // r15d
  _DWORD *v8; // rdi
  __int64 *v9; // rax
  __int64 v10; // rcx
  __int64 v11; // rbx
  __int64 v12; // rax
  __int64 *v13; // rax
  __int64 v14; // rcx
  __int64 v15; // rbx
  __int64 v16; // rax
  std::_Ref_count_base *v17; // rdi
  __int64 *v18; // rax
  __int64 v19; // rcx
  __int64 v20; // rbx
  __int64 v21; // rax
  __int64 *v22; // rax
  __int64 v23; // rcx
  float *Ptr; // r13
  __int64 v25; // rcx
  __int64 *v26; // rcx
  __int64 *i; // rax
  __int64 *j; // rcx
  int v29; // r14d
  std::_Ref_count_base *v30; // rdi
  void **v31; // rax
  volatile signed __int32 *v32; // rcx
  void *v33; // rbx
  __int64 v34; // rax
  PVOID v35; // rbx
  __int64 v36; // rcx
  __int64 *v37; // rcx
  __int64 *k; // rax
  __int64 *m; // rcx
  RTL_SRWLOCK v40; // [rsp+30h] [rbp-D0h] BYREF
  RTL_SRWLOCK v41; // [rsp+38h] [rbp-C8h] BYREF
  std::_Ref_count_base *v42; // [rsp+40h] [rbp-C0h]
  std::_Ref_count_base *v43[2]; // [rsp+48h] [rbp-B8h] BYREF
  std::_Ref_count_base *v44[2]; // [rsp+58h] [rbp-A8h] BYREF
  std::_Ref_count_base *v45[2]; // [rsp+68h] [rbp-98h] BYREF
  _DWORD v46[2]; // [rsp+78h] [rbp-88h] BYREF
  __int128 v47; // [rsp+80h] [rbp-80h]
  __int16 v48; // [rsp+90h] [rbp-70h]
  std::_Ref_count_base *v49; // [rsp+98h] [rbp-68h]
  __int64 v50; // [rsp+A0h] [rbp-60h] BYREF
  std::_Ref_count_base *v51; // [rsp+A8h] [rbp-58h]
  __int64 v52; // [rsp+B0h] [rbp-50h] BYREF
  std::_Ref_count_base *v53; // [rsp+B8h] [rbp-48h]
  _DWORD *v54; // [rsp+C0h] [rbp-40h] BYREF
  std::_Ref_count_base *v55; // [rsp+C8h] [rbp-38h]
  __int64 v56; // [rsp+D0h] [rbp-30h] BYREF
  std::_Ref_count_base *v57; // [rsp+D8h] [rbp-28h]
  _DWORD *v58; // [rsp+E0h] [rbp-20h] BYREF
  std::_Ref_count_base *v59; // [rsp+E8h] [rbp-18h]
  __int64 v60; // [rsp+F0h] [rbp-10h] BYREF
  float v61; // [rsp+F8h] [rbp-8h] BYREF
  float v62[16]; // [rsp+100h] [rbp+0h] BYREF
  RTL_SRWLOCK v63; // [rsp+160h] [rbp+60h] BYREF
  _DWORD *v64; // [rsp+168h] [rbp+68h] BYREF

  v63.Ptr = a3;
  SwipeType = TouchGestureProcessor::GetSwipeType((__int64)this, *(float *)a3, *((float *)a3 + 1));
  if ( SwipeType )
  {
    v7 = v5;
    if ( *((_QWORD *)this + 1) )
    {
      v7 = *((_DWORD *)this + 23);
    }
    *(_OWORD *)v43 = 0LL;
    v8 = operator new(240LL);
    v64 = v8;
    *(_OWORD *)v8 = 0LL;
    v8[2] = 1;
    v8[3] = 1;
    *(_QWORD *)v8 = &std::_Ref_count_obj2<tip::details::test_merged_data<_tip_TouchGestureTest>>::`vftable';
    tip::details::test_merged_data<_tip_TouchGestureTest>::test_merged_data<_tip_TouchGestureTest>(
      (__int64)(v8 + 4),
      0LL,
      0);
    v41.Ptr = v8 + 4;
    v42 = (std::_Ref_count_base *)v8;
    std::shared_ptr<KBViewInfo>::operator=((tagRECT *)v43, (__int64 *)&v41);
    if ( v42 )
    {
      std::_Ref_count_base::_Decref(v42);
    }
    if ( tip::tip_test<_tip_TouchGestureTest>::operator bool((__int64 *)v43) )
    {
      v9 = tip::tip_test<_tip_TouchGestureTest>::ensure_data(v43);
      v10 = v9[1];
      if ( v10 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(v10 + 8));
      }
      v11 = *v9;
      v50 = v11;
      v51 = (std::_Ref_count_base *)v9[1];
      tip::details::test_common_data<1>::begin_update(v11 + 8);
      v12 = v11 + 184;
      if ( !v11 )
      {
        v12 = 8LL;
      }
      *(_DWORD *)v12 |= SwipeType;
      tip::test_data_control<_tip_TouchGestureTest>::close(&v50);
      if ( v51 )
      {
        std::_Ref_count_base::_Decref(v51);
      }
      v13 = tip::tip_test<_tip_TouchGestureTest>::ensure_data(v43);
      v14 = v13[1];
      if ( v14 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(v14 + 8));
      }
      v15 = *v13;
      v52 = v15;
      v53 = (std::_Ref_count_base *)v13[1];
      tip::details::test_common_data<1>::begin_update(v15 + 8);
      v16 = v15 + 188;
      if ( !v15 )
      {
        v16 = 12LL;
      }
      *(_DWORD *)v16 = v7;
      tip::test_data_control<_tip_TouchGestureTest>::close(&v52);
      if ( v53 )
      {
        std::_Ref_count_base::_Decref(v53);
      }
    }
    if ( v43[1] )
    {
      std::_Ref_count_base::_Decref(v43[1]);
    }
    TouchGestureSettings::GetTouchGestureTarget(*((_QWORD *)this + 2), &v40.Ptr, v7, SwipeType);
    if ( v40.Ptr )
    {
      *(_OWORD *)v44 = 0LL;
      v17 = (std::_Ref_count_base *)operator new(240LL);
      v49 = v17;
      *(_OWORD *)v17 = 0LL;
      *((_DWORD *)v17 + 2) = 1;
      *((_DWORD *)v17 + 3) = 1;
      *(_QWORD *)v17 = &std::_Ref_count_obj2<tip::details::test_merged_data<_tip_TouchGestureTest>>::`vftable';
      tip::details::test_merged_data<_tip_TouchGestureTest>::test_merged_data<_tip_TouchGestureTest>(
        (__int64)v17 + 16,
        0LL,
        0);
      v54 = (_DWORD *)((char *)v17 + 16);
      v55 = v17;
      std::shared_ptr<KBViewInfo>::operator=((tagRECT *)v44, (__int64 *)&v54);
      if ( v55 )
      {
        std::_Ref_count_base::_Decref(v55);
      }
      if ( tip::tip_test<_tip_TouchGestureTest>::operator bool((__int64 *)v44) )
      {
        v18 = tip::tip_test<_tip_TouchGestureTest>::ensure_data(v44);
        v19 = v18[1];
        if ( v19 )
        {
          _InterlockedIncrement((volatile signed __int32 *)(v19 + 8));
        }
        v20 = *v18;
        v56 = v20;
        v57 = (std::_Ref_count_base *)v18[1];
        tip::details::test_common_data<1>::begin_update(v20 + 8);
        v21 = v20 + 192;
        if ( !v20 )
        {
          v21 = 16LL;
        }
        *(_BYTE *)v21 = 1;
        tip::test_data_control<_tip_TouchGestureTest>::close(&v56);
        if ( v57 )
        {
          std::_Ref_count_base::_Decref(v57);
        }
      }
      if ( v44[1] )
      {
        std::_Ref_count_base::_Decref(v44[1]);
      }
      TouchGestureProcessor::FinishPreviousGestureIfNeeded((__int64)this, (__int64 **)&v40);
      v22 = std::chrono::steady_clock::now(&v60);
      v23 = *v22;
      *((_QWORD *)this + 12) = *v22;
      v47 = 0LL;
      v48 = 1;
      v46[0] = SwipeType;
      v46[1] = a2;
      Ptr = (float *)v63.Ptr;
      *(float *)&v47 = *TouchGestureProcessor::PixelToHimetric(v23, &v61, (float *)v63.Ptr);
      *((float *)&v47 + 1) = TouchGestureProcessor::PixelToHimetric(v25, v62, Ptr)[1];
      v26 = (__int64 *)*((_QWORD *)this + 15);
      if ( *((_BYTE *)v26 + 25) )
      {
        i = (__int64 *)v26[2];
      }
      else
      {
        i = (__int64 *)*v26;
        if ( *(_BYTE *)(*v26 + 25) )
        {
          for ( i = (__int64 *)v26[1]; !*((_BYTE *)i + 25) && v26 == (__int64 *)*i; i = (__int64 *)i[1] )
          {
            v26 = i;
          }
          if ( *((_BYTE *)v26 + 25) )
          {
            i = v26;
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
      v29 = (*(__int64 (__fastcall **)(PVOID, _QWORD, _DWORD *))(*(_QWORD *)v40.Ptr + 24LL))(
              v40.Ptr,
              *((unsigned int *)i + 7),
              v46);
      *(_OWORD *)v45 = 0LL;
      v30 = (std::_Ref_count_base *)operator new(240LL);
      v49 = v30;
      *(_OWORD *)v30 = 0LL;
      *((_DWORD *)v30 + 2) = 1;
      *((_DWORD *)v30 + 3) = 1;
      *(_QWORD *)v30 = &std::_Ref_count_obj2<tip::details::test_merged_data<_tip_TouchGestureTest>>::`vftable';
      tip::details::test_merged_data<_tip_TouchGestureTest>::test_merged_data<_tip_TouchGestureTest>(
        (__int64)v30 + 16,
        0LL,
        0);
      v58 = (_DWORD *)((char *)v30 + 16);
      v59 = v30;
      std::shared_ptr<KBViewInfo>::operator=((tagRECT *)v45, (__int64 *)&v58);
      if ( v59 )
      {
        std::_Ref_count_base::_Decref(v59);
      }
      if ( tip::tip_test<_tip_TouchGestureTest>::operator bool((__int64 *)v45) )
      {
        v31 = (void **)tip::tip_test<_tip_TouchGestureTest>::ensure_data(v45);
        v32 = (volatile signed __int32 *)v31[1];
        if ( v32 )
        {
          _InterlockedIncrement(v32 + 2);
        }
        v33 = *v31;
        v41.Ptr = v33;
        v42 = (std::_Ref_count_base *)v31[1];
        tip::details::test_common_data<1>::begin_update((__int64)v33 + 8);
        v34 = (__int64)v33 + 200;
        if ( !v33 )
        {
          v34 = 24LL;
        }
        *(_DWORD *)v34 = v29;
        tip::test_data_control<_tip_TouchGestureTest>::close((__int64 *)&v41);
        if ( v42 )
        {
          std::_Ref_count_base::_Decref(v42);
        }
      }
      if ( v45[1] )
      {
        std::_Ref_count_base::_Decref(v45[1]);
      }
      *((_DWORD *)this + 23) = v7;
      v35 = v40.Ptr;
      if ( *(PVOID *)this != v40.Ptr )
      {
        if ( *(_QWORD *)this )
        {
          winrt::com_ptr<ISnapComponent>::unconditional_release_ref((RTL_SRWLOCK *)this);
        }
        *(_QWORD *)this = v35;
        if ( v35 )
        {
          (*(void (__fastcall **)(PVOID))(*(_QWORD *)v35 + 8LL))(v35);
        }
      }
      *((_WORD *)this + 134) = 0;
      *((_DWORD *)this + 66) = 0;
      v63.Ptr = 0LL;
      winrt::com_ptr<ITouchSwipe>::operator=((__int64 *)this + 1, (__int64 *)&v63);
      if ( v63.Ptr )
      {
        winrt::com_ptr<ISnapComponent>::unconditional_release_ref(&v63);
      }
      TouchGestureTelemetry::TouchSwipeStarted(v36);
      v41.Ptr = *(PVOID *)(*((_QWORD *)this + 2) + 24LL);
      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v41);
      LOBYTE(v63.Ptr) = *((_QWORD *)this + 1) != 0LL;
      v37 = (__int64 *)*((_QWORD *)this + 15);
      if ( *((_BYTE *)v37 + 25) )
      {
        k = (__int64 *)v37[2];
      }
      else
      {
        k = (__int64 *)*v37;
        if ( *(_BYTE *)(*v37 + 25) )
        {
          for ( k = (__int64 *)v37[1]; !*((_BYTE *)k + 25) && v37 == (__int64 *)*k; k = (__int64 *)k[1] )
          {
            v37 = k;
          }
          if ( *((_BYTE *)v37 + 25) )
          {
            k = v37;
          }
        }
        else
        {
          for ( m = (__int64 *)k[2]; !*((_BYTE *)m + 25); m = (__int64 *)m[2] )
          {
            k = m;
          }
        }
      }
      LODWORD(v64) = *((_DWORD *)k + 7);
      TouchGestureTelemetry::ReportTouchSwipePerformed<unsigned int,unsigned int &,float const &,float const &,bool,winrt::com_ptr<IServiceProvider>>(
        (unsigned int *)&v64,
        (int *)this + 23,
        Ptr,
        Ptr + 1,
        (char *)&v63,
        (__int64 *)&v41);
      if ( v41.Ptr )
      {
        winrt::com_ptr<ISnapComponent>::unconditional_release_ref(&v41);
      }
    }
    if ( v40.Ptr )
    {
      winrt::com_ptr<ISnapComponent>::unconditional_release_ref(&v40);
    }
  }
}
