/*
 * XREFs of IppInitializeSessionState @ 0x1C00AF814
 * Callers:
 *     IpNlpInitializeSessionInfo @ 0x1C00AF7A0 (IpNlpInitializeSessionInfo.c)
 *     Ipv4pStartNextHeaderProcessor @ 0x1C00BE8F0 (Ipv4pStartNextHeaderProcessor.c)
 *     Ipv6pStartNextHeaderProcessor @ 0x1C00BEC30 (Ipv6pStartNextHeaderProcessor.c)
 *     IppInspectInitializeRawSendSessionInfo @ 0x1C00C5100 (IppInspectInitializeRawSendSessionInfo.c)
 *     IppStartSessionManager @ 0x1C00C5EE0 (IppStartSessionManager.c)
 *     IppInspectInjectRawSend @ 0x1C017AE40 (IppInspectInjectRawSend.c)
 * Callees:
 *     memset @ 0x1C00C9500 (memset.c)
 */

void __fastcall IppInitializeSessionState(__int64 a1)
{
  memset((void *)a1, 0, 0x80uLL);
  *(_BYTE *)(a1 + 44) |= 0x82u;
  *(_DWORD *)(a1 + 108) = -1;
  *(_WORD *)(a1 + 42) = -1;
  *(_WORD *)(a1 + 40) = -1;
  *(_QWORD *)(a1 + 96) = a1 + 88;
  *(_QWORD *)(a1 + 88) = a1 + 88;
  *(_BYTE *)(a1 + 48) = 10;
  KeInitializeSpinLock((PKSPIN_LOCK)(a1 + 112));
  *(_DWORD *)(a1 + 120) = 0;
}
