/*
 * XREFs of ?GetState@CSyncStatusProviderInfo@@UEAAJPEAW4SYNCSTATUS_PROVIDER_STATE@@@Z @ 0x1806A1470
 * Callers:
 *     <none>
 * Callees:
 *     ?GetState@CSyncStatusProviderInfo@@AEBA?AW4SYNCSTATUS_PROVIDER_STATE@@XZ @ 0x1806A142C (-GetState@CSyncStatusProviderInfo@@AEBA-AW4SYNCSTATUS_PROVIDER_STATE@@XZ.c)
 */

__int64 __fastcall CSyncStatusProviderInfo::GetState(CSyncStatusProviderInfo *this, enum SYNCSTATUS_PROVIDER_STATE *a2)
{
  *(_DWORD *)a2 = CSyncStatusProviderInfo::GetState((__int64)this);
  return 0LL;
}
