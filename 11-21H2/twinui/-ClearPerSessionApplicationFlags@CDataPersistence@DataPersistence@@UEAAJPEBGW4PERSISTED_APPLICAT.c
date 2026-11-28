/*
 * XREFs of ?ClearPerSessionApplicationFlags@CDataPersistence@DataPersistence@@UEAAJPEBGW4PERSISTED_APPLICATION_DATA_FLAGS@@@Z @ 0x1800083D0
 * Callers:
 *     <none>
 * Callees:
 *     ??$RemoveIfCallback@URemoveIfFreeString@?1??DeleteItem@?$CStringHashTable@W4PERSISTED_APPLICATION_DATA_FLAGS@@VCStringHashPolicy@@VCStringCompare@@@@QEAAJAEBQEBG@Z@@?$CSimpleHashTable@PEBGW4PERSISTED_APPLICATION_DATA_FLAGS@@VCStringHashPolicy@@VCStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEAAXAEAURemoveIfFreeString@?1??DeleteItem@?$CStringHashTable@W4PERSISTED_APPLICATION_DATA_FLAGS@@VCStringHashPolicy@@VCStringCompare@@@@QEAAJAEBQEBG@Z@@Z @ 0x1800085B0 (--$RemoveIfCallback@URemoveIfFreeString@-1--DeleteItem@-$CStringHashTable@W4PERSISTED_APPLICATIO.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_6ea65115cd29c78fc2a89412f8596ec8__const_&_::CTaskWrapper__lambda_6ea65115cd29c78fc2a89412f8596ec8__const_&___lambda_6ea65115cd29c78fc2a89412f8596ec8__const_&_ @ 0x18000CBE8 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_6ea65115cd29c78fc2a89412f8596ec8__const_-_-.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x1800104F8 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180060B40 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?InternalRelease@?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18006E2B0 (-InternalRelease@-$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18007679C (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ??$CreateRefCountedObj@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@$$V@@YA?AV?$ComPtr@V?$CRefCountedObject@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@@WRL@Microsoft@@XZ @ 0x18007F60C (--$CreateRefCountedObj@V-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@.c)
 *     ?_AddUpdateItem@?$CSimpleHashTable@PEBGW4PERSISTED_APPLICATION_DATA_FLAGS@@VCStringHashPolicy@@VCStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJHAEBQEBGAEBW4PERSISTED_APPLICATION_DATA_FLAGS@@PEAW42@@Z @ 0x18007F6F8 (-_AddUpdateItem@-$CSimpleHashTable@PEBGW4PERSISTED_APPLICATION_DATA_FLAGS@@VCStringHashPolicy@@V.c)
 *     ?s_LookupEntry@?$CSimpleHashTable@PEBGW4PERSISTED_APPLICATION_DATA_FLAGS@@VCStringHashPolicy@@VCStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAAEAVHashBucket@1@PEAV21@IAEBQEBG@Z @ 0x180090294 (-s_LookupEntry@-$CSimpleHashTable@PEBGW4PERSISTED_APPLICATION_DATA_FLAGS@@VCStringHashPolicy@@VC.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800A8E78 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall DataPersistence::CDataPersistence::ClearPerSessionApplicationFlags(__int64 a1, char *a2, int a3)
{
  __int64 v6; // rbx
  int updated; // esi
  __int64 v8; // rcx
  _DWORD *v9; // rax
  __int64 v10; // rcx
  char *v11; // rbx
  __int64 v12; // rdi
  unsigned int v13; // r14d
  char *v14; // rax
  char *v16; // [rsp+30h] [rbp-10h] BYREF
  char *v17; // [rsp+38h] [rbp-8h] BYREF
  char *v18; // [rsp+78h] [rbp+38h] BYREF
  int v19; // [rsp+80h] [rbp+40h] BYREF
  __int64 v20; // [rsp+88h] [rbp+48h] BYREF

  v18 = a2;
  if ( !a3 )
    return (unsigned int)-2147024809;
  v6 = a1 + 64;
  updated = 0;
  AcquireSRWLockExclusive((PSRWLOCK)(a1 + 64));
  v8 = *(_QWORD *)(a1 + 88);
  v20 = v6;
  if ( !v8 )
    goto LABEL_14;
  v9 = (_DWORD *)CSimpleHashTable<unsigned short const *,enum PERSISTED_APPLICATION_DATA_FLAGS,CStringHashPolicy,CStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::s_LookupEntry(
                   v8,
                   *(unsigned int *)(a1 + 76),
                   &v18);
  if ( *v9 != 1 || !v9[4] )
    goto LABEL_14;
  v10 = a1 + 72;
  v19 = v9[4] & ~a3;
  if ( !v19 )
  {
    LOBYTE(v16) = 0;
    v17 = a2;
    ___RemoveIfCallback_URemoveIfFreeString__1__DeleteItem___CStringHashTable_W4PERSISTED_APPLICATION_DATA_FLAGS__VCStringHashPolicy__VCStringCompare____QEAAJAEBQEBG_Z____CSimpleHashTable_PEBGW4PERSISTED_APPLICATION_DATA_FLAGS__VCStringHashPolicy__VCStringCompare__VCDefaultResizePolicy__VCDefaultRehashPolicy____QEAAXAEAURemoveIfFreeString__1__DeleteItem___CStringHashTable_W4PERSISTED_APPLICATION_DATA_FLAGS__VCStringHashPolicy__VCStringCompare____QEAAJAEBQEBG_Z__Z(
      v10,
      &v16);
    if ( (_BYTE)v16 )
      goto LABEL_7;
    updated = -2147319765;
LABEL_14:
    Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((Microsoft::WRL::Wrappers::Details::SyncLockExclusive *)&v20);
    return (unsigned int)updated;
  }
  updated = CSimpleHashTable<unsigned short const *,enum PERSISTED_APPLICATION_DATA_FLAGS,CStringHashPolicy,CStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::_AddUpdateItem(
              v10,
              0LL,
              &v18,
              &v19);
  if ( updated < 0 )
    goto LABEL_14;
LABEL_7:
  CreateRefCountedObj<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>,>(&v16);
  v11 = v16;
  if ( v16 )
  {
    if ( (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                v16 + 8,
                a2,
                -1LL) >= 0 )
    {
      v12 = a1 - 136;
      v16 = (char *)(a1 - 136);
      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v16);
      v16 = (char *)(a1 - 136);
      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v16);
      v17 = v11;
      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v17);
      v13 = *(_DWORD *)(a1 + 32);
      v14 = (char *)operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
      if ( v14 )
        v14 = (char *)Windows::Internal::ComTaskPool::CTaskWrapper__lambda_6ea65115cd29c78fc2a89412f8596ec8__const___::CTaskWrapper__lambda_6ea65115cd29c78fc2a89412f8596ec8__const_____lambda_6ea65115cd29c78fc2a89412f8596ec8__const___(
                        v14,
                        &v16);
      v16 = v14;
      SHTaskPoolQueueTask(3LL, 2LL, v13);
      Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::InternalRelease(&v16);
      (*(void (__fastcall **)(char *))(*(_QWORD *)v11 + 16LL))(v11);
      if ( v12 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
      }
      (*(void (__fastcall **)(char *))(*(_QWORD *)v11 + 16LL))(v11);
      goto LABEL_14;
    }
    (*(void (__fastcall **)(char *))(*(_QWORD *)v11 + 16LL))(v11);
  }
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((Microsoft::WRL::Wrappers::Details::SyncLockExclusive *)&v20);
  return 0LL;
}
