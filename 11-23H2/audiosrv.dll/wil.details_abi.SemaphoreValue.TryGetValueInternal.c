/*
 * XREFs of ?TryGetValueInternal@SemaphoreValue@details_abi@wil@@CAJPEBG_NPEA_KPEA_N@Z
 * Callers:
 *     ?Acquire@?$ProcessLocalStorageData@UProcessLocalData@details_abi@wil@@@details_abi@wil@@SAJPEBDPEAPEAV123@@Z
 * Callees:
 *     ??1?$unique_any_t@V?$mutex_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@@wil@@QEAA@XZ
 *     ?CloseHandle@details@wil@@YAXPEAX@Z
 *     ?GetValueFromSemaphore@SemaphoreValue@details_abi@wil@@CAJPEAXPEAJ@Z
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     __security_check_cookie
 */

__int64 __fastcall wil::details_abi::SemaphoreValue::TryGetValueInternal(
        char *a1,
        __int64 a2,
        unsigned __int64 *a3,
        bool *a4)
{
  WCHAR *v5; // rax
  __int64 v6; // r11
  __int64 v7; // r14
  __int64 v8; // r8
  WCHAR *v9; // rcx
  __int64 v10; // rdx
  __int64 v11; // rax
  char *v12; // r8
  WCHAR v13; // r9
  WCHAR *v14; // rax
  wil::details *v15; // rax
  wil::details *v16; // rdi
  void *v17; // rdx
  const char *v18; // r9
  unsigned int LastError; // ebx
  int ValueFromSemaphore; // eax
  __int64 v22; // rdx
  WCHAR *v23; // rax
  __int64 v24; // r8
  WCHAR *v25; // rdx
  __int64 v26; // rsi
  char *v27; // rcx
  WCHAR v28; // ax
  WCHAR *v29; // rax
  wil::details *v30; // rax
  const char *v31; // r9
  wil::details *v32; // rbx
  int v33; // eax
  void *v34; // rdx
  int v35; // esi
  void *v36; // rdx
  void *v37; // rdx
  void *v38; // rdx
  int v39; // [rsp+20h] [rbp-E0h] BYREF
  int v40; // [rsp+24h] [rbp-DCh] BYREF
  wil::details *v41; // [rsp+28h] [rbp-D8h] BYREF
  wil::details *v42; // [rsp+30h] [rbp-D0h] BYREF
  WCHAR Name[264]; // [rsp+40h] [rbp-C0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+288h] [rbp+188h]

  *a3 = 0LL;
  StringCchCopyW((char *)Name, 260LL, a1);
  v5 = Name;
  v6 = 260LL;
  do
  {
    if ( !*v5 )
    {
      break;
    }
    ++v5;
    --v6;
  }
  while ( v6 );
  v7 = 2147483646LL;
  v8 = (260 - v6) & -(__int64)(v6 != 0);
  if ( v6 )
  {
    v9 = &Name[v8];
    v10 = 260 - v8;
    if ( v8 != 260 )
    {
      v11 = 2147483646LL;
      v12 = (char *)((char *)L"_p0" - (char *)v9);
      do
      {
        if ( !v11 )
        {
          break;
        }
        v13 = *(WCHAR *)((char *)v9 + (_QWORD)v12);
        if ( !v13 )
        {
          break;
        }
        *v9 = v13;
        --v11;
        ++v9;
        --v10;
      }
      while ( v10 );
    }
    v14 = v9 - 1;
    if ( v10 )
    {
      v14 = v9;
    }
    *v14 = 0;
  }
  v15 = (wil::details *)OpenSemaphoreW(0x1F0003u, 0, Name);
  v41 = v15;
  v16 = v15;
  if ( !v15 )
  {
    if ( GetLastError() == 2 )
    {
      LastError = 0;
    }
    else
    {
      LastError = wil::details::in1diag3::Return_GetLastError(retaddr, (void *)0xC9, (__int64)"wil", v18);
    }
    goto LABEL_16;
  }
  v40 = 0;
  v39 = 0;
  ValueFromSemaphore = wil::details_abi::SemaphoreValue::GetValueFromSemaphore(v15, &v40);
  LastError = ValueFromSemaphore;
  if ( ValueFromSemaphore < 0 )
  {
    wil::details::in1diag3::Return_Hr(retaddr, 207LL, (__int64)"wil", (const char *)(unsigned int)ValueFromSemaphore);
LABEL_16:
    __1__unique_any_t_V__mutex_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_returncode_policy_3__wil___wil__QEAA_XZ(
      &v41,
      v17);
    return LastError;
  }
  v22 = 260LL;
  v23 = Name;
  do
  {
    if ( !*v23 )
    {
      break;
    }
    ++v23;
    --v22;
  }
  while ( v22 );
  v24 = (260 - v22) & -(__int64)(v22 != 0);
  if ( v22 )
  {
    v25 = &Name[v24];
    v26 = 260 - v24;
    if ( 260 != v24 )
    {
      v27 = (char *)((char *)L"h" - (char *)v25);
      do
      {
        if ( !v7 )
        {
          break;
        }
        v28 = *(WCHAR *)((char *)v25 + (_QWORD)v27);
        if ( !v28 )
        {
          break;
        }
        *v25 = v28;
        --v7;
        ++v25;
        --v26;
      }
      while ( v26 );
    }
    v29 = v25 - 1;
    if ( v26 )
    {
      v29 = v25;
    }
    *v29 = 0;
  }
  v30 = (wil::details *)OpenSemaphoreW(0x1F0003u, 0, Name);
  v42 = v30;
  v32 = v30;
  if ( !v30 )
  {
    LastError = wil::details::in1diag3::Return_GetLastError(retaddr, (void *)0xD5, (__int64)"wil", v31);
    __1__unique_any_t_V__mutex_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_returncode_policy_3__wil___wil__QEAA_XZ(
      &v42,
      v38);
    goto LABEL_16;
  }
  v33 = wil::details_abi::SemaphoreValue::GetValueFromSemaphore(v30, &v39);
  v35 = v33;
  if ( v33 < 0 )
  {
    wil::details::in1diag3::Return_Hr(retaddr, 215LL, (__int64)"wil", (const char *)(unsigned int)v33);
    wil::details::CloseHandle(v32, v36);
    LastError = v35;
    goto LABEL_16;
  }
  wil::details::CloseHandle(v32, v34);
  *a3 = v40 | (unsigned __int64)((__int64)v39 << 31);
  wil::details::CloseHandle(v16, v37);
  return 0LL;
}
