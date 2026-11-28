/*
 * XREFs of ?GetPerSessionApplicationFlags@CDataPersistence@DataPersistence@@UEAAJPEBGPEAW4PERSISTED_APPLICATION_DATA_FLAGS@@@Z @ 0x180203E60
 * Callers:
 *     <none>
 * Callees:
 *     ?s_LookupEntry@?$CSimpleHashTable@PEBGW4PERSISTED_APPLICATION_DATA_FLAGS@@VCStringHashPolicy@@VCStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAAEAVHashBucket@1@PEAV21@IAEBQEBG@Z @ 0x18000D9B0 (-s_LookupEntry@-$CSimpleHashTable@PEBGW4PERSISTED_APPLICATION_DATA_FLAGS@@VCStringHashPolicy@@VC.c)
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18007017C (-InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 */

__int64 __fastcall DataPersistence::CDataPersistence::GetPerSessionApplicationFlags(
        DataPersistence::CDataPersistence *this,
        const unsigned __int16 *a2,
        enum PERSISTED_APPLICATION_DATA_FLAGS *a3)
{
  RTL_SRWLOCK *v3; // rbx
  unsigned int v5; // edi
  __int64 v7; // rcx
  _DWORD *v8; // rax
  RTL_SRWLOCK *v10; // [rsp+40h] [rbp+8h] BYREF
  const unsigned __int16 *v11; // [rsp+48h] [rbp+10h] BYREF

  v11 = a2;
  v3 = (RTL_SRWLOCK *)((char *)this + 64);
  v5 = 0;
  *(_DWORD *)a3 = 0;
  AcquireSRWLockShared((PSRWLOCK)this + 8);
  v7 = *((_QWORD *)this + 11);
  v10 = v3;
  if ( v7
    && (v8 = (_DWORD *)CSimpleHashTable<unsigned short const *,enum PERSISTED_APPLICATION_DATA_FLAGS,CStringHashPolicy,CStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::s_LookupEntry(
                         v7,
                         *((_DWORD *)this + 19),
                         &v11),
        *v8 == 1) )
  {
    *(_DWORD *)a3 = v8[4];
  }
  else
  {
    v5 = -2147319765;
  }
  Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&v10);
  return v5;
}
