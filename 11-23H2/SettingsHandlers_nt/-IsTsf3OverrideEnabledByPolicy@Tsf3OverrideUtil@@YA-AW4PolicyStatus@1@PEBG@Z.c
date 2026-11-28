/*
 * XREFs of ?IsTsf3OverrideEnabledByPolicy@Tsf3OverrideUtil@@YA?AW4PolicyStatus@1@PEBG@Z @ 0x18016B208
 * Callers:
 *     ?IsTsf3OverrideEnabled@Tsf3OverrideUtil@@YA_NPEBG0@Z @ 0x18016AE44 (-IsTsf3OverrideEnabled@Tsf3OverrideUtil@@YA_NPEBG0@Z.c)
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAUPMPolicyRetrievedInfo@@P6AJPEAU1@@Z$1?PolicyManager_FreeGetPolicyData@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x1800B7B44 (--1-$unique_storage@U-$resource_policy@PEAUPMPolicyRetrievedInfo@@P6AJPEAU1@@Z$1-PolicyManager_F.c)
 *     ?IsTsf3OverrideEnabledByGroupPolicy@Tsf3OverrideUtil@@YA?AW4PolicyStatus@1@PEBG0@Z @ 0x18016B0F0 (-IsTsf3OverrideEnabledByGroupPolicy@Tsf3OverrideUtil@@YA-AW4PolicyStatus@1@PEBG0@Z.c)
 *     ?IsWindowsVersionOrGreaterEx@@YA_NGGGG@Z @ 0x18016B5FC (-IsWindowsVersionOrGreaterEx@@YA_NGGGG@Z.c)
 */

__int64 __fastcall Tsf3OverrideUtil::IsTsf3OverrideEnabledByPolicy(const wchar_t *a1)
{
  wchar_t **i; // rbx
  const WCHAR *v3; // rdx
  unsigned __int16 v4; // r8
  unsigned __int16 v5; // r9
  const WCHAR *v6; // rcx
  __int64 result; // rax
  wchar_t *v8; // rdi
  unsigned int v9; // edi
  _DWORD v10[6]; // [rsp+20h] [rbp-18h] BYREF
  __int64 v11; // [rsp+48h] [rbp+10h] BYREF

  for ( i = off_1802AFCD0; i - 2 != off_1802AFDE0; i += 4 )
  {
    if ( !_o__wcsicmp(*(i - 2), a1) )
    {
      v6 = (const WCHAR *)*(i - 1);
      if ( v6 )
      {
        v3 = (const WCHAR *)*i;
        if ( *i )
        {
          result = Tsf3OverrideUtil::IsTsf3OverrideEnabledByGroupPolicy(v6, v3);
          if ( (_DWORD)result )
            return result;
        }
      }
      v8 = i[1];
      if ( v8 )
      {
        if ( IsWindowsVersionOrGreaterEx((unsigned __int16)v6, (unsigned __int16)v3, v4, v5) )
        {
          v11 = 0LL;
          v10[0] = 1;
          v10[1] = 2;
          if ( (int)PolicyManager_GetPolicy(L"TextInput", v8, v10, &v11) < 0 )
          {
            wil::details::unique_storage<wil::details::resource_policy<PMPolicyRetrievedInfo *,long (*)(PMPolicyRetrievedInfo *),&long PolicyManager_FreeGetPolicyData(PMPolicyRetrievedInfo *),wistd::integral_constant<unsigned __int64,0>,PMPolicyRetrievedInfo *,PMPolicyRetrievedInfo *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<PMPolicyRetrievedInfo *,long (*)(PMPolicyRetrievedInfo *),&long PolicyManager_FreeGetPolicyData(PMPolicyRetrievedInfo *),wistd::integral_constant<unsigned __int64,0>,PMPolicyRetrievedInfo *,PMPolicyRetrievedInfo *,0,std::nullptr_t>>(&v11);
          }
          else
          {
            if ( *(_DWORD *)(v11 + 16) == 1 )
              v9 = 2;
            else
              v9 = *(_DWORD *)(v11 + 16) == 2;
            wil::details::unique_storage<wil::details::resource_policy<PMPolicyRetrievedInfo *,long (*)(PMPolicyRetrievedInfo *),&long PolicyManager_FreeGetPolicyData(PMPolicyRetrievedInfo *),wistd::integral_constant<unsigned __int64,0>,PMPolicyRetrievedInfo *,PMPolicyRetrievedInfo *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<PMPolicyRetrievedInfo *,long (*)(PMPolicyRetrievedInfo *),&long PolicyManager_FreeGetPolicyData(PMPolicyRetrievedInfo *),wistd::integral_constant<unsigned __int64,0>,PMPolicyRetrievedInfo *,PMPolicyRetrievedInfo *,0,std::nullptr_t>>(&v11);
            if ( v9 )
              return v9;
          }
        }
      }
    }
  }
  return 0LL;
}
