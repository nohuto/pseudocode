/*
 * XREFs of IppInitializeIpnLockedSet @ 0x1C00C40BC
 * Callers:
 *     IppCreateCompartment @ 0x1C00C3C80 (IppCreateCompartment.c)
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C0146844 (McTemplateK0z_EtwWriteTransfer.c)
 */

__int64 __fastcall IppInitializeIpnLockedSet(KSPIN_LOCK *SpinLock, int a2)
{
  unsigned int v2; // r8d
  char v4; // al
  __int64 v5; // r8
  PKSPIN_LOCK v7; // [rsp+30h] [rbp+8h] BYREF

  v2 = 8 * a2;
  v7 = SpinLock + 2;
  if ( IppDefaultMemoryLimitOfBuffers / 0x88u && v2 > IppDefaultMemoryLimitOfBuffers / 0x88u )
    v2 = IppDefaultMemoryLimitOfBuffers / 0x88u;
  v4 = TcpipIsServerSKU;
  *((_DWORD *)SpinLock + 15) = v2;
  *((_DWORD *)SpinLock + 14) = 0;
  if ( (unsigned __int8)RtlCreateHashTableEx(&v7, v4 != 0 ? 256 : 128, 0LL, 0LL) )
  {
    KeInitializeSpinLock(SpinLock);
    *((_DWORD *)SpinLock + 2) = 0;
    return 0LL;
  }
  else
  {
    if ( byte_1C0222703 < 0 )
      McTemplateK0z_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v5,
        L"neighbor set (IPNG)");
    return 3221225626LL;
  }
}
