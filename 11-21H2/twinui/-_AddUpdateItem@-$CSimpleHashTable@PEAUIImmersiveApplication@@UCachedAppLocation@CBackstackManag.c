/*
 * XREFs of ?_AddUpdateItem@?$CSimpleHashTable@PEAUIImmersiveApplication@@UCachedAppLocation@CBackstackManager@@V?$CDefaultHashPolicy@PEAUIImmersiveApplication@@@@V?$CDefaultKeyCompare@PEAUIImmersiveApplication@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJHAEBQEAUIImmersiveApplication@@AEBUCachedAppLocation@CBackstackManager@@PEAU34@@Z @ 0x18017434C
 * Callers:
 *     ?_CacheAppLayout@CBackstackManager@@AEAAJPEAUIAppLayout@@@Z @ 0x180174528 (-_CacheAppLayout@CBackstackManager@@AEAAJPEAUIAppLayout@@@Z.c)
 * Callees:
 *     ?_EnsureSet@?$CSimpleHashTable@PEAUIImmersiveApplication@@UCachedAppLocation@CBackstackManager@@V?$CDefaultHashPolicy@PEAUIImmersiveApplication@@@@V?$CDefaultKeyCompare@PEAUIImmersiveApplication@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJXZ @ 0x18000ED48 (-_EnsureSet@-$CSimpleHashTable@PEAUIImmersiveApplication@@UCachedAppLocation@CBackstackManager@@.c)
 *     ?s_LookupEntry@?$CSimpleHashTable@PEAUIImmersiveApplication@@UCachedAppLocation@CBackstackManager@@V?$CDefaultHashPolicy@PEAUIImmersiveApplication@@@@V?$CDefaultKeyCompare@PEAUIImmersiveApplication@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAAEAVHashBucket@1@PEAV21@IAEBQEAUIImmersiveApplication@@@Z @ 0x18000F484 (-s_LookupEntry@-$CSimpleHashTable@PEAUIImmersiveApplication@@UCachedAppLocation@CBackstackManage.c)
 *     ??4?$ComPtr@UIImmersiveApplication@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x180031C8C (--4-$ComPtr@UIImmersiveApplication@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ??0HashBucket@?$CSimpleHashTable@PEAUIImmersiveApplication@@UCachedAppLocation@CBackstackManager@@V?$CDefaultHashPolicy@PEAUIImmersiveApplication@@@@V?$CDefaultKeyCompare@PEAUIImmersiveApplication@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEAA@AEBQEAUIImmersiveApplication@@AEBUCachedAppLocation@CBackstackManager@@@Z @ 0x1801735D0 (--0HashBucket@-$CSimpleHashTable@PEAUIImmersiveApplication@@UCachedAppLocation@CBackstackManager.c)
 *     ?_RehashTable@?$CSimpleHashTable@PEAUIImmersiveApplication@@UCachedAppLocation@CBackstackManager@@V?$CDefaultHashPolicy@PEAUIImmersiveApplication@@@@V?$CDefaultKeyCompare@PEAUIImmersiveApplication@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJI@Z @ 0x180174A70 (-_RehashTable@-$CSimpleHashTable@PEAUIImmersiveApplication@@UCachedAppLocation@CBackstackManager.c)
 */

__int64 __fastcall CSimpleHashTable<IImmersiveApplication *,CBackstackManager::CachedAppLocation,CDefaultHashPolicy<IImmersiveApplication *>,CDefaultKeyCompare<IImmersiveApplication *>,CDefaultResizePolicy,CDefaultRehashPolicy>::_AddUpdateItem(
        __int64 a1,
        __int64 a2,
        _QWORD *a3,
        __int64 a4)
{
  int v7; // edi
  __int64 v8; // rdx
  __int64 v9; // rax
  __int64 v10; // rbx

  v7 = CSimpleHashTable<IImmersiveApplication *,CBackstackManager::CachedAppLocation,CDefaultHashPolicy<IImmersiveApplication *>,CDefaultKeyCompare<IImmersiveApplication *>,CDefaultResizePolicy,CDefaultRehashPolicy>::_EnsureSet(a1);
  if ( v7 < 0 )
    return (unsigned int)v7;
  v8 = *(unsigned int *)(a1 + 4);
  if ( *(_DWORD *)a1 > *(_DWORD *)(a1 + 4) >> 1 )
  {
    v8 = (unsigned int)(2 * v8 - 1);
    goto LABEL_5;
  }
  if ( *(_DWORD *)(a1 + 8) > (unsigned int)v8 >> 2 )
  {
LABEL_5:
    v7 = CSimpleHashTable<IImmersiveApplication *,CBackstackManager::CachedAppLocation,CDefaultHashPolicy<IImmersiveApplication *>,CDefaultKeyCompare<IImmersiveApplication *>,CDefaultResizePolicy,CDefaultRehashPolicy>::_RehashTable(
           a1,
           v8);
    if ( v7 < 0 )
      return (unsigned int)v7;
  }
  v9 = CSimpleHashTable<IImmersiveApplication *,CBackstackManager::CachedAppLocation,CDefaultHashPolicy<IImmersiveApplication *>,CDefaultKeyCompare<IImmersiveApplication *>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_LookupEntry(
         *(_QWORD *)(a1 + 16),
         *(_DWORD *)(a1 + 4),
         a3);
  if ( *(_DWORD *)v9 == 1 )
  {
    v10 = v9 + 16;
    v7 = 0;
    Microsoft::WRL::ComPtr<IImmersiveApplication>::operator=((__int64 *)(v9 + 16), (__int64 *)a4);
    *(_OWORD *)(v10 + 8) = *(_OWORD *)(a4 + 8);
    *(_OWORD *)(v10 + 24) = *(_OWORD *)(a4 + 24);
  }
  else
  {
    if ( *(_DWORD *)v9 == 2 )
      --*(_DWORD *)(a1 + 8);
    CSimpleHashTable<IImmersiveApplication *,CBackstackManager::CachedAppLocation,CDefaultHashPolicy<IImmersiveApplication *>,CDefaultKeyCompare<IImmersiveApplication *>,CDefaultResizePolicy,CDefaultRehashPolicy>::HashBucket::HashBucket(
      v9,
      a3,
      a4);
    ++*(_DWORD *)a1;
    return 0;
  }
  return (unsigned int)v7;
}
