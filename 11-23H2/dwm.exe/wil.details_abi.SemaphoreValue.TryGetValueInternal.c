/*
 * XREFs of ?TryGetValueInternal@SemaphoreValue@details_abi@wil@@CAJPEBG_NPEA_KPEA_N@Z
 * Callers:
 *     ?TryGetPointer@SemaphoreValue@details_abi@wil@@SAJPEBGPEAPEAX@Z
 * Callees:
 *     ??1?$unique_any_t@V?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@@wil@@QEAA@XZ
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@IEAA@XZ
 *     ?GetValueFromSemaphore@SemaphoreValue@details_abi@wil@@CAJPEAXPEAJ@Z
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     StringCopyWorkerW
 *     StringValidateDestAndLengthW
 */

__int64 __fastcall wil::details_abi::SemaphoreValue::TryGetValueInternal(
        STRSAFE_PCNZWCH pszSrc,
        __int64 a2,
        unsigned __int64 *a3,
        bool *a4)
{
  unsigned int LastError; // ebx
  size_t v6; // rdx
  size_t v7; // r9
  size_t *v8; // r8
  HANDLE v9; // rax
  void *v10; // rdx
  __int64 v11; // r8
  const char *v12; // r9
  int ValueFromSemaphore; // eax
  size_t v14; // rdx
  size_t v15; // r9
  int v16; // esi
  size_t *v17; // r8
  HANDLE v18; // rax
  __int64 v19; // r8
  const char *v20; // r9
  void *v21; // rdx
  int v22; // eax
  void *v23; // rdx
  int v24; // edi
  void *v25; // rdx
  void *v27; // rdx
  size_t v28; // [rsp+20h] [rbp-E0h]
  size_t v29; // [rsp+20h] [rbp-E0h]
  int v30; // [rsp+30h] [rbp-D0h] BYREF
  int v31; // [rsp+34h] [rbp-CCh] BYREF
  size_t v32; // [rsp+38h] [rbp-C8h] BYREF
  size_t pcchDestLength[2]; // [rsp+40h] [rbp-C0h] BYREF
  wchar_t pszDest[264]; // [rsp+50h] [rbp-B0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+288h] [rbp+188h]

  LastError = 0;
  *a3 = 0LL;
  StringCopyWorkerW(pszDest, 0x104uLL, a3, pszSrc, v28);
  if ( StringValidateDestAndLengthW(pszDest, v6, pcchDestLength, v7) >= 0 )
  {
    StringCopyWorkerW(&pszDest[pcchDestLength[0]], 260 - pcchDestLength[0], v8, L"_p0", v29);
  }
  v9 = OpenSemaphoreW(0x1F0003u, 0, pszDest);
  pcchDestLength[0] = (size_t)v9;
  if ( !v9 )
  {
    if ( GetLastError() != 2 )
    {
      LastError = wil::details::in1diag3::Return_GetLastError(retaddr, (void *)0xC9, v11, v12);
    }
    goto LABEL_14;
  }
  v31 = 0;
  v30 = 0;
  ValueFromSemaphore = wil::details_abi::SemaphoreValue::GetValueFromSemaphore(v9, &v31);
  v16 = ValueFromSemaphore;
  if ( ValueFromSemaphore < 0 )
  {
    wil::details::in1diag3::Return_Hr(retaddr, 207LL, (__int64)"wil", (const char *)(unsigned int)ValueFromSemaphore);
    LastError = v16;
LABEL_14:
    __1__unique_any_t_V__event_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_returncode_policy_3__wil___wil__QEAA_XZ(
      (wil::details **)pcchDestLength,
      v10);
    return LastError;
  }
  if ( StringValidateDestAndLengthW(pszDest, v14, &v32, v15) >= 0 )
  {
    StringCopyWorkerW(&pszDest[v32], 260 - v32, v17, L"h", v29);
  }
  v18 = OpenSemaphoreW(0x1F0003u, 0, pszDest);
  v32 = (size_t)v18;
  if ( !v18 )
  {
    LastError = wil::details::in1diag3::Return_GetLastError(retaddr, (void *)0xD5, v19, v20);
    __1__unique_any_t_V__event_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_returncode_policy_3__wil___wil__QEAA_XZ(
      (wil::details **)&v32,
      v21);
    goto LABEL_14;
  }
  v22 = wil::details_abi::SemaphoreValue::GetValueFromSemaphore(v18, &v30);
  v24 = v22;
  if ( v22 < 0 )
  {
    wil::details::in1diag3::Return_Hr(retaddr, 215LL, (__int64)"wil", (const char *)(unsigned int)v22);
    __1__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__IEAA_XZ(
      (wil::details **)&v32,
      v25);
    LastError = v24;
    goto LABEL_14;
  }
  __1__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__IEAA_XZ(
    (wil::details **)&v32,
    v23);
  *a3 = v31 | (unsigned __int64)((__int64)v30 << 31);
  __1__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__IEAA_XZ(
    (wil::details **)pcchDestLength,
    v27);
  return 0LL;
}
