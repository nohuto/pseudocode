/*
 * XREFs of ?WebBlockedByPolicy@CConnectedSearchShellService@@UEAAJPEAH@Z @ 0x1801C0370
 * Callers:
 *     ?ShouldBlockWeb@CConnectedSearchShellService@@UEAAJPEAH@Z @ 0x1801BFF90 (-ShouldBlockWeb@CConnectedSearchShellService@@UEAAJPEAH@Z.c)
 * Callees:
 *     ?GetSearchOnMeteredConnectionEvenWhenRoamingSetting@CConnectedSearchShellService@@UEAAJPEAHPEAW4SETTINGS_ENFORCEMENT_LEVEL@@@Z @ 0x1801B9B50 (-GetSearchOnMeteredConnectionEvenWhenRoamingSetting@CConnectedSearchShellService@@UEAAJPEAHPEAW4.c)
 *     ?GetSearchOnMeteredConnectionSetting@CConnectedSearchShellService@@UEAAJPEAHPEAW4SETTINGS_ENFORCEMENT_LEVEL@@@Z @ 0x1801B9BE0 (-GetSearchOnMeteredConnectionSetting@CConnectedSearchShellService@@UEAAJPEAHPEAW4SETTINGS_ENFORC.c)
 *     ?GetUseConnectedSearchSetting@CConnectedSearchShellService@@UEAAJPEAHPEAW4SETTINGS_ENFORCEMENT_LEVEL@@@Z @ 0x1801BA010 (-GetUseConnectedSearchSetting@CConnectedSearchShellService@@UEAAJPEAHPEAW4SETTINGS_ENFORCEMENT_L.c)
 */

__int64 __fastcall CConnectedSearchShellService::WebBlockedByPolicy(CConnectedSearchShellService *this, int *a2)
{
  __int64 result; // rax
  int v5; // [rsp+30h] [rbp+8h] BYREF
  int v6; // [rsp+38h] [rbp+10h] BYREF
  int v7; // [rsp+40h] [rbp+18h] BYREF

  *a2 = 0;
  result = CConnectedSearchShellService::GetUseConnectedSearchSetting(this, &v6, 0LL);
  if ( (int)result < 0 )
    return result;
  result = CConnectedSearchShellService::GetSearchOnMeteredConnectionSetting(this, &v5, 0LL);
  if ( (int)result < 0 )
    return result;
  result = CConnectedSearchShellService::GetSearchOnMeteredConnectionEvenWhenRoamingSetting(this, &v7, 0LL);
  if ( (int)result >= 0 )
  {
    if ( !v6 )
      goto LABEL_10;
    if ( v5 )
      goto LABEL_8;
    if ( *((_BYTE *)this + 148) )
    {
LABEL_10:
      *a2 = 1;
      return result;
    }
  }
  if ( !v5 )
    return result;
LABEL_8:
  if ( !v7 && *((_BYTE *)this + 149) )
    goto LABEL_10;
  return result;
}
