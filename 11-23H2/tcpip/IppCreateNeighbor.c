/*
 * XREFs of IppCreateNeighbor @ 0x1C0016E88
 * Callers:
 *     IppCreateAndInitializeNeighbor @ 0x1C0016DB4 (IppCreateAndInitializeNeighbor.c)
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C0146844 (McTemplateK0z_EtwWriteTransfer.c)
 */

__int64 __fastcall IppCreateNeighbor(__int64 a1)
{
  __int64 v1; // r8
  __int64 v3; // rdx
  __int64 Pool2; // rax
  __int64 v5; // r8
  __int64 v6; // rbx

  v1 = 1651389513LL;
  v3 = *(_QWORD *)(*(_QWORD *)a1 + 40LL);
  if ( *(_WORD *)(v3 + 28) != 2 )
    v1 = 1651390025LL;
  Pool2 = ExAllocatePool2(64LL, *(unsigned __int16 *)(*(_QWORD *)(v3 + 16) + 6LL) + 168LL, v1);
  v6 = Pool2;
  if ( Pool2 )
  {
    *(_DWORD *)Pool2 = 1701736521;
    *(_QWORD *)(Pool2 + 8) = a1;
    *(_OWORD *)(Pool2 + 72) = 0LL;
    *(_QWORD *)(Pool2 + 88) = 0LL;
    RtlInitializeTimerWheelEntry(0LL, Pool2 + 72, 0LL, 0LL);
    *(_DWORD *)(v6 + 64) = 7;
    *(_QWORD *)(v6 + 128) = v6 + 120;
    *(_QWORD *)(v6 + 120) = v6 + 120;
  }
  else if ( byte_1C0222703 < 0 )
  {
    McTemplateK0z_EtwWriteTransfer(&MICROSOFT_TCPIP_PROVIDER_Context, &TCPIP_MEMORY_FAILURES, v5, L"neighbor (IPNG)");
  }
  return v6;
}
