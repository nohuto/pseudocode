/*
 * XREFs of ?_GetIsMDMConfigured@CLowDiskSpaceUI@@AEAAJPEBGPEAH@Z
 * Callers:
 *     ?_CanShowStorageSenseToast@CLowDiskSpaceUI@@AEAAHW4LOWDISK_STATE@@@Z
 *     ?_ExecuteStoragePolicies@CLowDiskSpaceUI@@AEAAJ_K0PEAH@Z
 *     ?_ShouldExecuteStoragePolicies@CLowDiskSpaceUI@@AEAAJ_KPEAKPEAH@Z
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUPMPolicyRetrievedInfo@@P6AJPEAU1@@Z$1?PolicyManager_FreeGetPolicyData@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 */

__int64 __fastcall CLowDiskSpaceUI::_GetIsMDMConfigured(
        CLowDiskSpaceUI *this,
        const unsigned __int16 *a2,
        unsigned int *a3)
{
  unsigned int v4; // ebx
  int Policy; // eax
  unsigned int v7; // edi
  int v8[2]; // [rsp+20h] [rbp-28h] BYREF
  _DWORD v9[2]; // [rsp+28h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v4 = 0;
  if ( !a3 )
  {
    v4 = -2147024809;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1865LL,
      (__int64)"shell\\shell32\\lowdisk.cpp",
      (const char *)0x80070057LL);
    return v4;
  }
  *a3 = 0;
  v9[0] = 1;
  v9[1] = 2;
  Policy = PolicyManager_GetPolicy((__int64)L"Storage", (__int64)a2, (__int64)v9, (__int64)v8, 0LL);
  v7 = Policy;
  if ( Policy == -2147024769 )
  {
LABEL_9:
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<PMPolicyRetrievedInfo *,long (*)(PMPolicyRetrievedInfo *),&long PolicyManager_FreeGetPolicyData(PMPolicyRetrievedInfo *),wistd::integral_constant<unsigned __int64,0>,PMPolicyRetrievedInfo *,PMPolicyRetrievedInfo *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<PMPolicyRetrievedInfo *,long (*)(PMPolicyRetrievedInfo *),&long PolicyManager_FreeGetPolicyData(PMPolicyRetrievedInfo *),wistd::integral_constant<unsigned __int64,0>,PMPolicyRetrievedInfo *,PMPolicyRetrievedInfo *,0,std::nullptr_t>>>(v8);
    return v4;
  }
  if ( Policy < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1883LL,
      (__int64)"shell\\shell32\\lowdisk.cpp",
      (const char *)(unsigned int)Policy);
    v4 = v7;
    goto LABEL_9;
  }
  if ( *(_DWORD *)(*(_QWORD *)v8 + 8LL) != 1 )
  {
    v4 = -2147467259;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1885LL,
      (__int64)"shell\\shell32\\lowdisk.cpp",
      (const char *)0x80004005LL);
    goto LABEL_9;
  }
  LOBYTE(v4) = *(_DWORD *)(*(_QWORD *)v8 + 4LL) == 2;
  *a3 = v4;
  PolicyManager_FreeGetPolicyData();
  return v7;
}
