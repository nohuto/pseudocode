/*
 * XREFs of ?Acquire@?$ProcessLocalStorageData@UProcessLocalData@details_abi@wil@@@details_abi@wil@@SAJPEBDPEAPEAV123@@Z @ 0x180100D30
 * Callers:
 *     ?GetShared@?$ProcessLocalStorage@UProcessLocalData@details_abi@wil@@@details_abi@wil@@QEAAPEAUProcessLocalData@23@XZ @ 0x1800AFEE0 (-GetShared@-$ProcessLocalStorage@UProcessLocalData@details_abi@wil@@@details_abi@wil@@QEAAPEAUPr.c)
 * Callees:
 *     WaitForSingleObjectEx @ 0x1800141D0 (WaitForSingleObjectEx.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800664F8 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?GetLastErrorFailHr@details@wil@@YAJXZ @ 0x18006696C (-GetLastErrorFailHr@details@wil@@YAJXZ.c)
 *     ?CloseHandle@details@wil@@YAXPEAX@Z @ 0x180066DB0 (-CloseHandle@details@wil@@YAXPEAX@Z.c)
 *     CreateMutexExW @ 0x1800680B0 (CreateMutexExW.c)
 *     ?TryGetValueInternal@SemaphoreValue@details_abi@wil@@CAJPEBG_NPEA_KPEA_N@Z @ 0x180068234 (-TryGetValueInternal@SemaphoreValue@details_abi@wil@@CAJPEBG_NPEA_KPEA_N@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F5A8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ReleaseMutex@details@wil@@YAXPEAX@Z @ 0x180089F78 (-ReleaseMutex@details@wil@@YAXPEAX@Z.c)
 *     ?MakeAndInitialize@?$ProcessLocalStorageData@UProcessLocalData@details_abi@wil@@@details_abi@wil@@CAJPEBG$$QEAV?$unique_any_t@V?$mutex_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@@3@PEAPEAV123@@Z @ 0x180100F4C (-MakeAndInitialize@-$ProcessLocalStorageData@UProcessLocalData@details_abi@wil@@@details_abi@wil.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18011F040 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     __security_check_cookie @ 0x180199E10 (__security_check_cookie.c)
 */

signed int __fastcall wil::details_abi::ProcessLocalStorageData<wil::details_abi::ProcessLocalData>::Acquire(
        __int64 a1,
        _QWORD *a2)
{
  wil::details *Mutex; // rax
  __int64 v4; // rdx
  wil::details *v5; // rcx
  __int64 v6; // r8
  const char *v7; // r9
  wil::details *v8; // rsi
  DWORD v9; // eax
  __int64 v10; // rdx
  char *v11; // r9
  wil::details *v12; // rbx
  int ValueInternal; // eax
  void *v14; // rdx
  unsigned int v15; // edi
  _DWORD *v16; // rcx
  int v18; // eax
  void *v19; // rdx
  wil::details *v20; // rcx
  unsigned __int64 v21; // [rsp+30h] [rbp-D0h] BYREF
  wil::details *v22; // [rsp+38h] [rbp-C8h]
  WCHAR Name[264]; // [rsp+40h] [rbp-C0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+278h] [rbp+178h]

  *a2 = 0LL;
  StringCchPrintfW(Name, 260LL, L"Local\\SM0:%lu:%lu:%hs", LODWORD(NtCurrentTeb()->ClientId.UniqueProcess), 120, a1);
  Mutex = (wil::details *)CreateMutexExW(0LL, Name, 0, 0x1F0001u);
  v22 = Mutex;
  v8 = Mutex;
  if ( !Mutex )
    return wil::details::GetLastErrorFailHr(v5, v4, v6, v7);
  v9 = WaitForSingleObjectEx(Mutex, 0xFFFFFFFF, 0);
  if ( v9 == 258 )
  {
    v12 = 0LL;
  }
  else
  {
    if ( (v9 & 0xFFFFFF7F) != 0 )
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0xC37,
        (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h",
        v11);
    v12 = v8;
  }
  v21 = 0LL;
  ValueInternal = wil::details_abi::SemaphoreValue::TryGetValueInternal((char *)Name, v10, &v21, (bool *)v11);
  v15 = ValueInternal;
  if ( ValueInternal < 0 )
  {
    wil::details::in1diag3::Return_Hr(retaddr, (void *)0x64, (int)"wil", (const char *)(unsigned int)ValueInternal);
    wil::details::in1diag3::Return_Hr(retaddr, (void *)0x6D, (int)"wil", (const char *)v15);
    wil::details::in1diag3::Return_Hr(retaddr, (void *)0x12B, (int)"wil", (const char *)v15);
    if ( v12 )
      wil::details::ReleaseMutex(v12, v19);
    v20 = v8;
    goto LABEL_22;
  }
  v16 = (_DWORD *)(4 * v21);
  if ( !(4 * v21) )
  {
    v18 = wil::details_abi::ProcessLocalStorageData<wil::details_abi::ProcessLocalData>::MakeAndInitialize(Name);
    v15 = v18;
    if ( v18 >= 0 )
      goto LABEL_8;
    wil::details::in1diag3::Return_Hr(retaddr, (void *)0x134, (int)"wil", (const char *)(unsigned int)v18);
    if ( v12 )
      wil::details::ReleaseMutex(v12, v19);
    v20 = v22;
    if ( !v22 )
      return v15;
LABEL_22:
    wil::details::CloseHandle(v20, v19);
    return v15;
  }
  *a2 = v16;
  *(_DWORD *)*a2 = *v16 + 1;
LABEL_8:
  if ( v12 )
    wil::details::ReleaseMutex(v12, v14);
  if ( v22 )
    wil::details::CloseHandle(v22, v14);
  return 0;
}
