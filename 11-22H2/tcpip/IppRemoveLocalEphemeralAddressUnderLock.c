/*
 * XREFs of IppRemoveLocalEphemeralAddressUnderLock @ 0x1C018C178
 * Callers:
 *     IppTimeout @ 0x1C0014440 (IppTimeout.c)
 *     IppGarbageCollectLoopbackAddressSet @ 0x1C018BCCC (IppGarbageCollectLoopbackAddressSet.c)
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C004CC84 (IppDereferenceLocalAddress.c)
 *     McTemplateK0qsqqbr3qqbr5qq_EtwWriteTransfer @ 0x1C0091410 (McTemplateK0qsqqbr3qqbr5qq_EtwWriteTransfer.c)
 *     IppDeleteAdaptiveTableEntry @ 0x1C0093990 (IppDeleteAdaptiveTableEntry.c)
 */

__int64 __fastcall IppRemoveLocalEphemeralAddressUnderLock(__int64 a1)
{
  __int64 v1; // rdi
  _DWORD *v3; // r9
  __int64 v4; // r8
  __int64 v6; // [rsp+28h] [rbp-50h]

  v1 = *(_QWORD *)(a1 + 8);
  IppDeleteAdaptiveTableEntry(*(_QWORD *)v1 + 1680LL, (_QWORD *)(a1 + 72));
  *(_WORD *)(a1 + 56) |= 0x20u;
  *(_DWORD *)(a1 + 104) = 0;
  if ( (byte_1C0221745 & 1) != 0 )
  {
    v3 = *(_DWORD **)v1;
    v4 = *(_QWORD *)(*(_QWORD *)v1 + 40LL);
    if ( (int *)v4 == &Ipv4Global )
    {
      if ( dword_1C021A774 && (!TcpipTraceFiltersExist || (*(_BYTE *)(v1 + 412) & 2) != 0) )
        McTemplateK0qsqqbr3qqbr5qq_EtwWriteTransfer(
          (__int64)MICROSOFT_TCPIP_PROVIDER_Context,
          (__int64)&IP_ADDRESS_DELETED_V1,
          v4,
          *(_DWORD *)(v1 + 8),
          *(const char **)(v4 + 8),
          v6,
          0,
          0LL,
          0,
          ***(_DWORD ***)(a1 + 16),
          0LL,
          4,
          *v3);
    }
    else if ( dword_1C021A774 && (!TcpipTraceFiltersExist || (*(_BYTE *)(v1 + 412) & 2) != 0) )
    {
      McTemplateK0qsqqbr3qqbr5qq_EtwWriteTransfer(
        (__int64)MICROSOFT_TCPIP_PROVIDER_Context,
        (__int64)&IP_ADDRESS_DELETED_V1,
        v4,
        *(_DWORD *)(v1 + 8),
        *(const char **)(v4 + 8),
        v6,
        0,
        0LL,
        *(unsigned __int16 *)(*(_QWORD *)(v4 + 16) + 6LL),
        0,
        **(_QWORD **)(a1 + 16),
        6,
        *v3);
    }
  }
  return IppDereferenceLocalAddress(a1);
}
