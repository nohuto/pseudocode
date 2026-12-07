/*
 * XREFs of IppRemoveLocalEphemeralAddressUnderLock
 * Callers:
 *     IppGarbageCollectLoopbackAddressSet
 *     IppTimeout
 * Callees:
 *     IppDeleteAdaptiveTableEntry
 *     IppDereferenceLocalAddress
 *     McTemplateK0qsqqbr3qqbr5qq_EtwWriteTransfer
 */

void __fastcall IppRemoveLocalEphemeralAddressUnderLock(__int64 a1)
{
  __int64 v1; // rdi
  _DWORD *v3; // r9
  __int64 v4; // r8
  int v5; // [rsp+28h] [rbp-50h]

  v1 = *(_QWORD *)(a1 + 8);
  IppDeleteAdaptiveTableEntry(*(_QWORD *)v1 + 1680LL, (_QWORD *)(a1 + 72));
  *(_WORD *)(a1 + 56) |= 0x20u;
  *(_DWORD *)(a1 + 104) = 0;
  if ( (unk_1C0222705 & 1) != 0 )
  {
    v3 = *(_DWORD **)v1;
    v4 = *(_QWORD *)(*(_QWORD *)v1 + 40LL);
    if ( (int *)v4 == &Ipv4Global )
    {
      if ( dword_1C021B774 && (!TcpipTraceFiltersExist || (*(_BYTE *)(v1 + 412) & 2) != 0) )
      {
        McTemplateK0qsqqbr3qqbr5qq_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &IP_ADDRESS_DELETED_V1,
          v4,
          *(_DWORD *)(v1 + 8),
          *(const char **)(v4 + 8),
          v5,
          0,
          0LL,
          0,
          ***(_DWORD ***)(a1 + 16),
          0LL,
          4,
          *v3);
      }
    }
    else if ( dword_1C021B774 && (!TcpipTraceFiltersExist || (*(_BYTE *)(v1 + 412) & 2) != 0) )
    {
      McTemplateK0qsqqbr3qqbr5qq_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &IP_ADDRESS_DELETED_V1,
        v4,
        *(_DWORD *)(v1 + 8),
        *(const char **)(v4 + 8),
        v5,
        0,
        0LL,
        *(unsigned __int16 *)(*(_QWORD *)(v4 + 16) + 6LL),
        0,
        **(_QWORD **)(a1 + 16),
        6,
        *v3);
    }
  }
  IppDereferenceLocalAddress(a1);
}
