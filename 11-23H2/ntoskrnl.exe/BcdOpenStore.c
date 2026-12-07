/*
 * XREFs of BcdOpenStore
 * Callers:
 *     BcdOpenStoreFromFile
 *     PoInitHiberServices
 *     PopAllocateHiberContext
 *     PopBcdOpen
 *     PopFreeHiberContext
 *     WheaPersistBadPageToBcd
 * Callees:
 *     BiAcquireBcdSyncMutant
 *     BiAddStoreFromFile
 *     BiCleanupLoadedStores
 *     BiDeleteRegistryValue
 *     BiLogMessage
 *     BiMarkTreatAsSystemStore
 *     BiOpenSystemStore
 *     BiReleaseBcdSyncMutant
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     memmove
 */

NTSTATUS BcdOpenStore(PCUNICODE_STRING BcdFilePath, BCD_OPEN_FLAGS BcdOpenFlags, PHANDLE BcdStoreHandle)
{
  char v4; // si
  __int32 v7; // r14d
  NTSTATUS v8; // eax
  unsigned int v9; // edi
  __int64 v10; // rcx
  __int64 v11; // r8
  int v12; // eax
  NTSTATUS v13; // ebx
  wchar_t *Buffer; // r8
  NTSTATUS v16; // r10d
  unsigned int v17; // ebp
  _DWORD *Pool2; // rax
  void *v19; // r14
  __int64 v20; // r12
  __int64 v21; // rcx
  __int64 v22; // r8
  int v23; // eax
  __int64 v24; // rcx
  void *v25; // rdi
  int v26; // eax
  void *v27; // [rsp+78h] [rbp+20h] BYREF

  v4 = BcdOpenFlags & 1;
  v7 = BcdOpenFlags & 2;
  v8 = BiAcquireBcdSyncMutant(BcdOpenFlags & 1);
  if ( v8 < 0 )
  {
    if ( BcdFilePath )
    {
      Buffer = BcdFilePath->Buffer;
    }
    else
    {
      Buffer = L"NULL";
    }
    BiLogMessage(
      4LL,
      (__int64)L"BcdOpenStore: Failed to acquire BCD sync Mutant. Store: %wsFlags: 0x%x Status: %x",
      (__int64)Buffer,
      (unsigned int)BcdOpenFlags,
      v8);
    return v16;
  }
  else
  {
    v27 = 0LL;
    v9 = 0;
    BiLogMessage(2LL, (__int64)L"Opening store. Flags: 0x%x", (unsigned int)BcdOpenFlags);
    if ( BcdFilePath )
    {
      if ( !v4 )
      {
        BiCleanupLoadedStores(0);
      }
      v17 = BcdFilePath->Length + 14;
      Pool2 = ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_PAGED, v17, 'KDCB');
      v19 = Pool2;
      if ( Pool2 )
      {
        *Pool2 = 1;
        v20 = (__int64)(Pool2 + 3);
        Pool2[1] = v17;
        Pool2[2] = 3;
        memmove(Pool2 + 3, BcdFilePath->Buffer, BcdFilePath->Length);
        *(_WORD *)(v20 + 2 * ((unsigned __int64)BcdFilePath->Length >> 1)) = 0;
        BiLogMessage(2LL, (__int64)L"Store path: \"%s\"", v20);
        if ( v4 )
        {
          BiLogMessage(v21, (__int64)L"Store will be accessed with offline registry APIs.", v22);
          v9 = 32;
        }
        v23 = BiAddStoreFromFile((__int64)v19, v9, &v27);
        v13 = v23;
        if ( v23 >= 0 )
        {
          v25 = v27;
          BiDeleteRegistryValue((__int64)v27, L"GuidCache", L"Description");
          v26 = BiMarkTreatAsSystemStore((__int64)v25, 0);
          v13 = v26;
          if ( v26 >= 0 )
          {
            *BcdStoreHandle = v25;
          }
          else
          {
            BiLogMessage(4LL, (__int64)L"Failed to clear system store flag. Status: %x", (unsigned int)v26);
          }
        }
        else
        {
          v24 = 4LL;
          if ( v23 == -1073741809 )
          {
            v24 = 2LL;
          }
          BiLogMessage(
            v24,
            (__int64)L"BcdOpenStore: Failed to add store from file %ws. StoreFlags: 0x%x Status: %x",
            v20,
            v9,
            v23);
        }
        ExFreePoolWithTag(v19, 'KDCB');
      }
      else
      {
        v13 = STATUS_NO_MEMORY;
      }
    }
    else if ( v4 )
    {
      v13 = STATUS_INVALID_PARAMETER;
    }
    else
    {
      if ( v7 )
      {
        BiLogMessage(v10, (__int64)L"Store will be synchronized with firmware.", v11);
      }
      else
      {
        v9 = 2;
      }
      v12 = BiOpenSystemStore((__int64 *)BcdStoreHandle, v9);
      v13 = v12;
      if ( v12 < 0 )
      {
        BiLogMessage(4LL, (__int64)L"Failed to open system store. Status: %x", (unsigned int)v12);
      }
    }
    BiReleaseBcdSyncMutant(v4);
    return v13;
  }
}
