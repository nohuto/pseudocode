/*
 * XREFs of ??1?$ComPtr@VCCacheEntry@SyncStatus@Shell@Windows@@@WRL@Microsoft@@QEAA@XZ
 * Callers:
 *     ??$MakeAndInitialize@VCCacheEntry@SyncStatus@Shell@Windows@@UISyncStatusCacheEntry@@AEAPEAUIShellItem@@AEAPEAUIPropertyStore@@@Details@WRL@Microsoft@@YAJPEAPEAUISyncStatusCacheEntry@@AEAPEAUIShellItem@@AEAPEAUIPropertyStore@@@Z
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UISyncStatusCacheEntry@@@Details@WRL@Microsoft@@UEAAKXZ
 */

__int64 __fastcall Microsoft::WRL::ComPtr<Windows::Shell::SyncStatus::CCacheEntry>::~ComPtr<Windows::Shell::SyncStatus::CCacheEntry>(
        __int64 *a1,
        volatile int *a2)
{
  __int64 result; // rax

  result = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ISyncStatusCacheEntry>::Release(
             result,
             a2);
  }
  return result;
}
