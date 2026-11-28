/*
 * XREFs of ?FilterByCondition@CDefView@@UEAAJPEAUIFilterCondition@@@Z @ 0x180225B70
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180054F40 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800550D8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180097650 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ??2@YAPEAX_K@Z @ 0x18009BFD0 (--2@YAPEAX_K@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800A5D00 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z @ 0x1802169BC (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z.c)
 *     ??$?0$$V@?$_Ref_count_obj2@V?$test_merged_data@U_tip_ApplyFilterTip@@@details@tip@@@std@@QEAA@XZ @ 0x180217C08 (--$-0$$V@-$_Ref_count_obj2@V-$test_merged_data@U_tip_ApplyFilterTip@@@details@tip@@@std@@QEAA@XZ.c)
 *     ??4?$shared_ptr@V?$test_merged_data@U_tip_ApplyFilterTip@@@details@tip@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x1802208F4 (--4-$shared_ptr@V-$test_merged_data@U_tip_ApplyFilterTip@@@details@tip@@@std@@QEAAAEAV01@$$QEAV0.c)
 *     ??B?$tip_test@U_tip_ApplyFilterTip@@@tip@@QEBA_NXZ @ 0x180220948 (--B-$tip_test@U_tip_ApplyFilterTip@@@tip@@QEBA_NXZ.c)
 *     ?begin_update@?$test_common_data@$00@details@tip@@QEAA_NXZ @ 0x180243984 (-begin_update@-$test_common_data@$00@details@tip@@QEAA_NXZ.c)
 *     ?complete@?$test_common_data@$00@details@tip@@QEAAXXZ @ 0x180243A7C (-complete@-$test_common_data@$00@details@tip@@QEAAXXZ.c)
 *     ?end_update@?$test_common_data@$00@details@tip@@QEAAXXZ @ 0x180243EB4 (-end_update@-$test_common_data@$00@details@tip@@QEAAXXZ.c)
 *     ?open@?$tip_test@U_tip_ApplyFilterTip@@@tip@@QEAA_NW4TestRetrievalOptions@@@Z @ 0x180244F24 (-open@-$tip_test@U_tip_ApplyFilterTip@@@tip@@QEAA_NW4TestRetrievalOptions@@@Z.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall CDefView::FilterByCondition(CDefView *this, struct IFilterCondition *a2)
{
  struct IFilterCondition *v2; // r12
  CDefView *v3; // r14
  unsigned int v4; // r15d
  std::_Ref_count_base *v5; // rsi
  struct IFilterCondition *v6; // rax
  __int64 v7; // rcx
  std::_Ref_count_base *v8; // rdi
  __int64 v9; // rax
  struct IFilterCondition *v10; // rax
  __int64 v11; // rcx
  __int64 v12; // rax
  __int64 v13; // rax
  int v14; // eax
  unsigned int v15; // edi
  _WORD *v17; // r13
  LPVOID v18; // rax
  __int64 v19; // rcx
  unsigned __int64 v20; // r8
  __int64 v21; // rcx
  const char *v22; // r9
  std::_Ref_count_base *v23; // r15
  int v24; // eax
  std::_Ref_count_base *v25[2]; // [rsp+20h] [rbp-78h] BYREF
  struct IFilterCondition *v26; // [rsp+30h] [rbp-68h]
  CDefView *v27; // [rsp+38h] [rbp-60h]
  std::_Ref_count_base *v28[2]; // [rsp+40h] [rbp-58h] BYREF
  _WORD *v29; // [rsp+50h] [rbp-48h] BYREF
  int v30; // [rsp+58h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  v2 = a2;
  v3 = this;
  v27 = this;
  v26 = a2;
  *(_OWORD *)v28 = 0LL;
  tip::tip_test<_tip_ApplyFilterTip>::open(v28);
  v4 = 0;
  if ( !v2 )
  {
    (*(void (__fastcall **)(_QWORD, __int64, int *))(**((_QWORD **)v3 + 116) + 24LL))(*((_QWORD *)v3 + 116), 4LL, &v30);
    if ( !v30 )
    {
      if ( (unsigned __int8)tip::tip_test<_tip_ApplyFilterTip>::operator bool((__int64 *)v28) )
      {
        v5 = v28[0];
        if ( !v28[0] )
        {
          v6 = (struct IFilterCondition *)operator new(0xD0uLL);
          v26 = v6;
          if ( v6 )
            v7 = std::_Ref_count_obj2<tip::details::test_merged_data<_tip_ApplyFilterTip>>::_Ref_count_obj2<tip::details::test_merged_data<_tip_ApplyFilterTip>>((__int64)v6);
          else
            v7 = 0LL;
          v25[0] = (std::_Ref_count_base *)(v7 + 16);
          v25[1] = (std::_Ref_count_base *)v7;
          std::shared_ptr<tip::details::test_merged_data<_tip_ApplyFilterTip>>::operator=(v28, (__int64 *)v25);
          if ( v25[1] )
            std::_Ref_count_base::_Decref(v25[1]);
          v5 = v28[0];
        }
        v8 = v28[1];
        if ( v28[1] )
        {
          _InterlockedIncrement((volatile signed __int32 *)v28[1] + 2);
          v8 = v28[1];
          v5 = v28[0];
        }
        tip::details::test_common_data<1>::begin_update((char *)v5 + 8);
        v9 = (__int64)v5 + 153;
        if ( !v5 )
          v9 = 9LL;
        *(_BYTE *)v9 = 1;
        if ( v5 )
          tip::details::test_common_data<1>::end_update((char *)v5 + 8);
        if ( v8 )
          std::_Ref_count_base::_Decref(v8);
      }
      else
      {
        v8 = v28[1];
        v5 = v28[0];
      }
LABEL_67:
      if ( (unsigned __int8)tip::tip_test<_tip_ApplyFilterTip>::operator bool((__int64 *)v28) && v5 )
        tip::details::test_common_data<1>::complete((char *)v5 + 8);
      if ( v8 )
        std::_Ref_count_base::_Decref(v8);
      return v4;
    }
  }
  if ( !(unsigned __int8)tip::tip_test<_tip_ApplyFilterTip>::operator bool((__int64 *)v28) )
  {
    v8 = v28[1];
    v5 = v28[0];
LABEL_63:
    v24 = (*(__int64 (__fastcall **)(_QWORD, struct IFilterCondition *))(**((_QWORD **)v3 + 116) + 88LL))(
            *((_QWORD *)v3 + 116),
            v2);
    v4 = v24;
    if ( v24 >= 0 )
    {
      if ( !*((_DWORD *)v3 + 218) )
      {
        *((_DWORD *)v3 + 208) = 1;
        *((_DWORD *)v3 + 212) |= 6u;
        SetTimer(*((HWND *)v3 + 75), 5uLL, 0x32u, 0LL);
      }
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x31ED,
        (int)"shell\\shell32\\defview.cpp",
        (const char *)(unsigned int)v24);
    }
    goto LABEL_67;
  }
  if ( !v2 )
  {
    v5 = v28[0];
    if ( !v28[0] )
    {
      v10 = (struct IFilterCondition *)operator new(0xD0uLL);
      v26 = v10;
      if ( v10 )
        v11 = std::_Ref_count_obj2<tip::details::test_merged_data<_tip_ApplyFilterTip>>::_Ref_count_obj2<tip::details::test_merged_data<_tip_ApplyFilterTip>>((__int64)v10);
      else
        v11 = 0LL;
      v25[0] = (std::_Ref_count_base *)(v11 + 16);
      v25[1] = (std::_Ref_count_base *)v11;
      std::shared_ptr<tip::details::test_merged_data<_tip_ApplyFilterTip>>::operator=(v28, (__int64 *)v25);
      if ( v25[1] )
        std::_Ref_count_base::_Decref(v25[1]);
      v5 = v28[0];
    }
    v8 = v28[1];
    if ( v28[1] )
    {
      _InterlockedIncrement((volatile signed __int32 *)v28[1] + 2);
      v8 = v28[1];
      v5 = v28[0];
    }
    tip::details::test_common_data<1>::begin_update((char *)v5 + 8);
    v12 = (__int64)v5 + 152;
    if ( !v5 )
      v12 = 8LL;
    *(_BYTE *)v12 = 1;
    if ( v5 )
      tip::details::test_common_data<1>::end_update((char *)v5 + 8);
    if ( v8 )
      std::_Ref_count_base::_Decref(v8);
    goto LABEL_63;
  }
  v13 = *(_QWORD *)v2;
  v29 = 0LL;
  v14 = (*(__int64 (__fastcall **)(struct IFilterCondition *, _QWORD, _WORD **))(v13 + 64))(v2, 0LL, &v29);
  v15 = v14;
  if ( v14 >= 0 )
  {
    try
    {
      v17 = v29;
      v5 = v28[0];
      if ( !v28[0] )
      {
        v18 = operator new(0xD0uLL);
        if ( v18 )
          v19 = std::_Ref_count_obj2<tip::details::test_merged_data<_tip_ApplyFilterTip>>::_Ref_count_obj2<tip::details::test_merged_data<_tip_ApplyFilterTip>>((__int64)v18);
        else
          v19 = 0LL;
        v25[0] = (std::_Ref_count_base *)(v19 + 16);
        v25[1] = (std::_Ref_count_base *)v19;
        std::shared_ptr<tip::details::test_merged_data<_tip_ApplyFilterTip>>::operator=(v28, (__int64 *)v25);
        if ( v25[1] )
          std::_Ref_count_base::_Decref(v25[1]);
        v5 = v28[0];
      }
      v8 = v28[1];
      if ( v28[1] )
      {
        _InterlockedIncrement((volatile signed __int32 *)v28[1] + 2);
        v8 = v28[1];
        v5 = v28[0];
      }
      *(_OWORD *)v25 = *(_OWORD *)v28;
      tip::details::test_common_data<1>::begin_update((char *)v5 + 8);
      v20 = -1LL;
      do
        ++v20;
      while ( v17[v20] );
      v21 = (__int64)v5 + 160;
      if ( !v5 )
        v21 = 16LL;
      std::wstring::assign((char *)v21, v17, v20);
      if ( !v5 )
      {
        v23 = v25[1];
LABEL_58:
        if ( v23 )
          std::_Ref_count_base::_Decref(v23);
        goto LABEL_76;
      }
      tip::details::test_common_data<1>::end_update((char *)v5 + 8);
      v23 = 0LL;
      if ( v8 )
      {
        std::_Ref_count_base::_Decref(v8);
        goto LABEL_58;
      }
    }
    catch ( ... )
    {
      wil::details::in1diag3::Log_CaughtException(
        retaddr,
        (void *)0x31E8,
        (unsigned int)"shell\\shell32\\defview.cpp",
        v22);
      v8 = v28[1];
      v5 = v28[0];
      v3 = v27;
      v2 = v26;
    }
LABEL_76:
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v29);
    goto LABEL_63;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x31E3,
    (int)"shell\\shell32\\defview.cpp",
    (const char *)(unsigned int)v14);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v29);
  if ( v28[1] )
    std::_Ref_count_base::_Decref(v28[1]);
  return v15;
}
