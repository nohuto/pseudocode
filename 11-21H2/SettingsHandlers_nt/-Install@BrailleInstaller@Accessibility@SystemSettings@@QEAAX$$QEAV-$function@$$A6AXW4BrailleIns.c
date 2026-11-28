/*
 * XREFs of ?Install@BrailleInstaller@Accessibility@SystemSettings@@QEAAX$$QEAV?$function@$$A6AXW4BrailleInstallationStatus@Accessibility@SystemSettings@@J@Z@std@@@Z @ 0x180081700
 * Callers:
 *     ?DoGenericAsyncWork@CBrailleInstallationSetting@Accessibility@SystemSettings@@UEAAXXZ @ 0x180033C90 (-DoGenericAsyncWork@CBrailleInstallationSetting@Accessibility@SystemSettings@@UEAAXXZ.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18000FD24 (--2@YAPEAX_K@Z.c)
 *     ??1?$shared_ptr@V?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@std@@QEAA@XZ @ 0x18002D288 (--1-$shared_ptr@V-$unique_any_t@V-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-Cl.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18004BB30 (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::Accessibility::BrailleInstaller::Install(char *a1, __int64 a2)
{
  _QWORD *v4; // r14
  char *v5; // rbx
  __int64 v6; // rcx
  __int64 v7; // rdx
  __int64 v8; // rcx
  char *Thread; // rbx
  const char *v10; // r9
  void *v11; // rbp
  DWORD LastError; // edi
  __int64 result; // rax
  _QWORD v14[5]; // [rsp+30h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  char v16; // [rsp+70h] [rbp+18h] BYREF

  v4 = operator new(0x10uLL);
  v5 = (char *)operator new(0x50uLL);
  *(_OWORD *)v5 = 0LL;
  *((_DWORD *)v5 + 2) = 1;
  *((_DWORD *)v5 + 3) = 1;
  *(_QWORD *)v5 = &std::_Ref_count_obj2<std::function<void (long)>>::`vftable';
  *((_QWORD *)v5 + 9) = 0LL;
  v6 = *(_QWORD *)(a2 + 56);
  if ( v6 )
  {
    if ( v6 == a2 )
    {
      *((_QWORD *)v5 + 9) = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v6 + 8LL))(v6, v5 + 16);
      v8 = *(_QWORD *)(a2 + 56);
      if ( !v8 )
        goto LABEL_7;
      LOBYTE(v7) = v8 != a2;
      (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v8 + 32LL))(v8, v7);
    }
    else
    {
      *((_QWORD *)v5 + 9) = v6;
    }
    *(_QWORD *)(a2 + 56) = 0LL;
  }
LABEL_7:
  v14[0] = v5 + 16;
  v14[1] = v5;
  *v4 = 0LL;
  v4[1] = 0LL;
  _InterlockedIncrement((volatile signed __int32 *)v5 + 2);
  *v4 = v5 + 16;
  v4[1] = v5;
  std::shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>::~shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>((__int64)v14);
  Thread = (char *)CreateThread(0LL, 0LL, SystemSettings::Accessibility::BrailleInstaller::ThreadProc, v4, 0, 0LL);
  if ( a1 == &v16 )
  {
    if ( (unsigned __int64)(Thread - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
      CloseHandle(Thread);
  }
  else
  {
    v11 = *(void **)a1;
    if ( (unsigned __int64)(*(_QWORD *)a1 - 1LL) <= 0xFFFFFFFFFFFFFFFDuLL )
    {
      LastError = GetLastError();
      CloseHandle(v11);
      SetLastError(LastError);
    }
    *(_QWORD *)a1 = Thread;
  }
  result = *(_QWORD *)a1 + 1LL;
  if ( (result & 0xFFFFFFFFFFFFFFFEuLL) == 0 )
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x166,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\brailleinstaller.cpp",
      v10);
  return result;
}
