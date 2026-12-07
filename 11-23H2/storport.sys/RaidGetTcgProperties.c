/*
 * XREFs of RaidGetTcgProperties
 * Callers:
 *     RaidAdapterStorageTcgActivateLocking
 *     RaidAdapterStorageTcgAssignLockingObject
 *     RaidAdapterStorageTcgDeassignLockingObject
 *     RaidAdapterStorageTcgEnumerateLockingObjects
 *     RaidAdapterStorageTcgEraseLockingObject
 *     RaidAdapterStorageTcgGetLockingObjectMetadata
 *     RaidAdapterStorageTcgResetState
 *     RaidAdapterStorageTcgRevertConfig
 *     RaidAdapterStorageTcgSetLockingObject
 *     RaidAdapterStorageTcgSetLockingObjectAuthKey
 *     RaidAdapterStorageTcgSetLockingObjectMetadata
 *     RaidAdapterStorageTcgSetSpAuthorityKey
 *     RaidGetStorageAdapterSelfEncryptionProperty
 *     RaidGetTcgConfigInformation
 *     RaidUnitStorageTcgActivateLocking
 *     RaidUnitStorageTcgAssignLockingObject
 *     RaidUnitStorageTcgDeassignLockingObject
 *     RaidUnitStorageTcgEnumerateLockingObjects
 *     RaidUnitStorageTcgEraseLockingObject
 *     RaidUnitStorageTcgGetLockingObjectMetadata
 *     RaidUnitStorageTcgResetState
 *     RaidUnitStorageTcgRevertConfig
 *     RaidUnitStorageTcgSetLockingObject
 *     RaidUnitStorageTcgSetLockingObjectAuthKey
 *     RaidUnitStorageTcgSetLockingObjectMetadata
 *     RaidUnitStorageTcgSetSpAuthorityKey
 *     RaUnitStorageQueryDeviceSelfEncryptionPropertyIoctl
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0quuujjzssszhtttqqtuuqqh_EtwWriteTransfer
 *     memset_0
 *     RaidAllocatePool
 *     RaidDriverGetName
 *     RtlStringCbCopyA
 *     TcglibDiscoverDevice
 */

