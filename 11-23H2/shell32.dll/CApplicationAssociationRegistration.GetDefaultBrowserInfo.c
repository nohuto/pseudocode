/*
 * XREFs of ?GetDefaultBrowserInfo@CApplicationAssociationRegistration@@UEAAJW4BROWSER_INFO_TYPE@@PEAPEAG@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z
 *     ?EnsureSingleBrowserIsTheDefault@CBrowserRegistryCache@@QEAAJXZ
 *     ?GetDefaultBrowserCommand@@YAJPEAPEAG@Z
 *     ?GetDefaultBrowserProgIdsAndAppId@@YAJAEAY11CH@GPEAPEAG@Z
 *     ?GetDefaultBrowserRegisteredAppName@CBrowserRegistryCache@@QEAAJPEAPEAG@Z
 *     __security_check_cookie
 *     McTemplateU0z_EtwEventWriteTransfer
 */

__int64 __fastcall CApplicationAssociationRegistration::GetDefaultBrowserInfo(
        CBrowserRegistryCache *a1,
        int a2,
        char **a3)
{
  int IsTheDefault; // eax
  __int64 v6; // rdx
  CBrowserRegistryCache *v7; // rcx
  int v8; // ebx
  int v9; // edi
  int v12; // [rsp+20h] [rbp-C8h]
  unsigned __int16 v13[2][39]; // [rsp+30h] [rbp-B8h] BYREF

  *a3 = 0LL;
  IsTheDefault = CBrowserRegistryCache::EnsureSingleBrowserIsTheDefault(a1);
  v8 = IsTheDefault;
  if ( IsTheDefault < 0 )
  {
    if ( IsTheDefault == -2147483638 )
    {
      v8 = _AllocStringWorker<CTCoAllocPolicy>((__int64)v7, v6, &pszStart, 0LL, v12, a3);
      if ( v8 >= 0 )
      {
        return 1;
      }
    }
  }
  else
  {
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x8000000000LL) != 0 )
    {
      McTemplateU0z_EtwEventWriteTransfer((__int64)v7, &AppDefaults_Info, L"Querying default browser info");
    }
    if ( !a2 )
    {
      *a3 = 0LL;
      return (unsigned int)GetDefaultBrowserProgIdsAndAppId((unsigned __int16 (*)[2][39])v13, (unsigned __int16 **)a3);
    }
    v9 = a2 - 1;
    if ( !v9 )
    {
      return (unsigned int)GetDefaultBrowserCommand((unsigned __int16 **)a3);
    }
    if ( v9 == 1 )
    {
      return (unsigned int)CBrowserRegistryCache::GetDefaultBrowserRegisteredAppName(v7, a3);
    }
  }
  return (unsigned int)v8;
}
