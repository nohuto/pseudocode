/*
 * XREFs of PnpAllocateAndEnableEventWatchdog
 * Callers:
 *     PnpDeviceEventWorker
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     PnpEnableWatchdog
 */

char *__fastcall PnpAllocateAndEnableEventWatchdog(__int64 a1)
{
  __int64 v1; // rbx
  char **Pool2; // rax
  char **v4; // rdi
  __int64 v5; // rax
  __int64 v6; // rcx
  char *v7; // rax

  v1 = 0LL;
  Pool2 = (char **)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x18uLL, 'WdpP');
  v4 = Pool2;
  if ( Pool2 )
  {
    Pool2[1] = *(char **)(a1 + 152);
    *((_DWORD *)Pool2 + 4) = *(_DWORD *)(a1 + 16);
    *((_DWORD *)Pool2 + 5) = *(_DWORD *)(a1 + 128);
    v5 = *(_QWORD *)(a1 + 152);
    if ( v5 )
    {
      v6 = *(_QWORD *)(*(_QWORD *)(v5 + 312) + 40LL);
    }
    else
    {
      v6 = 0LL;
    }
    v7 = PnpEnableWatchdog(1, (__int64)v4, (const UNICODE_STRING *)((v6 + 56) & -(__int64)(v6 != 0)));
    *v4 = v7;
    if ( v7 )
    {
      return v7;
    }
    else
    {
      ExFreePoolWithTag(v4, 0);
    }
  }
  return (char *)v1;
}
