/*
 * XREFs of ?CreateModalExperienceAsync@TouchKeyboardExperienceManager@@AEAAJXZ
 * Callers:
 *     ?EnsureInputAppIsActivated@TouchKeyboardExperienceManager@@UEAAJXZ
 *     ?OnInputAppChangeApproved@TouchKeyboardExperienceManager@@AEAAJPEBG@Z
 * Callees:
 *     ??1?$value_iterator_data@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@reg@wil@@QEAA@XZ
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?begin_update@?$test_common_data@$0A@@details@tip@@QEAA_NXZ
 *     ?close@?$test_data_control@U_tip_InputAppActivationTest@KeyboardHostingTipTests@@@tip@@QEAAXXZ
 *     ?complete@?$tip_test@U_tip_LoadCustomVDWallpaperWithGesturePerfTest@@@tip@@QEAAXXZ
 *     ?ensure_data@?$tip_test@U_tip_InputAppActivationTest@KeyboardHostingTipTests@@@tip@@AEBAAEAV?$shared_ptr@V?$test_merged_data@U_tip_InputAppActivationTest@KeyboardHostingTipTests@@@details@tip@@@std@@XZ
 *     ?GetCurrentInputAppId@TouchKeyboardExperienceManager@@AEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ
 *     ?IsSessionShuttingDown@TouchKeyboardExperienceManager@@SA_NXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _lambda_ca8ece6d0ba6e230db3589fff51d060c_::_lambda_ca8ece6d0ba6e230db3589fff51d060c_
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_ca8ece6d0ba6e230db3589fff51d060c___
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall TouchKeyboardExperienceManager::CreateModalExperienceAsync(_RTL_CRITICAL_SECTION *this)
{
  TouchKeyboardExperienceManager **v2; // rax
  TouchKeyboardExperienceManager *v3; // rcx
  __int64 v4; // rax
  __int64 *p_OwningThread; // rdi
  TouchKeyboardExperienceManager **v7; // rax
  TouchKeyboardExperienceManager *v8; // rcx
  __int64 v9; // rax
  int v10; // ebx
  TouchKeyboardExperienceManager **v11; // rax
  TouchKeyboardExperienceManager *v12; // rcx
  __int64 v13; // rax
  _QWORD *v14; // rax
  __int64 v15; // rdx
  __int64 v16; // rcx
  TouchKeyboardExperienceManager *v17; // [rsp+20h] [rbp-60h] BYREF
  std::_Ref_count_base *v18; // [rsp+28h] [rbp-58h]
  _RTL_CRITICAL_SECTION v19; // [rsp+30h] [rbp-50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+8h]

  if ( !TouchKeyboardExperienceManager::IsSessionShuttingDown() )
  {
    TouchKeyboardExperienceManager::GetCurrentInputAppId(this, &v19);
    if ( v19.OwningThread )
    {
      if ( !BYTE1(this[25].RecursionCount) )
      {
        v17 = (TouchKeyboardExperienceManager *)this;
        v14 = lambda_ca8ece6d0ba6e230db3589fff51d060c_::_lambda_ca8ece6d0ba6e230db3589fff51d060c_(
                &v19.SpinCount,
                (__int64)&v19,
                &v17);
        v10 = Windows::Internal::ComTaskPool::QueueTask__lambda_ca8ece6d0ba6e230db3589fff51d060c___(
                v16,
                v15,
                this[24].RecursionCount,
                (__int64)v14);
        wil::reg::value_iterator_data<std::wstring>::~value_iterator_data<std::wstring>((__int64)&v19.SpinCount);
        if ( v10 >= 0 )
        {
          v10 = 0;
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            4138LL,
            (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
            (const char *)(unsigned int)v10);
        }
        goto LABEL_29;
      }
      p_OwningThread = (__int64 *)&this[54].OwningThread;
      v11 = (TouchKeyboardExperienceManager **)tip::tip_test<KeyboardHostingTipTests::_tip_InputAppActivationTest>::ensure_data(&this[54].OwningThread);
      v12 = v11[1];
      if ( v12 )
      {
        _InterlockedIncrement((volatile signed __int32 *)v12 + 2);
      }
      v17 = *v11;
      v18 = v11[1];
      tip::details::test_common_data<0>::begin_update((__int64)v17 + 8);
      v13 = (__int64)v17 + 200;
      if ( !v17 )
      {
        v13 = 24LL;
      }
      *(_BYTE *)v13 = 1;
      tip::test_data_control<KeyboardHostingTipTests::_tip_InputAppActivationTest>::close((__int64 *)&v17);
      if ( v18 )
      {
        std::_Ref_count_base::_Decref(v18);
      }
      v10 = -2147023756;
    }
    else
    {
      p_OwningThread = (__int64 *)&this[54].OwningThread;
      v7 = (TouchKeyboardExperienceManager **)tip::tip_test<KeyboardHostingTipTests::_tip_InputAppActivationTest>::ensure_data(&this[54].OwningThread);
      v8 = v7[1];
      if ( v8 )
      {
        _InterlockedIncrement((volatile signed __int32 *)v8 + 2);
      }
      v17 = *v7;
      v18 = v7[1];
      tip::details::test_common_data<0>::begin_update((__int64)v17 + 8);
      v9 = (__int64)v17 + 184;
      if ( !v17 )
      {
        v9 = 8LL;
      }
      *(_BYTE *)v9 = 1;
      tip::test_data_control<KeyboardHostingTipTests::_tip_InputAppActivationTest>::close((__int64 *)&v17);
      if ( v18 )
      {
        std::_Ref_count_base::_Decref(v18);
      }
      v10 = -2147418113;
    }
    tip::tip_test<_tip_LoadCustomVDWallpaperWithGesturePerfTest>::complete(p_OwningThread);
LABEL_29:
    wil::reg::value_iterator_data<std::wstring>::~value_iterator_data<std::wstring>((__int64)&v19);
    return (unsigned int)v10;
  }
  v2 = (TouchKeyboardExperienceManager **)tip::tip_test<KeyboardHostingTipTests::_tip_InputAppActivationTest>::ensure_data(&this[54].OwningThread);
  v3 = v2[1];
  if ( v3 )
  {
    _InterlockedIncrement((volatile signed __int32 *)v3 + 2);
  }
  v17 = *v2;
  v18 = v2[1];
  tip::details::test_common_data<0>::begin_update((__int64)v17 + 8);
  v4 = (__int64)v17 + 193;
  if ( !v17 )
  {
    v4 = 17LL;
  }
  *(_BYTE *)v4 = 1;
  tip::test_data_control<KeyboardHostingTipTests::_tip_InputAppActivationTest>::close((__int64 *)&v17);
  if ( v18 )
  {
    std::_Ref_count_base::_Decref(v18);
  }
  tip::tip_test<_tip_LoadCustomVDWallpaperWithGesturePerfTest>::complete((__int64 *)&this[54].OwningThread);
  return 2147943041LL;
}
