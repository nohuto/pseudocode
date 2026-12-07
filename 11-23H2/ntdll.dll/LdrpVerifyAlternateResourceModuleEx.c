/*
 * XREFs of LdrpVerifyAlternateResourceModuleEx
 * Callers:
 *     LdrMapAndVerifyResourceFile
 * Callees:
 *     _wcsicmp
 *     LdrpGetRcConfig
 *     LdrpLogVerifyAlternateResourceModuleWithServiceChecksumFailure
 *     LdrResGetRCConfig
 */

char __fastcall LdrpVerifyAlternateResourceModuleEx(
        void *a1,
        void *a2,
        unsigned __int16 *a3,
        const wchar_t *a4,
        int a5,
        int a6)
{
  PMUI_RC_CONFIG RcConfig; // rbx
  PMUI_RC_CONFIG v10; // rcx
  __int64 v11; // rax
  NTSTATUS v13; // eax
  __int64 v14; // rax
  bool v15; // al
  PMUI_RC_CONFIG Config; // [rsp+30h] [rbp-18h] BYREF
  PMUI_RC_CONFIG v17; // [rsp+38h] [rbp-10h] BYREF

  if ( !a6 )
  {
    return 1;
  }
  if ( (a5 & 0x1000) == 0 )
  {
    RcConfig = (PMUI_RC_CONFIG)LdrpGetRcConfig(a1);
    if ( RcConfig )
    {
      v10 = (PMUI_RC_CONFIG)LdrpGetRcConfig(a2);
      if ( !v10 )
      {
        return 0;
      }
      goto LABEL_5;
    }
    return (a5 & 0x1000000) != 0;
  }
  v13 = LdrResGetRCConfig(a1, 0LL, &Config, 0x1000u, 1u);
  if ( v13 < 0 )
  {
    if ( v13 != STATUS_RESOURCE_TYPE_NOT_FOUND )
    {
      return 0;
    }
    return (a5 & 0x1000000) != 0;
  }
  if ( LdrResGetRCConfig(a2, 0LL, &v17, 0x1000u, 0) < 0 )
  {
    return 0;
  }
  RcConfig = Config;
  v10 = v17;
LABEL_5:
  if ( a6 == 2 )
  {
    v14 = *(_QWORD *)&RcConfig->Reserved1 - *(_QWORD *)&v10->Reserved1;
    if ( !v14 )
    {
      v14 = *(_QWORD *)&RcConfig->Reserved3 - *(_QWORD *)&v10->Reserved3;
    }
    v15 = v14 == 0;
    if ( a3 )
    {
      if ( v15 )
      {
        goto LABEL_9;
      }
      LdrpLogVerifyAlternateResourceModuleWithServiceChecksumFailure(
        a3,
        (__int64)&RcConfig->Reserved1,
        (__int64)&v10->Reserved1);
    }
    else if ( v15 )
    {
      goto LABEL_9;
    }
  }
  else
  {
    v11 = *(_QWORD *)&RcConfig->Reserved5 - *(_QWORD *)&v10->Reserved5;
    if ( !v11 )
    {
      v11 = *(_QWORD *)&RcConfig->Reserved7 - *(_QWORD *)&v10->Reserved7;
    }
    if ( !v11 )
    {
LABEL_9:
      if ( (a5 & 0x1000000) == 0 )
      {
        if ( a4 )
        {
          return wcsicmp(a4, (const wchar_t *)((char *)v10 + v10->Section7Offset)) == 0;
        }
        return 0;
      }
      return 1;
    }
  }
  return 0;
}
