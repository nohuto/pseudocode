/*
 * XREFs of BcdGetSystemStorePath
 * Callers:
 *     BiLoadSystemStore
 * Callees:
 *     BiGetFirmwareType
 *     BiGetSystemPartition
 *     BiLogMessage
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     wcscat_s
 *     wcscpy_s
 */

NTSTATUS BcdGetSystemStorePath(PWSTR *BcdSystemStorePath)
{
  wchar_t *v2; // rdi
  int FirmwareType; // eax
  const wchar_t *v4; // rbp
  int SystemPartition; // eax
  wchar_t *v6; // rsi
  NTSTATUS v7; // ebx
  __int64 v8; // rax
  __int64 v9; // rcx
  unsigned int v10; // r14d
  wchar_t *Pool2; // rax
  wchar_t *Src; // [rsp+58h] [rbp+10h] BYREF

  v2 = 0LL;
  Src = 0LL;
  FirmwareType = BiGetFirmwareType();
  if ( FirmwareType == 1 )
  {
    v4 = L"\\Boot\\BCD";
  }
  else
  {
    if ( (unsigned int)(FirmwareType - 2) > 1 )
    {
      v7 = STATUS_NOT_SUPPORTED;
      BiLogMessage(4LL, (__int64)L"Failed to get system store path. Status: %x", 3221225659LL);
      return v7;
    }
    v4 = L"\\EFI\\Microsoft\\Boot\\BCD";
  }
  BiLogMessage(2LL, (__int64)L"System store path: %s", (__int64)v4);
  SystemPartition = BiGetSystemPartition(&Src);
  v6 = Src;
  v7 = SystemPartition;
  if ( SystemPartition < 0 )
  {
    BiLogMessage(4LL, (__int64)L"Failed to get system partition. Status: %x", (unsigned int)SystemPartition);
  }
  else
  {
    BiLogMessage(2LL, (__int64)L"System partition: %s", (__int64)Src);
    v8 = -1LL;
    v9 = -1LL;
    do
    {
      ++v9;
    }
    while ( v6[v9] );
    do
    {
      ++v8;
    }
    while ( v4[v8] );
    v10 = v9 + v8 + 1;
    Pool2 = (wchar_t *)ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_PAGED, 2LL * v10, 'KDCB');
    v2 = Pool2;
    if ( Pool2 )
    {
      wcscpy_s(Pool2, v10, v6);
      wcscat_s(v2, v10, v4);
      *BcdSystemStorePath = v2;
    }
    else
    {
      v7 = STATUS_NO_MEMORY;
    }
  }
  if ( v6 )
  {
    ExFreePoolWithTag(v6, 'KDCB');
  }
  if ( v7 < 0 && v2 )
  {
    ExFreePoolWithTag(v2, 'KDCB');
  }
  return v7;
}
