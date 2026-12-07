/*
 * XREFs of PnpSetInterruptInformation
 * Callers:
 *     PnpSetDevicePropertyData
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     memmove
 */

__int64 __fastcall PnpSetInterruptInformation(__int64 a1, const void *a2, unsigned int a3)
{
  _DWORD *Pool2; // rax
  _DWORD *v7; // rbx
  __int64 v8; // rax
  void *v9; // rcx

  Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, a3 + 4, 'GpnP');
  v7 = Pool2;
  if ( !Pool2 )
  {
    return 3221225626LL;
  }
  *Pool2 = a3;
  memmove(Pool2 + 1, a2, a3);
  v8 = *(_QWORD *)(a1 + 312);
  v9 = *(void **)(v8 + 88);
  *(_QWORD *)(v8 + 88) = v7;
  if ( v9 )
  {
    ExFreePoolWithTag(v9, 'GpnP');
  }
  return 0LL;
}
