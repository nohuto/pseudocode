/*
 * XREFs of IppInitializeLockedHashTable @ 0x1C00C39E8
 * Callers:
 *     IppStartCompartmentManager @ 0x1C00C38E0 (IppStartCompartmentManager.c)
 *     IppInitializeMfeSet @ 0x1C00C3918 (IppInitializeMfeSet.c)
 *     IppInitializeProtocolGlobals @ 0x1C017CED4 (IppInitializeProtocolGlobals.c)
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C0145D24 (McTemplateK0z_EtwWriteTransfer.c)
 */

__int64 __fastcall IppInitializeLockedHashTable(__int64 a1)
{
  __int64 v1; // rbx
  __int64 Pool2; // rax
  __int64 v4; // r8
  __int64 v5; // rdx
  _QWORD *v6; // rcx

  *(_DWORD *)a1 = 0;
  v1 = 128LL;
  *(_DWORD *)(a1 + 4) = 128;
  Pool2 = ExAllocatePool2(64LL, 2048LL, 1667518537LL);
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
    if ( byte_1C0221743 < 0 )
      McTemplateK0z_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &TCPIP_MEMORY_FAILURES, v4, L"hash table (IPNG)");
    return 3221225626LL;
  }
}
