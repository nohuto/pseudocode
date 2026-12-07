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
 *     __security_check_cookie
 *     StringCopyWorkerW
 *     StringValidateDestAndLengthW
 */

__int64 __fastcall wil::details_abi::SemaphoreValue::CreateFromValueInternal(
        wil::details **this,
        const unsigned __int16 *a2,
        size_t *a3,
        __int64 a4)
{
  size_t v5; // rdx
  size_t v6; // r9
  size_t *v7; // r8
  unsigned __int64 v8; // r11
  unsigned __int64 v9; // rsi
  LONG v10; // r11d
  LONG v11; // ebp
  LONG v12; // r8d
  wil::details *Semaphore; // rax
  __int64 v14; // rdx
  wil::details *v15; // rcx
  __int64 v16; // r8
  const char *v17; // r9
  size_t v18; // rdx
  size_t v19; // r9
  size_t *v20; // r8
  wil::details *v21; // rax
  __int64 v22; // rdx
  wil::details *v23; // rcx
  __int64 v24; // r8
  const char *v25; // r9
  signed __int32 LastErrorFailHr; // eax
  unsigned __int32 v28; // edi
  signed __int32 v29; // eax
  unsigned __int32 v30; // ebx
  size_t v31; // [rsp+20h] [rbp-258h]
  size_t v32; // [rsp+20h] [rbp-258h]
  size_t v33; // [rsp+20h] [rbp-258h]
  size_t pcchDestLength[2]; // [rsp+30h] [rbp-248h] BYREF
  wchar_t pszDest[264]; // [rsp+40h] [rbp-238h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+278h] [rbp+0h]

  if ( (a4 & 0xC000000000000000uLL) != 0 )
  {
    wil::details::in1diag3::_FailFastImmediate_Unexpected((wil::details::in1diag3 *)this);
  }
  StringCopyWorkerW(pszDest, 0x104uLL, a3, a2, v31);
  if ( StringValidateDestAndLengthW(pszDest, v5, pcchDestLength, v6) >= 0 )
  {
    StringCopyWorkerW(&pszDest[pcchDestLength[0]], 260 - pcchDestLength[0], v7, L"_p0", v32);
  }
  v9 = v8 >> 31;
  v10 = v8 & 0x7FFFFFFF;
  v11 = 1;
  v12 = 1;
  if ( v10 )
  {
    v12 = v10;
  }
  Semaphore = (wil::details *)CreateSemaphoreExW(0LL, v10, v12, pszDest, 0, 0x1F0003u);
  if ( Semaphore )
  {
    _reset___unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__QEAAXPEAX_Z(
      this,
      Semaphore);
  }
  else
  {
    LastErrorFailHr = wil::details::GetLastErrorFailHr(v15, v14, v16, v17);
    v28 = LastErrorFailHr;
    if ( LastErrorFailHr < 0 )
    {
      wil::details::in1diag3::Return_Hr(retaddr, 133LL, (__int64)"wil", (const char *)(unsigned int)LastErrorFailHr);
      return v28;
    }
  }
  if ( StringValidateDestAndLengthW(pszDest, v18, pcchDestLength, v19) >= 0 )
  {
    StringCopyWorkerW(&pszDest[pcchDestLength[0]], 260 - pcchDestLength[0], v20, L"h", v33);
  }
  if ( (_DWORD)v9 )
  {
    v11 = v9;
  }
  v21 = (wil::details *)CreateSemaphoreExW(0LL, v9, v11, pszDest, 0, 0x1F0003u);
  if ( v21 )
  {
    _reset___unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__QEAAXPEAX_Z(
      this + 1,
      v21);
    return 0LL;
  }
  v29 = wil::details::GetLastErrorFailHr(v23, v22, v24, v25);
  v30 = v29;
  if ( v29 >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(retaddr, 137LL, (__int64)"wil", (const char *)(unsigned int)v29);
  return v30;
}
