/*
 * XREFs of IppInitializeLockedHashTable
 * Callers:
 *     IppInitializeMfeSet
 *     IppInitializeProtocolGlobals
 *     IppStartCompartmentManager
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer
 */

__int64 __fastcall IppInitializeLockedHashTable(__int64 a1)
{
  __int64 v1; // rbx
  PVOID Pool2; // rax
  __int64 v4; // r8
  __int64 v5; // rdx
  _QWORD *v6; // rcx

  *(_DWORD *)a1 = 0;
  v1 = 128LL;
  *(_DWORD *)(a1 + 4) = 128;
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x800uLL, 'cdPI');
  *(_QWORD *)(a1 + 8) = Pool2;
  if ( Pool2 )
  {
    v5 = 0LL;
    do
    {
      v6 = (_QWORD *)(v5 + *(_QWORD *)(a1 + 8));
      v5 += 16LL;
      v6[1] = v6;
      *v6 = v6;
      --v1;
    }
    while ( v1 );
    KeInitializeSpinLock((PKSPIN_LOCK)(a1 + 16));
    *(_DWORD *)(a1 + 24) = 0;
    return 0LL;
  }
  else
  {
    if ( (unk_1C0222703 & 0x80) != 0 )
    {
      McTemplateK0z_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &TCPIP_MEMORY_FAILURES, v4, L"hash table (IPNG)");
    }
    return 3221225626LL;
  }
}
