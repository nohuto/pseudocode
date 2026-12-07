/*
 * XREFs of ?CreateFromValueInternal@SemaphoreValue@details_abi@wil@@AEAAJPEBG_N_K@Z
 * Callers:
 *     ?MakeAndInitialize@?$ProcessLocalStorageData@UProcessLocalData@details_abi@wil@@@details_abi@wil@@CAJPEBG$$QEAV?$unique_any_t@V?$mutex_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@@3@PEAPEAV123@@Z
 *     ?MakeAndInitialize@?$ProcessLocalStorageData@VFeatureStateData@details_abi@wil@@@details_abi@wil@@CAJPEBG$$QEAV?$unique_any_t@V?$mutex_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@@3@PEAPEAV123@@Z
 * Callees:
 *     ?_FailFastImmediate_Unexpected@in1diag3@details@wil@@YAXXZ
 *     ?GetLastErrorFailHr@details@wil@@YAJXZ
 *     ?reset@?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     __security_check_cookie
 */

__int64 __fastcall wil::details_abi::SemaphoreValue::CreateFromValueInternal(
        wil::details **this,
        size_t *a2,
        __int64 a3,
        unsigned __int64 a4)
{
  WCHAR *v6; // rax
  __int64 v7; // r11
  LONG v8; // edi
  __int64 v9; // rbp
  __int64 v10; // r8
  WCHAR *v11; // rcx
  __int64 v12; // rdx
  __int64 v13; // rax
  char *v14; // r8
  WCHAR v15; // r9
  WCHAR *v16; // rax
  LONG v17; // r8d
  unsigned __int64 v18; // r14
  LONG v19; // esi
  wil::details *Semaphore; // rax
  __int64 v21; // rdx
  wil::details *v22; // rcx
  __int64 v23; // r8
  const char *v24; // r9
  signed int LastErrorFailHr; // eax
  __int64 v26; // r8
  unsigned int v27; // esi
  __int64 v29; // rdx
  WCHAR *v30; // rax
  __int64 v31; // r8
  WCHAR *v32; // rcx
  __int64 v33; // rbx
  char *v34; // rax
  WCHAR v35; // dx
  WCHAR *v36; // rax
  wil::details *v37; // rax
  __int64 v38; // rdx
  wil::details *v39; // rcx
  __int64 v40; // r8
  const char *v41; // r9
  signed int v42; // eax
  __int64 v43; // r8
  unsigned int v44; // ebx
  WCHAR Name[264]; // [rsp+30h] [rbp-248h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+278h] [rbp+0h]

  if ( (a4 & 0xC000000000000000uLL) != 0 )
  {
    wil::details::in1diag3::_FailFastImmediate_Unexpected((wil::details::in1diag3 *)this);
  }
  StringCchCopyW(Name, 0x104uLL, a2);
  v6 = Name;
  v7 = 260LL;
  v8 = 1;
  do
  {
    if ( !*v6 )
    {
      break;
    }
    ++v6;
    --v7;
  }
  while ( v7 );
  v9 = 2147483646LL;
  v10 = (260 - v7) & -(__int64)(v7 != 0);
  if ( v7 )
  {
    v11 = &Name[v10];
    v12 = 260 - v10;
    if ( v10 != 260 )
    {
      v13 = 2147483646LL;
      v14 = (char *)((char *)L"_p0" - (char *)v11);
      do
      {
        if ( !v13 )
        {
          break;
        }
        v15 = *(WCHAR *)((char *)v11 + (_QWORD)v14);
        if ( !v15 )
        {
          break;
        }
        *v11 = v15;
        --v13;
        ++v11;
        --v12;
      }
      while ( v12 );
    }
    v16 = v11 - 1;
    if ( v12 )
    {
      v16 = v11;
    }
    *v16 = 0;
  }
  v17 = 1;
  v18 = a4 >> 31;
  v19 = a4 & 0x7FFFFFFF;
  if ( v19 )
  {
    v17 = v19;
  }
  Semaphore = (wil::details *)CreateSemaphoreExW(0LL, v19, v17, Name, 0, 0x1F0003u);
  if ( Semaphore )
  {
    _reset___unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__QEAAXPEAX_Z(
      this,
      Semaphore);
  }
  else
  {
    LastErrorFailHr = wil::details::GetLastErrorFailHr(v22, v21, v23, v24);
    v27 = LastErrorFailHr;
    if ( LastErrorFailHr < 0 )
    {
      wil::details::in1diag3::Return_Hr(retaddr, 133LL, v26, (const char *)(unsigned int)LastErrorFailHr);
      return v27;
    }
  }
  v29 = 260LL;
  v30 = Name;
  do
  {
    if ( !*v30 )
    {
      break;
    }
    ++v30;
    --v29;
  }
  while ( v29 );
  v31 = (260 - v29) & -(__int64)(v29 != 0);
  if ( v29 )
  {
    v32 = &Name[v31];
    v33 = 260 - v31;
    if ( 260 != v31 )
    {
      v34 = (char *)((char *)L"h" - (char *)v32);
      do
      {
        if ( !v9 )
        {
          break;
        }
        v35 = *(WCHAR *)((char *)v32 + (_QWORD)v34);
        if ( !v35 )
        {
          break;
        }
        *v32 = v35;
        --v9;
        ++v32;
        --v33;
      }
      while ( v33 );
    }
    v36 = v32 - 1;
    if ( v33 )
    {
      v36 = v32;
    }
    *v36 = 0;
  }
  if ( (_DWORD)v18 )
  {
    v8 = v18;
  }
  v37 = (wil::details *)CreateSemaphoreExW(0LL, v18, v8, Name, 0, 0x1F0003u);
  if ( v37 )
  {
    _reset___unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__QEAAXPEAX_Z(
      this + 1,
      v37);
  }
  else
  {
    v42 = wil::details::GetLastErrorFailHr(v39, v38, v40, v41);
    v44 = v42;
    if ( v42 < 0 )
    {
      wil::details::in1diag3::Return_Hr(retaddr, 137LL, v43, (const char *)(unsigned int)v42);
      return v44;
    }
  }
  return 0LL;
}
