/*
 * XREFs of IpNlpInitializeSessionInfo
 * Callers:
 *     InetInitializeSessionInformationAf
 *     TcpSetSockOptEndpoint
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer
 *     memset
 */

__int64 __fastcall IpNlpInitializeSessionInfo(__int64 *a1)
{
  __int64 v1; // rbp
  char *Pool2; // rax
  __int64 v4; // r8
  char *v5; // rdi
  __int64 result; // rax

  v1 = *a1;
  Pool2 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x80uLL, 'ssPI');
  v5 = Pool2;
  if ( Pool2 )
  {
    memset(Pool2, 0, 0x80uLL);
    v5[44] |= 0x82u;
    *((_DWORD *)v5 + 27) = -1;
    *((_WORD *)v5 + 21) = -1;
    *((_WORD *)v5 + 20) = -1;
    *((_QWORD *)v5 + 12) = v5 + 88;
    *((_QWORD *)v5 + 11) = v5 + 88;
    v5[48] = 10;
    KeInitializeSpinLock((PKSPIN_LOCK)v5 + 14);
    *((_DWORD *)v5 + 30) = 0;
    v5[44] ^= (v5[44] ^ (2 * *(_BYTE *)(*(_QWORD *)(v1 + 40) + 14LL))) & 4;
    result = 0LL;
    a1[1] = (__int64)v5;
  }
  else
  {
    if ( (unk_1C0222703 & 0x80) != 0 )
    {
      McTemplateK0z_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v4,
        L"session state (IPNG)");
    }
    return 3221225626LL;
  }
  return result;
}
