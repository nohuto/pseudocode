/*
 * XREFs of ?SetPerSessionApplicationFlags@CDataPersistence@DataPersistence@@UEAAJPEBGW4PERSISTED_APPLICATION_DATA_FLAGS@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$CreateRefCountedObj@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@$$V@@YA?AV?$ComPtr@V?$CRefCountedObject@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@@WRL@Microsoft@@XZ
 *     ??1?$ComPtr@VRemoteAppBrokerFactory@@@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?_AddUpdateItem@?$CSimpleHashTable@PEBGW4PERSISTED_APPLICATION_DATA_FLAGS@@VCStringHashPolicy@@VCStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJHAEBQEBGAEBW4PERSISTED_APPLICATION_DATA_FLAGS@@PEAW42@@Z
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z
 *     ?AddItem@?$CStringHashTable@W4PERSISTED_APPLICATION_DATA_FLAGS@@VCStringHashPolicy@@VCStringCompare@@@@QEAAJAEBQEBGAEBW4PERSISTED_APPLICATION_DATA_FLAGS@@@Z
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ
 *     ?s_LookupEntry@?$CSimpleHashTable@PEBGW4PERSISTED_APPLICATION_DATA_FLAGS@@VCStringHashPolicy@@VCStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAAEAVHashBucket@1@PEAV21@IAEBQEBG@Z
 *     _guard_xfg_dispatch_icall_nop
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_c223253cc1a65356bee0c311439c958d__const_&_::CTaskWrapper__lambda_c223253cc1a65356bee0c311439c958d__const_&___lambda_c223253cc1a65356bee0c311439c958d__const_&_
 */

__int64 __fastcall DataPersistence::CDataPersistence::SetPerSessionApplicationFlags(
        __int64 a1,
        const WCHAR *a2,
        int a3)
{
  RTL_SRWLOCK *v6; // rbx
  __int64 v7; // rcx
  int v8; // ebx
  char v9; // di
  _DWORD *v10; // rax
  unsigned int *v11; // rcx
  int updated; // eax
  unsigned int v13; // esi
  __int64 v14; // rbx
  __int64 v15; // rdi
  unsigned int v16; // r14d
  __int64 v17; // rax
  __int64 v19; // [rsp+30h] [rbp-20h] BYREF
  __int64 v20; // [rsp+38h] [rbp-18h] BYREF
  __int64 v21; // [rsp+40h] [rbp-10h] BYREF
  int v22; // [rsp+48h] [rbp-8h]
  const WCHAR *v23; // [rsp+98h] [rbp+48h] BYREF
  int v24; // [rsp+A0h] [rbp+50h] BYREF
  RTL_SRWLOCK *v25; // [rsp+A8h] [rbp+58h] BYREF

  v23 = a2;
  if ( !a3 )
  {
    return (unsigned int)-2147024809;
  }
  v6 = (RTL_SRWLOCK *)(a1 + 64);
  AcquireSRWLockExclusive((PSRWLOCK)(a1 + 64));
  v7 = *(_QWORD *)(a1 + 88);
  v25 = v6;
  v8 = 0;
  v9 = 1;
  if ( v7 )
  {
    v10 = (_DWORD *)CSimpleHashTable<unsigned short const *,enum PERSISTED_APPLICATION_DATA_FLAGS,CStringHashPolicy,CStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::s_LookupEntry(
                      v7,
                      *(_DWORD *)(a1 + 76),
                      &v23);
    if ( *v10 == 1 )
    {
      v8 = v10[4];
      v9 = 0;
    }
  }
  v11 = (unsigned int *)(a1 + 72);
  v24 = a3 | v8;
  if ( v9 )
  {
    updated = CStringHashTable<enum PERSISTED_APPLICATION_DATA_FLAGS,CStringHashPolicy,CStringCompare>::AddItem(
                v11,
                &v23,
                &v24);
  }
  else
  {
    updated = CSimpleHashTable<unsigned short const *,enum PERSISTED_APPLICATION_DATA_FLAGS,CStringHashPolicy,CStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::_AddUpdateItem(
                v11,
                0,
                &v23,
                &v24);
  }
  v13 = updated;
  if ( updated < 0 )
  {
LABEL_18:
    Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v25);
    return v13;
  }
  CreateRefCountedObj<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>,>(&v19);
  v14 = v19;
  if ( v19 )
  {
    if ( (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                v19 + 8,
                (__int64)a2,
                0xFFFFFFFFFFFFFFFFuLL) >= 0 )
    {
      v15 = a1 - 136;
      v19 = a1 - 136;
      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v19);
      v20 = a1 - 136;
      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v20);
      v21 = v14;
      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v21);
      v16 = *(_DWORD *)(a1 + 32);
      v22 = a3;
      v17 = (__int64)operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
      if ( v17 )
      {
        v17 = Windows::Internal::ComTaskPool::CTaskWrapper__lambda_c223253cc1a65356bee0c311439c958d__const___::CTaskWrapper__lambda_c223253cc1a65356bee0c311439c958d__const_____lambda_c223253cc1a65356bee0c311439c958d__const___(
                v17,
                (__int64)&v20);
      }
      SHTaskPoolQueueTask(3LL, 2LL, v16, 0LL, v17, 0LL, v17);
      Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::InternalRelease(&v19);
      if ( v14 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
      }
      if ( v15 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
      }
      if ( v14 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
      }
      goto LABEL_18;
    }
    if ( v14 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
    }
  }
  else
  {
    Microsoft::WRL::ComPtr<RemoteAppBrokerFactory>::~ComPtr<RemoteAppBrokerFactory>(&v19);
  }
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v25);
  return 0LL;
}
