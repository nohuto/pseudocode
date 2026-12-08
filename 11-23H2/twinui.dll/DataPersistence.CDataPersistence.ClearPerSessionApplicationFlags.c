/*
 * XREFs of ?ClearPerSessionApplicationFlags@CDataPersistence@DataPersistence@@UEAAJPEBGW4PERSISTED_APPLICATION_DATA_FLAGS@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$CreateRefCountedObj@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@$$V@@YA?AV?$ComPtr@V?$CRefCountedObject@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@@WRL@Microsoft@@XZ
 *     ??$RemoveIfCallback@URemoveIfFreeString@?1??DeleteItem@?$CStringHashTable@W4PERSISTED_APPLICATION_DATA_FLAGS@@VCStringHashPolicy@@VCStringCompare@@@@QEAAJAEBQEBG@Z@@?$CSimpleHashTable@PEBGW4PERSISTED_APPLICATION_DATA_FLAGS@@VCStringHashPolicy@@VCStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEAAXAEAURemoveIfFreeString@?1??DeleteItem@?$CStringHashTable@W4PERSISTED_APPLICATION_DATA_FLAGS@@VCStringHashPolicy@@VCStringCompare@@@@QEAAJAEBQEBG@Z@@Z
 *     ??1?$ComPtr@VRemoteAppBrokerFactory@@@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?_AddUpdateItem@?$CSimpleHashTable@PEBGW4PERSISTED_APPLICATION_DATA_FLAGS@@VCStringHashPolicy@@VCStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJHAEBQEBGAEBW4PERSISTED_APPLICATION_DATA_FLAGS@@PEAW42@@Z
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ
 *     ?s_LookupEntry@?$CSimpleHashTable@PEBGW4PERSISTED_APPLICATION_DATA_FLAGS@@VCStringHashPolicy@@VCStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAAEAVHashBucket@1@PEAV21@IAEBQEBG@Z
 *     _guard_xfg_dispatch_icall_nop
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_6ea65115cd29c78fc2a89412f8596ec8__const_&_::CTaskWrapper__lambda_6ea65115cd29c78fc2a89412f8596ec8__const_&___lambda_6ea65115cd29c78fc2a89412f8596ec8__const_&_
 */

__int64 __fastcall DataPersistence::CDataPersistence::ClearPerSessionApplicationFlags(
        __int64 a1,
        const WCHAR *a2,
        int a3)
{
  RTL_SRWLOCK *v6; // rbx
  int updated; // esi
  __int64 v8; // rcx
  _DWORD *v10; // rax
  unsigned int *v11; // rcx
  __int64 v12; // rbx
  __int64 v13; // rdi
  unsigned int v14; // r14d
  _QWORD *v15; // rax
  __int64 v16; // [rsp+30h] [rbp-10h] BYREF
  const WCHAR *v17; // [rsp+38h] [rbp-8h] BYREF
  const WCHAR *v18; // [rsp+78h] [rbp+38h] BYREF
  int v19; // [rsp+80h] [rbp+40h] BYREF
  RTL_SRWLOCK *v20; // [rsp+88h] [rbp+48h] BYREF

  v18 = a2;
  if ( !a3 )
  {
    return (unsigned int)-2147024809;
  }
  v6 = (RTL_SRWLOCK *)(a1 + 64);
  updated = 0;
  AcquireSRWLockExclusive((PSRWLOCK)(a1 + 64));
  v8 = *(_QWORD *)(a1 + 88);
  v20 = v6;
  if ( !v8 )
  {
    goto LABEL_3;
  }
  v10 = (_DWORD *)CSimpleHashTable<unsigned short const *,enum PERSISTED_APPLICATION_DATA_FLAGS,CStringHashPolicy,CStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::s_LookupEntry(
                    v8,
                    *(_DWORD *)(a1 + 76),
                    &v18);
  if ( *v10 != 1 || !v10[4] )
  {
    goto LABEL_3;
  }
  v11 = (unsigned int *)(a1 + 72);
  v19 = v10[4] & ~a3;
  if ( !v19 )
  {
    LOBYTE(v16) = 0;
    v17 = a2;
    ___RemoveIfCallback_URemoveIfFreeString__1__DeleteItem___CStringHashTable_W4PERSISTED_APPLICATION_DATA_FLAGS__VCStringHashPolicy__VCStringCompare____QEAAJAEBQEBG_Z____CSimpleHashTable_PEBGW4PERSISTED_APPLICATION_DATA_FLAGS__VCStringHashPolicy__VCStringCompare__VCDefaultResizePolicy__VCDefaultRehashPolicy____QEAAXAEAURemoveIfFreeString__1__DeleteItem___CStringHashTable_W4PERSISTED_APPLICATION_DATA_FLAGS__VCStringHashPolicy__VCStringCompare____QEAAJAEBQEBG_Z__Z(
      (__int64)v11,
      (__int64)&v16);
    if ( (_BYTE)v16 )
    {
      goto LABEL_9;
    }
    updated = -2147319765;
LABEL_3:
    Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v20);
    return (unsigned int)updated;
  }
  updated = CSimpleHashTable<unsigned short const *,enum PERSISTED_APPLICATION_DATA_FLAGS,CStringHashPolicy,CStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::_AddUpdateItem(
              v11,
              0,
              &v18,
              &v19);
  if ( updated < 0 )
  {
    goto LABEL_3;
  }
LABEL_9:
  CreateRefCountedObj<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>,>(&v16);
  v12 = v16;
  if ( v16 )
  {
    if ( (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                v16 + 8,
                (__int64)a2,
                0xFFFFFFFFFFFFFFFFuLL) >= 0 )
    {
      v13 = a1 - 136;
      v16 = a1 - 136;
      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v16);
      v16 = a1 - 136;
      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v16);
      v17 = (const WCHAR *)v12;
      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v17);
      v14 = *(_DWORD *)(a1 + 32);
      v15 = operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
      if ( v15 )
      {
        v15 = Windows::Internal::ComTaskPool::CTaskWrapper__lambda_6ea65115cd29c78fc2a89412f8596ec8__const___::CTaskWrapper__lambda_6ea65115cd29c78fc2a89412f8596ec8__const_____lambda_6ea65115cd29c78fc2a89412f8596ec8__const___(
                v15,
                &v16);
      }
      SHTaskPoolQueueTask(3LL, 2LL, v14, 0LL, (__int64)v15, 0LL, v15);
      Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::InternalRelease(&v16);
      if ( v12 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
      }
      if ( v13 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
      }
      if ( v12 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
      }
      goto LABEL_3;
    }
    if ( v12 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
    }
  }
  else
  {
    Microsoft::WRL::ComPtr<RemoteAppBrokerFactory>::~ComPtr<RemoteAppBrokerFactory>(&v16);
  }
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v20);
  return 0LL;
}
