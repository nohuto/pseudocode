/*
 * XREFs of ?IsTsf3OverrideEnabledByPolicy@Tsf3OverrideUtil@@YA?AW4PolicyStatus@1@PEBG@Z
 * Callers:
 *     ?IsTsf3OverrideEnabled@Tsf3OverrideUtil@@YA_NPEBG0@Z
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAUPMPolicyRetrievedInfo@@P6AJPEAU1@@Z$1?PolicyManager_FreeGetPolicyData@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ
 *     ?IsTsf3OverrideEnabledByGroupPolicy@Tsf3OverrideUtil@@YA?AW4PolicyStatus@1@PEBG0@Z
 *     ?IsWindowsVersionOrGreaterEx@@YA_NGGGG@Z
 */

__int64 __fastcall Tsf3OverrideUtil::IsTsf3OverrideEnabledByPolicy(__int64 a1)
{
  wchar_t **i; // rbx
  const WCHAR *v3; // rcx
  __int64 result; // rax
  __int64 v5; // rdi
  unsigned int v6; // edi
  _DWORD v7[6]; // [rsp+20h] [rbp-18h] BYREF
  __int64 v8; // [rsp+48h] [rbp+10h] BYREF

  for ( i = off_1802AFCD0; i - 2 != off_1802AFDE0; i += 4 )
  {
    if ( !(unsigned int)_o__wcsicmp((__int64)*(i - 2), a1) )
    {
      v3 = *(i - 1);
      if ( v3 )
      {
        if ( *i )
        {
          result = Tsf3OverrideUtil::IsTsf3OverrideEnabledByGroupPolicy(v3, *i);
          if ( (_DWORD)result )
          {
            return result;
          }
        }
      }
      v5 = (__int64)i[1];
      if ( v5 )
      {
        if ( IsWindowsVersionOrGreaterEx() )
        {
          v8 = 0LL;
          v7[0] = 1;
          v7[1] = 2;
          if ( (int)PolicyManager_GetPolicy((__int64)L"TextInput", v5, (__int64)v7, (__int64)&v8) < 0 )
          {
            wil::details::unique_storage<wil::details::resource_policy<PMPolicyRetrievedInfo *,long (*)(PMPolicyRetrievedInfo *),&long PolicyManager_FreeGetPolicyData(PMPolicyRetrievedInfo *),wistd::integral_constant<unsigned __int64,0>,PMPolicyRetrievedInfo *,PMPolicyRetrievedInfo *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<PMPolicyRetrievedInfo *,long (*)(PMPolicyRetrievedInfo *),&long PolicyManager_FreeGetPolicyData(PMPolicyRetrievedInfo *),wistd::integral_constant<unsigned __int64,0>,PMPolicyRetrievedInfo *,PMPolicyRetrievedInfo *,0,std::nullptr_t>>(&v8);
          }
          else
          {
            if ( *(_DWORD *)(v8 + 16) == 1 )
            {
              v6 = 2;
            }
            else
            {
              v6 = *(_DWORD *)(v8 + 16) == 2;
            }
            wil::details::unique_storage<wil::details::resource_policy<PMPolicyRetrievedInfo *,long (*)(PMPolicyRetrievedInfo *),&long PolicyManager_FreeGetPolicyData(PMPolicyRetrievedInfo *),wistd::integral_constant<unsigned __int64,0>,PMPolicyRetrievedInfo *,PMPolicyRetrievedInfo *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<PMPolicyRetrievedInfo *,long (*)(PMPolicyRetrievedInfo *),&long PolicyManager_FreeGetPolicyData(PMPolicyRetrievedInfo *),wistd::integral_constant<unsigned __int64,0>,PMPolicyRetrievedInfo *,PMPolicyRetrievedInfo *,0,std::nullptr_t>>(&v8);
            if ( v6 )
            {
              return v6;
            }
          }
        }
      }
    }
  }
  return 0LL;
}
