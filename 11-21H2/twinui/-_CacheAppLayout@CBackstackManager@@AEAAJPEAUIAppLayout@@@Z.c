/*
 * XREFs of ?_CacheAppLayout@CBackstackManager@@AEAAJPEAUIAppLayout@@@Z @ 0x180174528
 * Callers:
 *     ?_EnsureVisibleAppTimestampsForMonitor@CBackstackManager@@AEAAJPEAUIImmersiveMonitor@@@Z @ 0x180174678 (-_EnsureVisibleAppTimestampsForMonitor@CBackstackManager@@AEAAJPEAUIImmersiveMonitor@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000B7D0 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??4?$ComPtr@UIImmersiveApplication@@@WRL@Microsoft@@QEAAAEAV012@PEAUIImmersiveApplication@@@Z @ 0x18001BAB8 (--4-$ComPtr@UIImmersiveApplication@@@WRL@Microsoft@@QEAAAEAV012@PEAUIImmersiveApplication@@@Z.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_AddUpdateItem@?$CSimpleHashTable@PEAUIImmersiveApplication@@UCachedAppLocation@CBackstackManager@@V?$CDefaultHashPolicy@PEAUIImmersiveApplication@@@@V?$CDefaultKeyCompare@PEAUIImmersiveApplication@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJHAEBQEAUIImmersiveApplication@@AEBUCachedAppLocation@CBackstackManager@@PEAU34@@Z @ 0x18017434C (-_AddUpdateItem@-$CSimpleHashTable@PEAUIImmersiveApplication@@UCachedAppLocation@CBackstackManag.c)
 */

__int64 __fastcall CBackstackManager::_CacheAppLayout(CBackstackManager *this, struct IAppLayout *a2)
{
  __int64 v4; // rax
  __int64 (__fastcall *v5)(struct IAppLayout *, __int64 *); // rbx
  int v6; // ebx
  __int64 v7; // rdx
  __int64 v9; // [rsp+30h] [rbp-59h] BYREF
  __int64 v10; // [rsp+38h] [rbp-51h] BYREF
  __int128 v11; // [rsp+40h] [rbp-49h]
  __int128 v12; // [rsp+50h] [rbp-39h]
  _BYTE v13[8]; // [rsp+60h] [rbp-29h] BYREF
  __int64 v14; // [rsp+68h] [rbp-21h] BYREF
  __int128 v15; // [rsp+78h] [rbp-11h]
  __int128 v16; // [rsp+A0h] [rbp+17h] BYREF

  (*(void (__fastcall **)(struct IAppLayout *, __int128 *))(*(_QWORD *)a2 + 24LL))(a2, &v16);
  v4 = *(_QWORD *)a2;
  v9 = 0LL;
  v5 = *(__int64 (__fastcall **)(struct IAppLayout *, __int64 *))(v4 + 128);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v9);
  v6 = v5(a2, &v9);
  if ( v6 >= 0 )
  {
    while ( (*(int (__fastcall **)(__int64, __int64, _BYTE *))(*(_QWORD *)v9 + 24LL))(v9, 1LL, v13) >= 0 )
    {
      v10 = 0LL;
      v11 = 0LL;
      v12 = 0LL;
      Microsoft::WRL::ComPtr<IImmersiveApplication>::operator=(&v10, v14);
      v11 = v15;
      v12 = v16;
      CSimpleHashTable<IImmersiveApplication *,CBackstackManager::CachedAppLocation,CDefaultHashPolicy<IImmersiveApplication *>,CDefaultKeyCompare<IImmersiveApplication *>,CDefaultResizePolicy,CDefaultRehashPolicy>::_AddUpdateItem(
        (__int64)this + 160,
        v7,
        &v14,
        (__int64)&v10);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v10);
    }
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v9);
  return (unsigned int)v6;
}
