/*
 * XREFs of ?GetPolicy_UserDevice@@YAJPEBG0PEAPEAUPMPolicyRetrievedInfo@@@Z
 * Callers:
 *     ?GetDefaultCheckState@NavPanePinnedFolderOptionBase@@UEAAJPEAH@Z
 *     ?NamespaceRestrictionOptionEnabled@@YA_NPEBG@Z
 *     ?ShouldNavPaneShowOptionAsChecked@@YA_NAEAW4TRIBIT@@W4AllowedPolicyFolderLocationsFlags@@W4NamespacePinnedFolderWNFData@@2@Z
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUPMPolicyRetrievedInfo@@P6AJPEAU1@@Z$1?PolicyManager_FreeGetPolicyData@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 */

__int64 __fastcall GetPolicy_UserDevice(
        const unsigned __int16 *a1,
        const unsigned __int16 *a2,
        struct PMPolicyRetrievedInfo **a3)
{
  unsigned int v5; // ebx
  int Policy; // eax
  __int64 v7; // r9
  __int64 v8; // rdx
  struct PMPolicyRetrievedInfo *v9; // rax
  __int64 v11; // [rsp+20h] [rbp-40h] BYREF
  __int64 v12; // [rsp+28h] [rbp-38h] BYREF
  __m128i si128; // [rsp+30h] [rbp-30h] BYREF
  __m128i v14; // [rsp+40h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+8h]

  *a3 = 0LL;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  v12 = 0LL;
  if ( (int)PolicyManager_GetPolicy((__int64)L"FileExplorer", (__int64)a2, (__int64)&si128, (__int64)&v12, v11) < 0
    || !*(_DWORD *)(v12 + 4) )
  {
    v14 = _mm_load_si128((const __m128i *)&_xmm);
    Policy = PolicyManager_GetPolicy((__int64)L"FileExplorer", (__int64)a2, (__int64)&v14, (__int64)&v11, 0LL);
    v5 = Policy;
    if ( Policy >= 0 )
    {
      v9 = (struct PMPolicyRetrievedInfo *)v11;
      if ( *(_DWORD *)(v11 + 8) == 1 )
      {
        v11 = 0LL;
        *a3 = v9;
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<PMPolicyRetrievedInfo *,long (*)(PMPolicyRetrievedInfo *),&long PolicyManager_FreeGetPolicyData(PMPolicyRetrievedInfo *),wistd::integral_constant<unsigned __int64,0>,PMPolicyRetrievedInfo *,PMPolicyRetrievedInfo *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<PMPolicyRetrievedInfo *,long (*)(PMPolicyRetrievedInfo *),&long PolicyManager_FreeGetPolicyData(PMPolicyRetrievedInfo *),wistd::integral_constant<unsigned __int64,0>,PMPolicyRetrievedInfo *,PMPolicyRetrievedInfo *,0,std::nullptr_t>>>(&v12);
        return 0LL;
      }
      v5 = -2147024809;
      v7 = 2147942487LL;
      v8 = 34LL;
    }
    else
    {
      v7 = (unsigned int)Policy;
      v8 = 28LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v8,
      (__int64)"onecoreuap\\internal\\shell\\inc\\private\\NamespacePolicyHelper.h",
      (const char *)v7);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<PMPolicyRetrievedInfo *,long (*)(PMPolicyRetrievedInfo *),&long PolicyManager_FreeGetPolicyData(PMPolicyRetrievedInfo *),wistd::integral_constant<unsigned __int64,0>,PMPolicyRetrievedInfo *,PMPolicyRetrievedInfo *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<PMPolicyRetrievedInfo *,long (*)(PMPolicyRetrievedInfo *),&long PolicyManager_FreeGetPolicyData(PMPolicyRetrievedInfo *),wistd::integral_constant<unsigned __int64,0>,PMPolicyRetrievedInfo *,PMPolicyRetrievedInfo *,0,std::nullptr_t>>>(&v11);
    goto LABEL_11;
  }
  if ( *(_DWORD *)(v12 + 8) != 1 )
  {
    v5 = -2147024809;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      41LL,
      (__int64)"onecoreuap\\internal\\shell\\inc\\private\\NamespacePolicyHelper.h",
      (const char *)0x80070057LL);
LABEL_11:
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<PMPolicyRetrievedInfo *,long (*)(PMPolicyRetrievedInfo *),&long PolicyManager_FreeGetPolicyData(PMPolicyRetrievedInfo *),wistd::integral_constant<unsigned __int64,0>,PMPolicyRetrievedInfo *,PMPolicyRetrievedInfo *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<PMPolicyRetrievedInfo *,long (*)(PMPolicyRetrievedInfo *),&long PolicyManager_FreeGetPolicyData(PMPolicyRetrievedInfo *),wistd::integral_constant<unsigned __int64,0>,PMPolicyRetrievedInfo *,PMPolicyRetrievedInfo *,0,std::nullptr_t>>>(&v12);
    return v5;
  }
  *a3 = (struct PMPolicyRetrievedInfo *)v12;
  return 0LL;
}
