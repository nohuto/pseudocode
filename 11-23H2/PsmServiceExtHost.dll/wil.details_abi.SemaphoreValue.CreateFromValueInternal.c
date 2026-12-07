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
 *     StringCopyWorkerW
 *     StringValidateDestAndLengthW
 */

__int64 __fastcall wil::details_abi::SemaphoreValue::CreateFromValueInternal(
        wil::details **this,
        char *a2,
        __int64 a3,
        unsigned __int64 a4)
{
  WCHAR *v6; // rax
  __int64 v7; // r8
  LONG v8; // esi
  LONG v9; // r8d
  unsigned __int64 v10; // rbp
  LONG v11; // edi
  wil::details *Semaphore; // rax
  __int64 v13; // rdx
  wil::details *v14; // rcx
  __int64 v15; // r8
  const char *v16; // r9
  signed __int32 LastErrorFailHr; // eax
  size_t v18; // rdx
  __int64 v19; // r8
  size_t v20; // r9
  unsigned __int32 v21; // edi
  size_t *v23; // r8
  wil::details *v24; // rax
  __int64 v25; // rdx
  wil::details *v26; // rcx
  __int64 v27; // r8
  const char *v28; // r9
  signed __int32 v29; // eax
  __int64 v30; // r8
  unsigned __int32 v31; // ebx
  size_t dwFlags; // [rsp+20h] [rbp-268h]
  size_t dwFlagsa; // [rsp+20h] [rbp-268h]
  size_t pcchDestLength[2]; // [rsp+30h] [rbp-258h] BYREF
  WCHAR Name[264]; // [rsp+40h] [rbp-248h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+288h] [rbp+0h]

  if ( (a4 & 0xC000000000000000uLL) != 0 )
  {
    wil::details::in1diag3::_FailFastImmediate_Unexpected((wil::details::in1diag3 *)this);
  }
  StringCchCopyW((char *)Name, 260LL, a2);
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
  if ( v7 )
  {
    StringCopyWorkerW(
      (WCHAR *)((char *)Name + ((2 * (260 - v7)) & -(__int64)(v7 != 0))),
      ((v7 - 260) & ((unsigned __int128)-(__int128)(unsigned __int64)v7 >> 64)) + 260,
      (size_t *)-v7,
      L"_p0",
      dwFlags);
  }
  v9 = 1;
  v10 = a4 >> 31;
  v11 = a4 & 0x7FFFFFFF;
  if ( v11 )
  {
    v9 = v11;
  }
  Semaphore = (wil::details *)CreateSemaphoreExW(0LL, v11, v9, Name, 0, 0x1F0003u);
  if ( Semaphore )
  {
    _reset___unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__QEAAXPEAX_Z(
      this,
      Semaphore);
  }
  else
  {
    LastErrorFailHr = wil::details::GetLastErrorFailHr(v14, v13, v15, v16);
    v21 = LastErrorFailHr;
    if ( LastErrorFailHr < 0 )
    {
      wil::details::in1diag3::Return_Hr(retaddr, 133LL, v19, (const char *)(unsigned int)LastErrorFailHr);
      return v21;
    }
  }
  if ( StringValidateDestAndLengthW(Name, v18, pcchDestLength, v20) >= 0 )
  {
    StringCopyWorkerW(&Name[pcchDestLength[0]], 260 - pcchDestLength[0], v23, L"h", dwFlagsa);
  }
  if ( (_DWORD)v10 )
  {
    v8 = v10;
  }
  v24 = (wil::details *)CreateSemaphoreExW(0LL, v10, v8, Name, 0, 0x1F0003u);
  if ( v24 )
  {
    _reset___unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__QEAAXPEAX_Z(
      this + 1,
      v24);
  }
  else
  {
    v29 = wil::details::GetLastErrorFailHr(v26, v25, v27, v28);
    v31 = v29;
    if ( v29 < 0 )
    {
      wil::details::in1diag3::Return_Hr(retaddr, 137LL, v30, (const char *)(unsigned int)v29);
      return v31;
    }
  }
  return 0LL;
}