__int64 __fastcall RaidGetTcgProperties(__int64 a1, char *a2)
{
  int v2; // eax
  char v3; // r13
  __int64 v4; // rsi
  _DWORD *Pool; // rbp
  _WORD *v8; // rbx
  __int64 v9; // r14
  void *v10; // r15
  int v11; // edi
  unsigned int v12; // ecx
  char v13; // r12
  char v14; // r15
  const char *v15; // rdi
  char v16; // r11
  __int128 *v17; // rax
  char v19; // [rsp+D0h] [rbp-88h]
  const char *v20; // [rsp+D8h] [rbp-80h]
  const char *v21; // [rsp+E0h] [rbp-78h]
  __int128 v22; // [rsp+F0h] [rbp-68h] BYREF
  __int128 v23; // [rsp+100h] [rbp-58h] BYREF

  v2 = *(_DWORD *)a1;
  v3 = 0;
  v4 = 0LL;
  v19 = 0;
  v23 = 0LL;
  v22 = 0LL;
  if ( v2 == 1431193940 )
  {
    v4 = a1;
    if ( (*(_BYTE *)(a1 + 451) & 0x40) == 0 )
    {
      Pool = *(_DWORD **)(a1 + 3496);
      v8 = *(_WORD **)(a1 + 3504);
      v9 = *(_QWORD *)(a1 + 24);
      goto LABEL_7;
    }
    return (unsigned int)-1073741637;
  }
  if ( v2 != 1094997074 )
  {
    return (unsigned int)-1073741637;
  }
  v9 = a1;
  if ( (*(_BYTE *)(a1 + 111) & 0x10) != 0 )
  {
    return (unsigned int)-1073741637;
  }
  Pool = *(_DWORD **)(a1 + 6008);
  v8 = *(_WORD **)(a1 + 6016);
LABEL_7:
  v10 = *(void **)(a1 + 8);
  if ( !Pool )
  {
    Pool = RaidAllocatePool(POOL_FLAG_PAGED, 0x1860uLL, 0x43546152u, *(void **)(a1 + 8));
    if ( !Pool )
    {
      return (unsigned int)-1073741801;
    }
    v19 = 1;
  }
  memset_0(Pool, 0, 0x1860uLL);
  if ( v8 )
  {
    goto LABEL_15;
  }
  v8 = RaidAllocatePool(POOL_FLAG_PAGED, 0xA8uLL, 0x43546152u, v10);
  if ( v8 )
  {
    v3 = 1;
LABEL_15:
    memset_0(v8, 0, 0xA8uLL);
    v11 = TcglibDiscoverDevice((int *)a1, Pool, (__int64)v8);
    if ( v11 >= 0 )
    {
      if ( *(_DWORD *)v8 == 512
        && *((_BYTE *)v8 + 52)
        && *((_BYTE *)v8 + 64)
        && *((_BYTE *)v8 + 121)
        && (v12 = *((_DWORD *)v8 + 18), *((_DWORD *)v8 + 32) >= v12)
        && *((_BYTE *)v8 + 148)
        && !*((_BYTE *)v8 + 126)
        && !*((_BYTE *)v8 + 127)
        && !(*((_DWORD *)v8 + 35) % *((_DWORD *)v8 + 36))
        && (unsigned __int16)v8[68] >= v12 )
      {
        if ( v4 )
        {
          if ( !*(_QWORD *)(v4 + 3496) )
          {
            *(_QWORD *)(v4 + 3496) = Pool;
          }
          if ( !*(_QWORD *)(v4 + 3504) )
          {
            *(_QWORD *)(v4 + 3504) = v8;
          }
        }
        else
        {
          if ( !*(_QWORD *)(v9 + 6008) )
          {
            *(_QWORD *)(v9 + 6008) = Pool;
          }
          if ( !*(_QWORD *)(v9 + 6016) )
          {
            *(_QWORD *)(v9 + 6016) = v8;
          }
        }
        Pool = 0LL;
        v8 = 0LL;
      }
      else
      {
        if ( v4 )
        {
          *(_BYTE *)(v4 + 451) |= 0x40u;
        }
        else
        {
          *(_BYTE *)(v9 + 111) |= 0x10u;
        }
        RaidDriverGetName(*(_QWORD *)(v9 + 16), (__int64)&v22);
        if ( (byte_1C0093A07 & 4) != 0 )
        {
          if ( v4 )
          {
            v13 = *(_BYTE *)(v4 + 98);
            v14 = *(_BYTE *)(v4 + 97);
            v15 = (const char *)(v4 + 160);
            v16 = *(_BYTE *)(v4 + 96);
            v20 = (const char *)(v4 + 186);
            v21 = (const char *)(v4 + 169);
            v17 = (__int128 *)(v4 + 2024);
          }
          else
          {
            v15 = (const char *)&unk_1C0082FE6;
            v16 = -1;
            v20 = (const char *)&unk_1C0082FE6;
            v17 = &v23;
            v21 = (const char *)&unk_1C0082FE6;
            v13 = -1;
            v14 = -1;
          }
          McTemplateK0quuujjzssszhtttqqtuuqqh_EtwWriteTransfer(
            *((unsigned __int8 *)v8 + 148),
            *((unsigned __int8 *)v8 + 121),
            *((unsigned __int8 *)v8 + 64),
            *(_DWORD *)(v9 + 56),
            v16,
            v14,
            v13,
            (__int64)v17,
            v9 + 5000,
            *((const wchar_t **)&v22 + 1),
            v15,
            v21,
            v20,
            *(const wchar_t **)(v9 + 5016),
            *v8,
            *((_BYTE *)v8 + 52),
            *((_BYTE *)v8 + 64),
            *((_BYTE *)v8 + 121),
            *((_DWORD *)v8 + 32),
            *((_DWORD *)v8 + 18),
            *((_BYTE *)v8 + 148),
            *((_BYTE *)v8 + 126),
            *((_BYTE *)v8 + 127),
            *((_DWORD *)v8 + 35),
            *((_DWORD *)v8 + 36),
            v8[68]);
        }
        v11 = -1073741637;
      }
    }
    else
    {
      RtlStringCbCopyA(a2, 0x20uLL, "TcglibDiscoverDevice");
    }
    if ( v3 && v8 )
    {
      ExFreePoolWithTag(v8, 'CTaR');
    }
    goto LABEL_49;
  }
  v11 = -1073741801;
LABEL_49:
  if ( v19 && Pool )
  {
    ExFreePoolWithTag(Pool, 'CTaR');
  }
  return (unsigned int)v11;
}
