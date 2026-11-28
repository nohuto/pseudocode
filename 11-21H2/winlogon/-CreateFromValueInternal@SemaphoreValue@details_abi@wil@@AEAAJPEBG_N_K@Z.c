/*
 * XREFs of ?CreateFromValueInternal@SemaphoreValue@details_abi@wil@@AEAAJPEBG_N_K@Z @ 0x1400310D0
 * Callers:
 *     ?MakeAndInitialize@?$ProcessLocalStorageData@VFeatureStateData@details_abi@wil@@@details_abi@wil@@CAJPEBG$$QEAV?$unique_any_t@V?$mutex_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@@3@PEAPEAV123@@Z @ 0x140030F3C (-MakeAndInitialize@-$ProcessLocalStorageData@VFeatureStateData@details_abi@wil@@@details_abi@wil.c)
 *     ?MakeAndInitialize@?$ProcessLocalStorageData@UProcessLocalData@details_abi@wil@@@details_abi@wil@@CAJPEBG$$QEAV?$unique_any_t@V?$mutex_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@@3@PEAPEAV123@@Z @ 0x140060E24 (-MakeAndInitialize@-$ProcessLocalStorageData@UProcessLocalData@details_abi@wil@@@details_abi@wil.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x140031F70 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CloseHandle@details@wil@@YAXPEAX@Z @ 0x140038F10 (-CloseHandle@details@wil@@YAXPEAX@Z.c)
 *     __security_check_cookie @ 0x14003C120 (__security_check_cookie.c)
 *     ?GetLastErrorFailHr@details@wil@@YAJXZ @ 0x140060BAC (-GetLastErrorFailHr@details@wil@@YAJXZ.c)
 *     ?FailFastImmediate_Unexpected@in1diag3@details@wil@@YAXXZ @ 0x140062294 (-FailFastImmediate_Unexpected@in1diag3@details@wil@@YAXXZ.c)
 */

__int64 __fastcall wil::details_abi::SemaphoreValue::CreateFromValueInternal(
        wil::details **this,
        char *a2,
        __int64 a3,
        unsigned __int64 a4)
{
  WCHAR *v6; // rax
  signed __int64 v7; // r8
  __int64 v8; // rdi
  __int64 v9; // rdx
  WCHAR v10; // cx
  __int64 v11; // rcx
  WCHAR *v12; // rax
  char *v13; // rdx
  signed __int64 v14; // r9
  __int64 v15; // rax
  __int16 v16; // r8
  LONG v17; // r12d
  unsigned __int64 v18; // r15
  LONG v19; // r10d
  LONG v20; // r8d
  wil::details *v21; // rcx
  wil::details *Semaphore; // rsi
  wil::details *v23; // rbp
  WCHAR *v24; // rax
  char *v25; // rcx
  signed __int64 v26; // rdx
  __int16 v27; // ax
  wil::details *v28; // rcx
  wil::details *v29; // rsi
  wil::details *v30; // rdi
  __int64 v32; // r14
  int LastErrorFailHr; // eax
  unsigned int v34; // ebx
  DWORD LastError; // ebx
  void *v36; // rdx
  int v37; // eax
  unsigned int v38; // ebx
  DWORD v39; // ebx
  void *v40; // rdx
  DWORD dwFlags; // [rsp+20h] [rbp-268h]
  DWORD dwFlagsa; // [rsp+20h] [rbp-268h]
  WCHAR Name[260]; // [rsp+30h] [rbp-258h] BYREF
  _BYTE v44[8]; // [rsp+238h] [rbp-50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+288h] [rbp+0h]

  if ( (a4 & 0xC000000000000000uLL) != 0 )
    wil::details::in1diag3::FailFastImmediate_Unexpected((wil::details::in1diag3 *)this);
  v6 = Name;
  v7 = a2 - (char *)Name;
  v8 = 260LL;
  v9 = 260LL;
  while ( v9 != -2147483386 )
  {
    v10 = *(WCHAR *)((char *)v6 + v7);
    if ( !v10 )
      break;
    *v6++ = v10;
    if ( !--v9 )
    {
      --v6;
      break;
    }
  }
  *v6 = 0;
  v11 = 260LL;
  v12 = Name;
  while ( *v12 )
  {
    ++v12;
    if ( !--v11 )
    {
      v32 = 2147483646LL;
      goto LABEL_17;
    }
  }
  v32 = 2147483646LL;
  v13 = &v44[-2 * v11];
  v14 = (char *)L"_p0" - v13;
  v15 = 2147483646LL;
  while ( v15 )
  {
    v16 = *(_WORD *)&v13[v14];
    if ( !v16 )
      break;
    *(_WORD *)v13 = v16;
    --v15;
    v13 += 2;
    if ( !--v11 )
    {
      v13 -= 2;
      break;
    }
  }
  *(_WORD *)v13 = 0;
LABEL_17:
  v17 = 1;
  v18 = a4 >> 31;
  v19 = a4 & 0x7FFFFFFF;
  if ( v19 )
    v20 = v19;
  else
    v20 = 1;
  Semaphore = (wil::details *)CreateSemaphoreExW(0LL, v19, v20, Name, 0, 0x1F0003u);
  if ( Semaphore )
  {
    v23 = *this;
    if ( *this )
    {
      LastError = GetLastError();
      wil::details::CloseHandle(v23, v36);
      SetLastError(LastError);
    }
    *this = Semaphore;
  }
  else
  {
    LastErrorFailHr = wil::details::GetLastErrorFailHr(v21);
    v34 = LastErrorFailHr;
    if ( LastErrorFailHr < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x85,
        (unsigned int)"wil",
        (const char *)(unsigned int)LastErrorFailHr,
        dwFlags);
      return v34;
    }
  }
  v24 = Name;
  while ( *v24 )
  {
    ++v24;
    if ( !--v8 )
      goto LABEL_33;
  }
  v25 = &v44[-2 * v8];
  v26 = (char *)L"h" - v25;
  while ( v32 )
  {
    v27 = *(_WORD *)&v25[v26];
    if ( !v27 )
      break;
    *(_WORD *)v25 = v27;
    --v32;
    v25 += 2;
    if ( !--v8 )
    {
      v25 -= 2;
      break;
    }
  }
  *(_WORD *)v25 = 0;
LABEL_33:
  if ( (_DWORD)v18 )
    v17 = v18;
  v29 = (wil::details *)CreateSemaphoreExW(0LL, v18, v17, Name, 0, 0x1F0003u);
  if ( v29 )
  {
    v30 = this[1];
    if ( v30 )
    {
      v39 = GetLastError();
      wil::details::CloseHandle(v30, v40);
      SetLastError(v39);
    }
    this[1] = v29;
    return 0LL;
  }
  v37 = wil::details::GetLastErrorFailHr(v28);
  v38 = v37;
  if ( v37 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x89,
    (unsigned int)"wil",
    (const char *)(unsigned int)v37,
    dwFlagsa);
  return v38;
}
