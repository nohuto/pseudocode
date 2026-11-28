/*
 * XREFs of ?DeleteItem@?$CSimpleHashTable@PEAUIImmersiveApplication@@UCachedAppLocation@CBackstackManager@@V?$CDefaultHashPolicy@PEAUIImmersiveApplication@@@@V?$CDefaultKeyCompare@PEAUIImmersiveApplication@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEAAJAEBQEAUIImmersiveApplication@@@Z @ 0x180013A90
 * Callers:
 *     ?ApplicationChanged@CBackstackManager@@UEAAJPEAUIImmersiveApplication@@W4IMM_APP_CHANGED@@PEAUHWND__@@@Z @ 0x180006A50 (-ApplicationChanged@CBackstackManager@@UEAAJPEAUIImmersiveApplication@@W4IMM_APP_CHANGED@@PEAUHW.c)
 *     ?OnAppRemovedFromSwitchers@CBackstackManager@@UEAAJPEAUIImmersiveApplication@@W4SWITCHER_REMOVAL_REASON@@@Z @ 0x1801A5A40 (-OnAppRemovedFromSwitchers@CBackstackManager@@UEAAJPEAUIImmersiveApplication@@W4SWITCHER_REMOVAL.c)
 * Callees:
 *     ?_FreeBucket@?$CSimpleHashTable@PEAUIImmersiveApplication@@UCachedAppLocation@CBackstackManager@@V?$CDefaultHashPolicy@PEAUIImmersiveApplication@@@@V?$CDefaultKeyCompare@PEAUIImmersiveApplication@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAHPEAVHashBucket@1@@Z @ 0x180013B5C (-_FreeBucket@-$CSimpleHashTable@PEAUIImmersiveApplication@@UCachedAppLocation@CBackstackManager@.c)
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18005B5B0 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?CalculateZobelHash@@YAIPEBX_K@Z @ 0x1800806B4 (-CalculateZobelHash@@YAIPEBX_K@Z.c)
 */

int __fastcall CSimpleHashTable<IImmersiveApplication *,CBackstackManager::CachedAppLocation,CDefaultHashPolicy<IImmersiveApplication *>,CDefaultKeyCompare<IImmersiveApplication *>,CDefaultResizePolicy,CDefaultRehashPolicy>::DeleteItem(
        __int64 a1,
        _QWORD *a2)
{
  void **v2; // rdi
  unsigned __int64 v5; // r8
  int result; // eax
  unsigned int v7; // ebx
  unsigned int v8; // edx
  __int64 v9; // r11
  int v10; // ecx
  __int64 v11; // r8

  v2 = (void **)(a1 + 16);
  if ( !*(_QWORD *)(a1 + 16) )
  {
    v5 = *(unsigned int *)(a1 + 4);
    *v2 = 0LL;
    result = is_mul_ok(v5, 0x38uLL) ? CTLocalAllocPolicy::Alloc((void *)a1, 0x40u, 56 * v5, v2) : -2147024362;
    if ( result < 0 )
      return result;
  }
  v7 = *(_DWORD *)(a1 + 4);
  v8 = CalculateZobelHash(a2, 8uLL) % v7;
  v10 = -1;
  while ( 1 )
  {
    v11 = v9 + 56LL * v8;
    if ( *(_DWORD *)v11 != 2 )
      break;
    if ( v10 == -1 )
    {
      v10 = v8;
      goto LABEL_17;
    }
LABEL_15:
    if ( *(_DWORD *)v11 == 1 && *(_QWORD *)(v11 + 8) == *a2 )
      return (unsigned int)CSimpleHashTable<IImmersiveApplication *,CBackstackManager::CachedAppLocation,CDefaultHashPolicy<IImmersiveApplication *>,CDefaultKeyCompare<IImmersiveApplication *>,CDefaultResizePolicy,CDefaultRehashPolicy>::_FreeBucket(
                             a1,
                             v9 + 56LL * v8) == 0
           ? 0x8002802B
           : 0;
LABEL_17:
    v8 = (v8 + 1) % v7;
  }
  if ( *(_DWORD *)v11 )
    goto LABEL_15;
  if ( v10 != -1 )
    v8 = v10;
  return (unsigned int)CSimpleHashTable<IImmersiveApplication *,CBackstackManager::CachedAppLocation,CDefaultHashPolicy<IImmersiveApplication *>,CDefaultKeyCompare<IImmersiveApplication *>,CDefaultResizePolicy,CDefaultRehashPolicy>::_FreeBucket(
                         a1,
                         v9 + 56LL * v8) == 0
       ? 0x8002802B
       : 0;
}
