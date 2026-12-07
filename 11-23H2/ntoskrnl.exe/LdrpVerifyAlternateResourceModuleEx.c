/*
 * XREFs of LdrpVerifyAlternateResourceModuleEx
 * Callers:
 *     LdrLoadAlternateResourceModuleEx
 * Callees:
 *     _wcsicmp
 *     LdrpGetRcConfig
 *     LdrResGetRCConfig
 */

char __fastcall LdrpVerifyAlternateResourceModuleEx(void *a1, void *a2, __int64 a3, const wchar_t *a4, int a5)
{
  __int64 v7; // rdx
  PMUI_RC_CONFIG RcConfig; // rdi
  PMUI_RC_CONFIG v9; // rcx
  __int64 v10; // rdx
  NTSTATUS v12; // eax
  PMUI_RC_CONFIG v13; // [rsp+30h] [rbp-18h] BYREF
  PMUI_RC_CONFIG Config; // [rsp+60h] [rbp+18h] BYREF

  Config = 0LL;
  v13 = 0LL;
  if ( (a5 & 0x1000) == 0 )
  {
    RcConfig = (PMUI_RC_CONFIG)LdrpGetRcConfig(a1, (__int64)a2, 0, 1);
    if ( RcConfig )
    {
      v9 = (PMUI_RC_CONFIG)LdrpGetRcConfig(a2, v7, 0, 0);
      if ( !v9 )
      {
        return 0;
      }
      goto LABEL_4;
    }
    return (a5 & 0x1000000) != 0;
  }
  v12 = LdrResGetRCConfig(a1, 0LL, &Config, 0x1000u, 1u);
  if ( v12 < 0 )
  {
    if ( v12 != STATUS_RESOURCE_TYPE_NOT_FOUND )
    {
      return 0;
    }
    return (a5 & 0x1000000) != 0;
  }
  if ( LdrResGetRCConfig(a2, 0LL, &v13, 0x1000u, 0) < 0 )
  {
    return 0;
  }
  RcConfig = Config;
  v9 = v13;
LABEL_4:
  v10 = *(_QWORD *)&RcConfig->Reserved5 - *(_QWORD *)&v9->Reserved5;
  if ( !v10 )
  {
    v10 = *(_QWORD *)&RcConfig->Reserved7 - *(_QWORD *)&v9->Reserved7;
  }
  if ( !v10 )
  {
    if ( (a5 & 0x1000000) == 0 )
    {
      if ( a4 )
      {
        return wcsicmp(a4, (const wchar_t *)((char *)v9 + v9->Section7Offset)) == 0;
      }
      return 0;
    }
    return 1;
  }
  return 0;
}
