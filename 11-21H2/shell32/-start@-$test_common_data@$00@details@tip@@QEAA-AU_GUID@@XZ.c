/*
 * XREFs of ?start@?$test_common_data@$00@details@tip@@QEAA?AU_GUID@@XZ @ 0x180245AE4
 * Callers:
 *     ?start_and_watch_errors@?$tip_test@U_tip_ContextMenuCreationTest@@@tip@@QEAA?AV?$test_watcher@U_tip_ContextMenuCreationTest@@@2@XZ @ 0x180245DA0 (-start_and_watch_errors@-$tip_test@U_tip_ContextMenuCreationTest@@@tip@@QEAA-AV-$test_watcher@U_.c)
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x180068480 (--1-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseSRWLockExclusive@.c)
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z @ 0x18006A49C (-AcquireSRWLockExclusive@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x1800DE14C (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?data@?$test_common_data@$00@details@tip@@AEAA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4serialize_options@23@@Z @ 0x180243B54 (-data@-$test_common_data@$00@details@tip@@AEAA-AV-$basic_string@DU-$char_traits@D@std@@V-$alloca.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHTIPTEST__@@P6AXPEAU1@@Z$1?TestClose@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHTIPTEST__@@@Z @ 0x180245270 (-reset@-$unique_storage@U-$resource_policy@PEAUHTIPTEST__@@P6AXPEAU1@@Z$1-TestClose@@YAX0@ZU-$in.c)
 *     TestCreate @ 0x180246990 (TestCreate.c)
 */

_OWORD *__fastcall tip::details::test_common_data<1>::start(__int64 a1, _OWORD *a2)
{
  char v4; // di
  int v5; // edx
  int v6; // r8d
  __int64 *v7; // rax
  __int64 v8; // rcx
  __int64 v9; // rax
  __int64 v10; // rax
  __int128 v11; // xmm0
  void *v13; // [rsp+30h] [rbp-38h] BYREF
  unsigned __int64 v14; // [rsp+48h] [rbp-20h]
  RTL_SRWLOCK *v15; // [rsp+70h] [rbp+8h] BYREF

  v4 = 0;
  LODWORD(v15) = 0;
  wil::AcquireSRWLockExclusive(&v15, (RTL_SRWLOCK *)(a1 + 16));
  if ( (*(_DWORD *)(a1 + 24) & 0x800) != 0 )
  {
    v7 = tip::details::test_common_data<1>::data((_QWORD *)a1, &v13, 1u);
    v8 = (__int64)v7;
    if ( (unsigned __int64)v7[3] >= 0x10 )
      v8 = *v7;
    v4 = 1;
  }
  else
  {
    v8 = 0LL;
  }
  v9 = *(_QWORD *)(a1 + 8);
  LOBYTE(v6) = *(_BYTE *)(v9 + 16);
  v10 = TestCreate(*(_DWORD *)v9, v5, v6, *(_DWORD *)(v9 + 4), v8, a1 + 80);
  wil::details::unique_storage<wil::details::resource_policy<HTIPTEST__ *,void (*)(HTIPTEST__ *),&void TestClose(HTIPTEST__ *),wistd::integral_constant<unsigned __int64,0>,HTIPTEST__ *,HTIPTEST__ *,0,std::nullptr_t>>::reset(
    (__int64 *)(a1 + 120),
    v10);
  if ( (v4 & 1) != 0 && v14 >= 0x10 )
    std::_Deallocate<16,0>(v13, v14 + 1);
  v11 = *(_OWORD *)(a1 + 80);
  *(_DWORD *)(a1 + 128) = 1;
  *a2 = v11;
  wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(&v15);
  return a2;
}
