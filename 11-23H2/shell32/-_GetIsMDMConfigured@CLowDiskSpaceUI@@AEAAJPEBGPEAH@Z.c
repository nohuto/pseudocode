/*
 * XREFs of ?_GetIsMDMConfigured@CLowDiskSpaceUI@@AEAAJPEBGPEAH@Z @ 0x1802D2994
 * Callers:
 *     ?_CanShowStorageSenseToast@CLowDiskSpaceUI@@AEAAHW4LOWDISK_STATE@@@Z @ 0x1802CDD94 (-_CanShowStorageSenseToast@CLowDiskSpaceUI@@AEAAHW4LOWDISK_STATE@@@Z.c)
 *     ?_ExecuteStoragePolicies@CLowDiskSpaceUI@@AEAAJ_K0PEAH@Z @ 0x1802D1F40 (-_ExecuteStoragePolicies@CLowDiskSpaceUI@@AEAAJ_K0PEAH@Z.c)
 *     ?_ShouldExecuteStoragePolicies@CLowDiskSpaceUI@@AEAAJ_KPEAKPEAH@Z @ 0x1802D2DB0 (-_ShouldExecuteStoragePolicies@CLowDiskSpaceUI@@AEAAJ_KPEAKPEAH@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D2020 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUPMPolicyRetrievedInfo@@P6AJPEAU1@@Z$1?PolicyManager_FreeGetPolicyData@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1802C257C (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUPMPolicyRetrievedInfo@@P6AJPEAU1@@Z$1.c)
 */

__int64 __fastcall CLowDiskSpaceUI::_GetIsMDMConfigured(
        CLowDiskSpaceUI *this,
        const unsigned __int16 *a2,
        unsigned int *a3)
{
  unsigned int v4; // ebx
  int Policy; // eax
  unsigned int v7; // edi
  __int64 v8; // rcx
  int v9[2]; // [rsp+20h] [rbp-28h] BYREF
  _DWORD v10[2]; // [rsp+28h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v4 = 0;
  if ( !a3 )
  {
    v4 = -2147024809;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x749,
      (int)"shell\\shell32\\lowdisk.cpp",
      (const char *)0x80070057LL);
    return v4;
  }
  *a3 = 0;
  v10[0] = 1;
  v10[1] = 2;
  *(_QWORD *)v9 = 0LL;
  Policy = PolicyManager_GetPolicy(L"Storage", a2, v10, v9);
  v7 = Policy;
  if ( Policy == -2147024769 )
  {
LABEL_9:
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<PMPolicyRetrievedInfo *,long (*)(PMPolicyRetrievedInfo *),&long PolicyManager_FreeGetPolicyData(PMPolicyRetrievedInfo *),wistd::integral_constant<unsigned __int64,0>,PMPolicyRetrievedInfo *,PMPolicyRetrievedInfo *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<PMPolicyRetrievedInfo *,long (*)(PMPolicyRetrievedInfo *),&long PolicyManager_FreeGetPolicyData(PMPolicyRetrievedInfo *),wistd::integral_constant<unsigned __int64,0>,PMPolicyRetrievedInfo *,PMPolicyRetrievedInfo *,0,std::nullptr_t>>>(v9);
    return v4;
  }
  if ( Policy < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x75B,
      (int)"shell\\shell32\\lowdisk.cpp",
      (const char *)(unsigned int)Policy);
    v4 = v7;
    goto LABEL_9;
  }
  v8 = *(_QWORD *)v9;
  if ( *(_DWORD *)(*(_QWORD *)v9 + 8LL) != 1 )
  {
    v4 = -2147467259;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x75D,
      (int)"shell\\shell32\\lowdisk.cpp",
      (const char *)0x80004005LL);
    goto LABEL_9;
  }
  LOBYTE(v4) = *(_DWORD *)(*(_QWORD *)v9 + 4LL) == 2;
  *a3 = v4;
  PolicyManager_FreeGetPolicyData(v8);
  return v7;
}
