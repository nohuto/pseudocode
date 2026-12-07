/*
 * XREFs of ?TryGetValueInternal@SemaphoreValue@details_abi@wil@@CAJPEBG_NPEA_KPEA_N@Z
 * Callers:
 *     ?TryGetPointer@SemaphoreValue@details_abi@wil@@SAJPEBGPEAPEAX@Z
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
  __int64 v5; // rdx
  WCHAR *v6; // rax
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
  int ValueFromSemaphore; // eax
  unsigned int LastError; // ebx
  __int64 v19; // rdx
  WCHAR *v20; // rax
  __int64 v21; // r8
  WCHAR *v22; // rdx
  __int64 v23; // rsi
  char *v24; // rcx
  WCHAR v25; // ax
  WCHAR *v26; // rax
  wil::details *v27; // rax
  const char *v28; // r9
  wil::details *v29; // rbx
  int v30; // eax
  void *v31; // rdx
  int v32; // esi
  void *v33; // rdx
  void *v35; // rdx
  void *v36; // rdx
  void *v37; // rdx
  const char *v38; // r9
  int v39; // [rsp+20h] [rbp-E0h] BYREF
  int v40; // [rsp+24h] [rbp-DCh] BYREF
  wil::details *v41; // [rsp+28h] [rbp-D8h] BYREF
  wil::details *v42; // [rsp+30h] [rbp-D0h] BYREF
  WCHAR Name[264]; // [rsp+40h] [rbp-C0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+288h] [rbp+188h]

  *a3 = 0LL;
  StringCchCopyW((char *)Name, 260LL, a1);
  v5 = 260LL;
  v6 = Name;
  do
  {
    if ( !*v6 )
    {
      break;
    }
    ++v6;
    --v5;
  }
  while ( v5 );
  v7 = 2147483646LL;
  v8 = (260 - v5) & -(__int64)(v5 != 0);
  if ( v5 )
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
  if ( v15 )
  {
    v40 = 0;
    v39 = 0;
    ValueFromSemaphore = wil::details_abi::SemaphoreValue::GetValueFromSemaphore(v15, &v40);
    LastError = ValueFromSemaphore;
    if ( ValueFromSemaphore < 0 )
    {
      wil::details::in1diag3::Return_Hr(retaddr, 207LL, (__int64)"wil", (const char *)(unsigned int)ValueFromSemaphore);
    }
    else
    {
      v19 = 260LL;
      v20 = Name;
      do
      {
        if ( !*v20 )
        {
          break;
        }
        ++v20;
        --v19;
      }
      while ( v19 );
      v21 = (260 - v19) & -(__int64)(v19 != 0);
      if ( v19 )
      {
        v22 = &Name[v21];
        v23 = 260 - v21;
        if ( 260 != v21 )
        {
          v24 = (char *)((char *)L"h" - (char *)v22);
          do
          {
            if ( !v7 )
            {
              break;
            }
            v25 = *(WCHAR *)((char *)v22 + (_QWORD)v24);
            if ( !v25 )
            {
              break;
            }
            *v22 = v25;
            --v7;
            ++v22;
            --v23;
          }
          while ( v23 );
        }
        v26 = v22 - 1;
        if ( v23 )
        {
          v26 = v22;
        }
        *v26 = 0;
      }
      v27 = (wil::details *)OpenSemaphoreW(0x1F0003u, 0, Name);
      v42 = v27;
      v29 = v27;
      if ( v27 )
      {
        v30 = wil::details_abi::SemaphoreValue::GetValueFromSemaphore(v27, &v39);
        v32 = v30;
        if ( v30 >= 0 )
        {
          wil::details::CloseHandle(v29, v31);
          *a3 = v40 | (unsigned __int64)((__int64)v39 << 31);
          wil::details::CloseHandle(v16, v33);
          return 0LL;
        }
        wil::details::in1diag3::Return_Hr(retaddr, 215LL, (__int64)"wil", (const char *)(unsigned int)v30);
        wil::details::CloseHandle(v29, v36);
        LastError = v32;
      }
      else
      {
        LastError = wil::details::in1diag3::Return_GetLastError(retaddr, (void *)0xD5, (__int64)"wil", v28);
        __1__unique_any_t_V__mutex_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_returncode_policy_3__wil___wil__QEAA_XZ(
          &v42,
          v37);
      }
    }
  }
  else if ( GetLastError() == 2 )
  {
    LastError = 0;
  }
  else
  {
    LastError = wil::details::in1diag3::Return_GetLastError(retaddr, (void *)0xC9, (__int64)"wil", v38);
  }
  __1__unique_any_t_V__mutex_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_returncode_policy_3__wil___wil__QEAA_XZ(
    &v41,
    v35);
  return LastError;
}
