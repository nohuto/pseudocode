/*
 * XREFs of ?GetState@CSyncStatusProviderInfo@@UEAAJPEAW4SYNCSTATUS_PROVIDER_STATE@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetState@CSyncStatusProviderInfo@@AEBA?AW4SYNCSTATUS_PROVIDER_STATE@@XZ
 */

__int64 __fastcall CSyncStatusProviderInfo::GetState(CSyncStatusProviderInfo *this, enum SYNCSTATUS_PROVIDER_STATE *a2)
{
  *(_DWORD *)a2 = CSyncStatusProviderInfo::GetState((__int64)this);
  return 0LL;
}
