/*
 * XREFs of ?ApplicationChanged@CBackstackManager@@UEAAJPEAUIImmersiveApplication@@W4IMM_APP_CHANGED@@PEAUHWND__@@@Z @ 0x180006A50
 * Callers:
 *     <none>
 * Callees:
 *     ?IsBackstackTimestampForApp@BackstackHelpers@@YA_NPEAUIImmersiveApplication@@PEBU_FILETIME@@@Z @ 0x180004A38 (-IsBackstackTimestampForApp@BackstackHelpers@@YA_NPEAUIImmersiveApplication@@PEBU_FILETIME@@@Z.c)
 *     ?_RemoveApp@CBackstackManager@@AEAAJPEAUIImmersiveApplication@@_NW4SWITCHER_REMOVAL_REASON@@@Z @ 0x180006368 (-_RemoveApp@CBackstackManager@@AEAAJPEAUIImmersiveApplication@@_NW4SWITCHER_REMOVAL_REASON@@@Z.c)
 *     ?_UpdateAppTimestamp@CBackstackManager@@AEAAJPEAUIImmersiveApplication@@_N@Z @ 0x1800064B8 (-_UpdateAppTimestamp@CBackstackManager@@AEAAJPEAUIImmersiveApplication@@_N@Z.c)
 *     ?SetBackstackTimestampForApp@BackstackHelpers@@YAJPEAUIImmersiveApplication@@AEBU_FILETIME@@@Z @ 0x180006954 (-SetBackstackTimestampForApp@BackstackHelpers@@YAJPEAUIImmersiveApplication@@AEBU_FILETIME@@@Z.c)
 *     ?DeleteItem@?$CSimpleHashTable@PEAUIImmersiveApplication@@UCachedAppLocation@CBackstackManager@@V?$CDefaultHashPolicy@PEAUIImmersiveApplication@@@@V?$CDefaultKeyCompare@PEAUIImmersiveApplication@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEAAJAEBQEAUIImmersiveApplication@@@Z @ 0x180013A90 (-DeleteItem@-$CSimpleHashTable@PEAUIImmersiveApplication@@UCachedAppLocation@CBackstackManager@@.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CBackstackManager::ApplicationChanged(
        __int64 a1,
        struct IImmersiveApplication *a2,
        unsigned int a3,
        __int64 a4)
{
  unsigned int v4; // edi
  int (__fastcall ***v9)(_QWORD, GUID *, __int64 *); // rcx
  struct _FILETIME *v10; // r8
  unsigned int v11; // ebx
  unsigned int v12; // ebx
  unsigned int v13; // ebx
  unsigned int v14; // ebx
  unsigned int v15; // ebx
  __int64 v16; // rcx
  unsigned int updated; // eax
  const struct _FILETIME *v19; // r8
  _FILETIME SystemTimeAsFileTime; // [rsp+30h] [rbp-28h] BYREF
  __int64 v21; // [rsp+60h] [rbp+8h] BYREF
  struct IImmersiveApplication *v22; // [rsp+68h] [rbp+10h] BYREF

  v22 = a2;
  v4 = 0;
  if ( !*(_DWORD *)(a1 + 40) )
    return v4;
  v9 = *(int (__fastcall ****)(_QWORD, GUID *, __int64 *))(a1 + 32);
  v21 = 0LL;
  if ( (**v9)(v9, &GUID_2ccdcaf2_ca4f_45b0_940b_d5b78a628060, &v21) >= 0 )
    (*(void (__fastcall **)(__int64, struct IImmersiveApplication *, _QWORD, __int64))(*(_QWORD *)v21 + 24LL))(
      v21,
      a2,
      a3,
      a4);
  v11 = a3 - 1;
  if ( v11 )
  {
    v12 = v11 - 1;
    if ( !v12 || (v13 = v12 - 2) == 0 )
    {
      LOBYTE(v10) = 1;
      updated = CBackstackManager::_UpdateAppTimestamp((CBackstackManager *)(a1 - 104), a2, v10);
LABEL_14:
      v4 = updated;
      goto LABEL_10;
    }
    v14 = v13 - 1;
    if ( v14 )
    {
      v15 = v14 - 1;
      if ( v15 )
      {
        if ( v15 != 6 )
          goto LABEL_10;
        CSimpleHashTable<IImmersiveApplication *,CBackstackManager::CachedAppLocation,CDefaultHashPolicy<IImmersiveApplication *>,CDefaultKeyCompare<IImmersiveApplication *>,CDefaultResizePolicy,CDefaultRehashPolicy>::DeleteItem(
          a1 + 48,
          &v22);
        updated = CBackstackManager::_RemoveApp(a1 - 104, a2, 0, 1u);
        goto LABEL_14;
      }
    }
    if ( BackstackHelpers::IsBackstackTimestampForApp(a2, &BackstackHelpers::s_FILETIME_MAX, v10) )
    {
      GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
      updated = BackstackHelpers::SetBackstackTimestampForApp(
                  a2,
                  (struct IImmersiveApplication *)&SystemTimeAsFileTime,
                  v19);
      goto LABEL_14;
    }
  }
LABEL_10:
  v16 = v21;
  if ( v21 )
  {
    v21 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
  }
  return v4;
}
