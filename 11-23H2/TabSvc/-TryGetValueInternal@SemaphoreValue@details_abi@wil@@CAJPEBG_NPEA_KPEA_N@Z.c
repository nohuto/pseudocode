/*
 * XREFs of ?TryGetValueInternal@SemaphoreValue@details_abi@wil@@CAJPEBG_NPEA_KPEA_N@Z @ 0x18001EA68
 * Callers:
 *     ?TryGetPointer@SemaphoreValue@details_abi@wil@@SAJPEBGPEAPEAX@Z @ 0x18001E9F8 (-TryGetPointer@SemaphoreValue@details_abi@wil@@SAJPEBGPEAPEAX@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180010580 (__security_check_cookie.c)
 *     ??1?$unique_any_t@V?$mutex_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@@wil@@QEAA@XZ @ 0x180017E58 (--1-$unique_any_t@V-$mutex_t@V-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@_E$1-CloseHandle@.c)
 *     ?CloseHandle@details@wil@@YAXPEAX@Z @ 0x180018938 (-CloseHandle@details@wil@@YAXPEAX@Z.c)
 *     ?GetValueFromSemaphore@SemaphoreValue@details_abi@wil@@CAJPEAXPEAJ@Z @ 0x18001A0F0 (-GetValueFromSemaphore@SemaphoreValue@details_abi@wil@@CAJPEAXPEAJ@Z.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18001CA04 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001CA24 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18001E504 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 */

__int64 __fastcall wil::details_abi::SemaphoreValue::TryGetValueInternal(
        size_t *a1,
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
  int ValueFromSemaphore; // eax
  __int64 v18; // r8
  unsigned int LastError; // ebx
  void *v20; // rdx
  __int64 v21; // rdx
  WCHAR *v22; // rax
  __int64 v23; // r8
  WCHAR *v24; // rdx
  __int64 v25; // rsi
  char *v26; // rcx
  WCHAR v27; // ax
  WCHAR *v28; // rax
  wil::details *v29; // rax
  __int64 v30; // r8
  const char *v31; // r9
  wil::details *v32; // rbx
  int v33; // eax
  void *v34; // rdx
  __int64 v35; // r8
  int v36; // esi
  void *v37; // rdx
  void *v38; // rdx
  void *v40; // rdx
  __int64 v41; // r8
  const char *v42; // r9
  int v43; // [rsp+20h] [rbp-E0h] BYREF
  int v44; // [rsp+24h] [rbp-DCh] BYREF
  wil::details *v45; // [rsp+28h] [rbp-D8h] BYREF
  wil::details *v46; // [rsp+30h] [rbp-D0h] BYREF
  WCHAR Name[264]; // [rsp+40h] [rbp-C0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+288h] [rbp+188h]

  *a3 = 0LL;
  StringCchCopyW((unsigned __int16 *)Name, 0x104uLL, a1);
  v5 = Name;
  v6 = 260LL;
  do
  {
    if ( !*v5 )
      break;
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
          break;
        v13 = *(WCHAR *)((char *)v9 + (_QWORD)v12);
        if ( !v13 )
          break;
        *v9 = v13;
        --v11;
        ++v9;
        --v10;
      }
      while ( v10 );
    }
    v14 = v9 - 1;
    if ( v10 )
      v14 = v9;
    *v14 = 0;
  }
  v15 = (wil::details *)OpenSemaphoreW(0x1F0003u, 0, Name);
  v45 = v15;
  v16 = v15;
  if ( v15 )
  {
    v44 = 0;
    v43 = 0;
    ValueFromSemaphore = wil::details_abi::SemaphoreValue::GetValueFromSemaphore(v15, &v44);
    LastError = ValueFromSemaphore;
    if ( ValueFromSemaphore >= 0 )
    {
      v21 = 260LL;
      v22 = Name;
      do
      {
        if ( !*v22 )
          break;
        ++v22;
        --v21;
      }
      while ( v21 );
      v23 = (260 - v21) & -(__int64)(v21 != 0);
      if ( v21 )
      {
        v24 = &Name[v23];
        v25 = 260 - v23;
        if ( 260 != v23 )
        {
          v26 = (char *)((char *)L"h" - (char *)v24);
          do
          {
            if ( !v7 )
              break;
            v27 = *(WCHAR *)((char *)v24 + (_QWORD)v26);
            if ( !v27 )
              break;
            *v24 = v27;
            --v7;
            ++v24;
            --v25;
          }
          while ( v25 );
        }
        v28 = v24 - 1;
        if ( v25 )
          v28 = v24;
        *v28 = 0;
      }
      v29 = (wil::details *)OpenSemaphoreW(0x1F0003u, 0, Name);
      v46 = v29;
      v32 = v29;
      if ( v29 )
      {
        v33 = wil::details_abi::SemaphoreValue::GetValueFromSemaphore(v29, &v43);
        v36 = v33;
        if ( v33 >= 0 )
        {
          wil::details::CloseHandle(v32, v34);
          *a3 = v44 | (unsigned __int64)((__int64)v43 << 31);
          wil::details::CloseHandle(v16, v38);
          return 0LL;
        }
        wil::details::in1diag3::Return_Hr(retaddr, (void *)0xD7, v35, (const char *)(unsigned int)v33);
        wil::details::CloseHandle(v32, v37);
        LastError = v36;
      }
      else
      {
        LastError = wil::details::in1diag3::Return_GetLastError(retaddr, (void *)0xD5, v30, v31);
        __1__unique_any_t_V__mutex_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_returncode_policy_3__wil___wil__QEAA_XZ(
          &v46,
          v40);
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(retaddr, (void *)0xCF, v18, (const char *)(unsigned int)ValueFromSemaphore);
    }
  }
  else if ( GetLastError() == 2 )
  {
    LastError = 0;
  }
  else
  {
    LastError = wil::details::in1diag3::Return_GetLastError(retaddr, (void *)0xC9, v41, v42);
  }
  __1__unique_any_t_V__mutex_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_returncode_policy_3__wil___wil__QEAA_XZ(
    &v45,
    v20);
  return LastError;
}
