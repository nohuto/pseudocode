/*
 * XREFs of ?FilterByCondition@CDefView@@UEAAJPEAUIFilterCondition@@@Z @ 0x18036C810
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$shared_ptr@VCompositionDevice@@@std@@QEAA@AEBV01@@Z @ 0x1800824D8 (--0-$shared_ptr@VCompositionDevice@@@std@@QEAA@AEBV01@@Z.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180082C44 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1800A1C70 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800C3610 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D14B0 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?end_update@?$test_common_data@$00@details@tip@@QEAAXXZ @ 0x1800DDC04 (-end_update@-$test_common_data@$00@details@tip@@QEAAXXZ.c)
 *     ?complete@?$test_common_data@$00@details@tip@@QEAAXXZ @ 0x1800DDD68 (-complete@-$test_common_data@$00@details@tip@@QEAAXXZ.c)
 *     ?begin_update@?$test_common_data@$00@details@tip@@QEAA_NXZ @ 0x1800E06EC (-begin_update@-$test_common_data@$00@details@tip@@QEAA_NXZ.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z @ 0x180276C64 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z.c)
 *     ??B?$test_watcher@U_tip_ApplyFilterTip@@@tip@@QEBA_NXZ @ 0x180368424 (--B-$test_watcher@U_tip_ApplyFilterTip@@@tip@@QEBA_NXZ.c)
 *     ?open_and_watch_errors@?$tip_test@U_tip_ApplyFilterTip@@@tip@@QEAA?AV?$test_watcher@U_tip_ApplyFilterTip@@@2@XZ @ 0x180385C50 (-open_and_watch_errors@-$tip_test@U_tip_ApplyFilterTip@@@tip@@QEAA-AV-$test_watcher@U_tip_ApplyF.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CDefView::FilterByCondition(CDefView *this, struct IFilterCondition *a2)
{
  struct IFilterCondition *v2; // r14
  CDefView *v3; // rsi
  unsigned int v4; // r15d
  struct IFilterCondition *v5; // rbx
  __int64 v6; // rax
  std::_Ref_count_base *v7; // rbx
  struct IFilterCondition *v8; // rbx
  __int64 v9; // rax
  std::_Ref_count_base *v10; // rbx
  __int64 v11; // rax
  _WORD *v12; // r12
  std::_Ref_count_base *v13; // rbx
  unsigned __int64 v14; // r8
  __int64 v15; // rcx
  const char *v16; // r9
  std::_Ref_count_base *v17; // rbx
  int v18; // eax
  struct IFilterCondition *v20; // [rsp+20h] [rbp-A8h] BYREF
  std::_Ref_count_base *v21; // [rsp+28h] [rbp-A0h]
  std::_Ref_count_base *v22[2]; // [rsp+30h] [rbp-98h] BYREF
  CDefView *v23; // [rsp+40h] [rbp-88h]
  _WORD *v24; // [rsp+48h] [rbp-80h] BYREF
  char v25[8]; // [rsp+50h] [rbp-78h] BYREF
  char v26[24]; // [rsp+58h] [rbp-70h] BYREF
  int v27; // [rsp+70h] [rbp-58h]
  __int64 v28; // [rsp+80h] [rbp-48h] BYREF
  std::_Ref_count_base *v29; // [rsp+88h] [rbp-40h]
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+0h]

  v2 = a2;
  v3 = this;
  v23 = this;
  v20 = a2;
  *(_OWORD *)v22 = 0LL;
  tip::tip_test<_tip_ApplyFilterTip>::open_and_watch_errors(v22, v25);
  if ( v22[1] )
    std::_Ref_count_base::_Decref(v22[1]);
  v4 = 0;
  if ( v2
    || ((*(void (__fastcall **)(_QWORD, __int64, _WORD **))(**((_QWORD **)v3 + 123) + 24LL))(
          *((_QWORD *)v3 + 123),
          4LL,
          &v24),
        (_DWORD)v24) )
  {
    if ( tip::test_watcher<_tip_ApplyFilterTip>::operator bool((__int64)v25) )
    {
      if ( v2 )
      {
        v11 = *(_QWORD *)v2;
        v24 = 0LL;
        if ( (*(int (__fastcall **)(struct IFilterCondition *, _QWORD, _WORD **))(v11 + 64))(v2, 0LL, &v24) >= 0 )
        {
          v12 = v24;
          std::shared_ptr<CompositionDevice>::shared_ptr<CompositionDevice>(v22, &v28);
          v13 = v22[0];
          tip::details::test_common_data<1>::begin_update((__int64)v22[0] + 8);
          v14 = -1LL;
          do
            ++v14;
          while ( v12[v14] );
          v15 = (__int64)v13 + 192;
          if ( !v13 )
            v15 = 16LL;
          try
          {
            std::wstring::assign((char *)v15, v12, v14);
            if ( v13 )
            {
              tip::details::test_common_data<1>::end_update((__int64)v13 + 8);
              v17 = 0LL;
              if ( v22[1] )
                std::_Ref_count_base::_Decref(v22[1]);
            }
            else
            {
              v17 = v22[1];
            }
            if ( v17 )
              std::_Ref_count_base::_Decref(v17);
          }
          catch ( ... )
          {
            wil::details::in1diag3::Log_CaughtException(
              retaddr,
              (void *)0x358F,
              (int)"shell\\SrcPkg\\FileExplorer\\DefView\\src\\DefView.cpp",
              v16);
            v3 = v23;
            v2 = v20;
          }
        }
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v24);
      }
      else
      {
        std::shared_ptr<CompositionDevice>::shared_ptr<CompositionDevice>(&v20, &v28);
        v8 = v20;
        tip::details::test_common_data<1>::begin_update((__int64)v20 + 8);
        v9 = (__int64)v8 + 184;
        if ( !v8 )
          v9 = 8LL;
        *(_BYTE *)v9 = 1;
        if ( v8 )
        {
          tip::details::test_common_data<1>::end_update((__int64)v8 + 8);
          v10 = 0LL;
          if ( v21 )
            std::_Ref_count_base::_Decref(v21);
        }
        else
        {
          v10 = v21;
        }
        if ( v10 )
          std::_Ref_count_base::_Decref(v10);
      }
    }
    v18 = (*(__int64 (__fastcall **)(_QWORD, struct IFilterCondition *))(**((_QWORD **)v3 + 123) + 88LL))(
            *((_QWORD *)v3 + 123),
            v2);
    v4 = v18;
    if ( v18 >= 0 )
    {
      if ( !*((_DWORD *)v3 + 232) )
      {
        *((_DWORD *)v3 + 222) = 1;
        *((_DWORD *)v3 + 226) |= 6u;
        SetTimer(*((HWND *)v3 + 82), 5uLL, 0x32u, 0LL);
      }
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x3595,
        (int)"shell\\SrcPkg\\FileExplorer\\DefView\\src\\DefView.cpp",
        (const char *)(unsigned int)v18);
    }
  }
  else if ( tip::test_watcher<_tip_ApplyFilterTip>::operator bool((__int64)v25) )
  {
    std::shared_ptr<CompositionDevice>::shared_ptr<CompositionDevice>(&v20, &v28);
    v5 = v20;
    tip::details::test_common_data<1>::begin_update((__int64)v20 + 8);
    v6 = (__int64)v5 + 185;
    if ( !v5 )
      v6 = 9LL;
    *(_BYTE *)v6 = 1;
    if ( v5 )
    {
      tip::details::test_common_data<1>::end_update((__int64)v5 + 8);
      v7 = 0LL;
      if ( v21 )
        std::_Ref_count_base::_Decref(v21);
    }
    else
    {
      v7 = v21;
    }
    if ( v7 )
      std::_Ref_count_base::_Decref(v7);
  }
  if ( tip::test_watcher<_tip_ApplyFilterTip>::operator bool((__int64)v25) )
    tip::details::test_common_data<1>::complete(v28 + 8);
  if ( v29 )
    std::_Ref_count_base::_Decref(v29);
  if ( v27 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v26);
  return v4;
}
