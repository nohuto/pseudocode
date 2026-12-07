/*
 * XREFs of ?EdppAddItemToAppCache@@YAKPEAU_LIST_ENTRY@@QEAEKPEAKK@Z
 * Callers:
 *     ?EdpWriteLogAndCacheAppInfo@@YAKPEBGW4EDP_APPID_TYPE@@E@Z
 * Callees:
 *     ?EdppFindItemInAppCache@@YAKPEAU_LIST_ENTRY@@QEAEKPEAPEAU_EDP_APP_CACHE_ITEM@@@Z
 */

__int64 __fastcall EdppAddItemToAppCache(struct _LIST_ENTRY *a1, _LIST_ENTRY **a2, int a3, unsigned int *a4)
{
  unsigned int ItemInAppCache; // edi
  _DWORD *Pool2; // rax
  _DWORD *v8; // rbx
  __int128 v9; // xmm1
  __int64 v10; // rax
  _QWORD *v11; // rcx
  _LIST_ENTRY *Flink; // rcx
  _LIST_ENTRY *v13; // rax
  _LIST_ENTRY **v15; // [rsp+48h] [rbp+20h] BYREF

  ItemInAppCache = EdppFindItemInAppCache(a1, a2, a3, &v15);
  if ( ItemInAppCache )
  {
    Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x58uLL, 'ApdE');
    v8 = Pool2;
    if ( !Pool2 )
    {
      return 8;
    }
    *(_OWORD *)Pool2 = *(_OWORD *)a2;
    v9 = *((_OWORD *)a2 + 1);
    Pool2[8] = a3;
    *((_OWORD *)Pool2 + 1) = v9;
    if ( g_AppInfoCacheItem < 0x32 )
    {
      ++g_AppInfoCacheItem;
    }
    else
    {
      v10 = qword_1C0224B98;
      v11 = *(_QWORD **)(qword_1C0224B98 + 8);
      if ( *(struct _LIST_ENTRY **)qword_1C0224B98 != &g_AppInfoCache || *v11 != qword_1C0224B98 )
      {
        goto LABEL_11;
      }
      qword_1C0224B98 = *(_QWORD *)(qword_1C0224B98 + 8);
      *v11 = &g_AppInfoCache;
      if ( v10 != 40 )
      {
        ExFreePoolWithTag((PVOID)(v10 - 40), 0);
      }
    }
    Flink = g_AppInfoCache.Flink;
    v13 = (_LIST_ENTRY *)(v8 + 10);
    if ( g_AppInfoCache.Flink->Blink == &g_AppInfoCache )
    {
      v13->Flink = g_AppInfoCache.Flink;
      *((_QWORD *)v8 + 6) = &g_AppInfoCache;
      Flink->Blink = v13;
      g_AppInfoCache.Flink = (_LIST_ENTRY *)(v8 + 10);
      return ItemInAppCache;
    }
LABEL_11:
    __fastfail(3u);
  }
  return ItemInAppCache;
}
