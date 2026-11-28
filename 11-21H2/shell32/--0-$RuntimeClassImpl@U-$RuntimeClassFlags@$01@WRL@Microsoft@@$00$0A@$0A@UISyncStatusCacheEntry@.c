/*
 * XREFs of ??0?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UISyncStatusCacheEntry@@@Details@WRL@Microsoft@@IEAA@XZ @ 0x1800EE3B0
 * Callers:
 *     ??0CCacheEntry@SyncStatus@Shell@Windows@@QEAA@XZ @ 0x18003C194 (--0CCacheEntry@SyncStatus@Shell@Windows@@QEAA@XZ.c)
 * Callees:
 *     ??0IPropertyStore@@QEAA@XZ @ 0x1801ED59C (--0IPropertyStore@@QEAA@XZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ISyncStatusCacheEntry>::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ISyncStatusCacheEntry>(
        __int64 a1)
{
  __int64 result; // rax

  IPropertyStore::IPropertyStore((IPropertyStore *)a1);
  *(_QWORD *)a1 = &ISyncStatusCacheEntry::`vftable';
  result = a1;
  *(_DWORD *)(a1 + 12) = 1;
  return result;
}
