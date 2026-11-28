/*
 * XREFs of ?SetDriver@BrailleDriverSwitcher@Accessibility@SystemSettings@@QEAAXV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@$$QEAV?$function@$$A6AXJ@Z@5@@Z @ 0x180082644
 * Callers:
 *     ?SetBrailleDriver@BrailleDriverSettings@Accessibility@SystemSettings@@QEBAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@$$QEAV?$function@$$A6AXJ@Z@5@@Z @ 0x1800475F4 (-SetBrailleDriver@BrailleDriverSettings@Accessibility@SystemSettings@@QEBAXAEBV-$basic_string@GU.c)
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     ??2@YAPEAX_K@Z @ 0x18000FD24 (--2@YAPEAX_K@Z.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18001FA84 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??1?$shared_ptr@V?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@std@@QEAA@XZ @ 0x18002D288 (--1-$shared_ptr@V-$unique_any_t@V-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-Cl.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18004BB30 (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall SystemSettings::Accessibility::BrailleDriverSwitcher::SetDriver(void **a1, __int128 *a2, __int64 a3)
{
  _OWORD *v6; // rbp
  _DWORD *v7; // r15
  __int64 v8; // rcx
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int128 v11; // xmm0
  __int128 v12; // xmm1
  char *Thread; // rbx
  const char *v14; // r9
  void *v15; // rbp
  DWORD LastError; // edi
  unsigned __int64 v17; // rdx
  _OWORD *v18; // [rsp+30h] [rbp-78h] BYREF
  __int128 v19; // [rsp+38h] [rbp-70h] BYREF
  __int128 *v20; // [rsp+58h] [rbp-50h]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+0h]

  v20 = a2;
  v6 = operator new(0x30uLL);
  v18 = v6;
  v7 = operator new(0x50uLL);
  *(_QWORD *)&v19 = v7;
  *(_OWORD *)v7 = 0LL;
  v7[2] = 1;
  v7[3] = 1;
  *(_QWORD *)v7 = &std::_Ref_count_obj2<std::function<void (long)>>::`vftable';
  *((_QWORD *)v7 + 9) = 0LL;
  v8 = *(_QWORD *)(a3 + 56);
  if ( v8 )
  {
    if ( v8 == a3 )
    {
      *((_QWORD *)v7 + 9) = (*(__int64 (__fastcall **)(__int64, _DWORD *))(*(_QWORD *)v8 + 8LL))(v8, v7 + 4);
      v10 = *(_QWORD *)(a3 + 56);
      if ( !v10 )
        goto LABEL_7;
      LOBYTE(v9) = v10 != a3;
      (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v10 + 32LL))(v10, v9);
    }
    else
    {
      *((_QWORD *)v7 + 9) = v8;
    }
    *(_QWORD *)(a3 + 56) = 0LL;
  }
LABEL_7:
  v11 = *a2;
  v12 = a2[1];
  *((_QWORD *)a2 + 2) = 0LL;
  *((_QWORD *)a2 + 3) = 7LL;
  *(_WORD *)a2 = 0;
  *v6 = v11;
  v6[1] = v12;
  *((_QWORD *)v6 + 4) = v7 + 4;
  *((_QWORD *)v6 + 5) = v7;
  v19 = 0LL;
  std::shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>::~shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>((__int64)&v19);
  *(_QWORD *)&v19 = 0LL;
  Thread = (char *)CreateThread(0LL, 0LL, SystemSettings::Accessibility::BrailleDriverSwitcher::ThreadProc, v6, 0, 0LL);
  if ( a1 == (void **)&v18 )
  {
    if ( (unsigned __int64)(Thread - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
      CloseHandle(Thread);
  }
  else
  {
    v15 = *a1;
    if ( (char *)*a1 - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
    {
      LastError = GetLastError();
      CloseHandle(v15);
      SetLastError(LastError);
    }
    *a1 = Thread;
  }
  if ( (((unsigned __int64)*a1 + 1) & 0xFFFFFFFFFFFFFFFEuLL) == 0 )
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x25,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\brailledriverswitcher.cpp",
      v14);
  v17 = *((_QWORD *)a2 + 3);
  if ( v17 >= 8 )
    std::_Deallocate<16,0>(*(char **)a2, 2 * v17 + 2);
  *((_QWORD *)a2 + 2) = 0LL;
  *((_QWORD *)a2 + 3) = 7LL;
  *(_WORD *)a2 = 0;
}
