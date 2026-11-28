/*
 * XREFs of ?ApplicationChanged@CBackstackManager@@UEAAJPEAUIImmersiveApplication@@W4IMM_APP_CHANGED@@PEAUHWND__@@@Z @ 0x1800599F0
 * Callers:
 *     <none>
 * Callees:
 *     ?DeleteItem@?$CSimpleHashTable@PEAUIImmersiveApplication@@UCachedAppLocation@CBackstackManager@@V?$CDefaultHashPolicy@PEAUIImmersiveApplication@@@@V?$CDefaultKeyCompare@PEAUIImmersiveApplication@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEAAJAEBQEAUIImmersiveApplication@@@Z @ 0x18000ECC8 (-DeleteItem@-$CSimpleHashTable@PEAUIImmersiveApplication@@UCachedAppLocation@CBackstackManager@@.c)
 *     ?IsBackstackTimestampForApp@BackstackHelpers@@YA_NPEAUIImmersiveApplication@@PEBU_FILETIME@@@Z @ 0x1800176DC (-IsBackstackTimestampForApp@BackstackHelpers@@YA_NPEAUIImmersiveApplication@@PEBU_FILETIME@@@Z.c)
 *     ?_RemoveApp@CBackstackManager@@AEAAJPEAUIImmersiveApplication@@_NW4SWITCHER_REMOVAL_REASON@@@Z @ 0x180018F74 (-_RemoveApp@CBackstackManager@@AEAAJPEAUIImmersiveApplication@@_NW4SWITCHER_REMOVAL_REASON@@@Z.c)
 *     ?_UpdateAppTimestamp@CBackstackManager@@AEAAJPEAUIImmersiveApplication@@_N@Z @ 0x180034214 (-_UpdateAppTimestamp@CBackstackManager@@AEAAJPEAUIImmersiveApplication@@_N@Z.c)
 *     ?SetBackstackTimestampForApp@BackstackHelpers@@YAJPEAUIImmersiveApplication@@AEBU_FILETIME@@@Z @ 0x1800346CC (-SetBackstackTimestampForApp@BackstackHelpers@@YAJPEAUIImmersiveApplication@@AEBU_FILETIME@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CBackstackManager::ApplicationChanged(
        __int64 a1,
        struct IImmersiveApplication *a2,
        int a3,
        __int64 a4)
{
  unsigned int v4; // edi
  int (__fastcall ***v9)(_QWORD, GUID *, __int64 *); // rcx
  struct _FILETIME *v10; // r8
  __int64 v11; // rcx
  unsigned int updated; // eax
  const struct _FILETIME *v14; // r8
  _FILETIME SystemTimeAsFileTime; // [rsp+30h] [rbp-28h] BYREF
  __int64 v16; // [rsp+60h] [rbp+8h] BYREF
  struct IImmersiveApplication *v17; // [rsp+68h] [rbp+10h] BYREF

  v17 = a2;
  v4 = 0;
  if ( !*(_DWORD *)(a1 + 40) )
    return v4;
  v9 = *(int (__fastcall ****)(_QWORD, GUID *, __int64 *))(a1 + 32);
  v16 = 0LL;
  if ( (**v9)(v9, &GUID_e23730be_13f1_4f0b_88ab_76d5e3beb5b7, &v16) >= 0 )
    (*(void (__fastcall **)(__int64, struct IImmersiveApplication *, _QWORD, __int64))(*(_QWORD *)v16 + 24LL))(
      v16,
      a2,
      (unsigned int)a3,
      a4);
  if ( a3 != 1 )
  {
    if ( a3 == 2 || a3 == 4 )
    {
      LOBYTE(v10) = 1;
      updated = CBackstackManager::_UpdateAppTimestamp((CBackstackManager *)(a1 - 104), a2, v10);
LABEL_14:
      v4 = updated;
      goto LABEL_10;
    }
    if ( a3 <= 4 )
      goto LABEL_10;
    if ( a3 > 6 )
    {
      if ( a3 != 12 )
        goto LABEL_10;
      CSimpleHashTable<IImmersiveApplication *,CBackstackManager::CachedAppLocation,CDefaultHashPolicy<IImmersiveApplication *>,CDefaultKeyCompare<IImmersiveApplication *>,CDefaultResizePolicy,CDefaultRehashPolicy>::DeleteItem(
        a1 + 56,
        (__int64)&v17);
      updated = CBackstackManager::_RemoveApp(a1 - 104, a2, 0, 1LL);
      goto LABEL_14;
    }
    if ( BackstackHelpers::IsBackstackTimestampForApp(a2, &BackstackHelpers::s_FILETIME_MAX, v10) )
    {
      GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
      updated = BackstackHelpers::SetBackstackTimestampForApp(
                  a2,
                  (struct IImmersiveApplication *)&SystemTimeAsFileTime,
                  v14);
      goto LABEL_14;
    }
  }
LABEL_10:
  v11 = v16;
  if ( v16 )
  {
    v16 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
  }
  return v4;
}
