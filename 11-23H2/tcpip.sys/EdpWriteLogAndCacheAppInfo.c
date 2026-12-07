/*
 * XREFs of ?EdpWriteLogAndCacheAppInfo@@YAKPEBGW4EDP_APPID_TYPE@@E@Z
 * Callers:
 *     EdpProcessAppWork
 * Callees:
 *     ?EdppAddItemToAppCache@@YAKPEAU_LIST_ENTRY@@QEAEKPEAKK@Z
 *     ?EdppFindItemInAppCache@@YAKPEAU_LIST_ENTRY@@QEAEKPEAPEAU_EDP_APP_CACHE_ITEM@@@Z
 *     __security_check_cookie
 *     EdpGetInfoSize
 *     EdpWriteAppLearningEvt
 */

__int64 __fastcall EdpWriteLogAndCacheAppInfo(_WORD *a1, int a2, char a3)
{
  int v6; // esi
  int ItemInAppCache; // ebx
  int v8; // ebx
  KIRQL v9; // di
  struct _LIST_ENTRY *v10; // rcx
  KIRQL v11; // al
  struct _LIST_ENTRY *v12; // rcx
  struct _EDP_APP_CACHE_ITEM *v13; // rdi
  struct _LIST_ENTRY *v14; // rcx
  unsigned int *v15; // r9
  __int64 v17; // [rsp+20h] [rbp-49h]
  __int64 v18; // [rsp+30h] [rbp-39h]
  struct _EDP_APP_CACHE_ITEM *v19; // [rsp+40h] [rbp-29h] BYREF
  unsigned int v20[2]; // [rsp+48h] [rbp-21h] BYREF
  _WORD v21[2]; // [rsp+50h] [rbp-19h] BYREF
  int v22; // [rsp+54h] [rbp-15h]
  _WORD *v23; // [rsp+58h] [rbp-11h]
  int v24; // [rsp+60h] [rbp-9h]
  int v25; // [rsp+64h] [rbp-5h]
  unsigned __int8 v26[32]; // [rsp+68h] [rbp-1h] BYREF

  v21[1] = 0;
  v6 = 2 - (a3 != 0);
  v25 = 0;
  *(_QWORD *)v20 = 0LL;
  v19 = 0LL;
  if ( (int)EdpGetInfoSize(a1, v20) < 0 )
  {
    return 87;
  }
  LODWORD(v18) = 32;
  LODWORD(v17) = v20[0];
  v8 = BCryptHash(65LL, 0LL, 0LL, (__int64)a1, v17, (__int64)v26, v18);
  if ( v8 >= 0 || (ItemInAppCache = v8 | 0x10000000, ItemInAppCache >= 0) )
  {
    byte_1C02277DC = ExAcquireSpinLockShared(&g_AppInfoCacheLock);
    v9 = byte_1C02277DC;
    ItemInAppCache = EdppFindItemInAppCache(v10, (_LIST_ENTRY **)v26, v6, (_LIST_ENTRY ***)&v19);
    if ( !ItemInAppCache )
    {
      ExReleaseSpinLockShared(&g_AppInfoCacheLock, v9);
      return (unsigned int)ItemInAppCache;
    }
    ExReleaseSpinLockShared(&g_AppInfoCacheLock, v9);
    v23 = a1;
    v21[0] = 1;
    v24 = a2;
    v22 = (a3 != 0) + 5;
    v11 = ExAcquireSpinLockExclusive(&g_AppInfoCacheLock);
    v13 = v19;
    byte_1C02277DC = v11;
    if ( v19 )
    {
      if ( (v6 & *((_DWORD *)v19 + 8)) == 0 )
      {
LABEL_9:
        ItemInAppCache = EdpWriteAppLearningEvt((__int64)v21, (__int64)&g_AppInfoCacheLock);
        if ( !ItemInAppCache )
        {
          if ( v13 )
          {
            *((_DWORD *)v13 + 8) |= v6;
          }
          else
          {
            ItemInAppCache = EdppAddItemToAppCache(v14, (_LIST_ENTRY **)v26, v6, v15);
          }
        }
        goto LABEL_15;
      }
      ItemInAppCache = 0;
    }
    else
    {
      ItemInAppCache = EdppFindItemInAppCache(v12, (_LIST_ENTRY **)v26, v6, (_LIST_ENTRY ***)&v19);
      if ( ItemInAppCache )
      {
        v13 = v19;
        goto LABEL_9;
      }
    }
LABEL_15:
    ExReleaseSpinLockExclusive(&g_AppInfoCacheLock, byte_1C02277DC);
  }
  return (unsigned int)ItemInAppCache;
}
