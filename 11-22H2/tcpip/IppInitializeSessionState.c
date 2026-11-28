/*
 * XREFs of IppInitializeSessionState @ 0x1C00CA048
 * Callers:
 *     Ipv4pStartNextHeaderProcessor @ 0x1C00C9790 (Ipv4pStartNextHeaderProcessor.c)
 *     Ipv6pStartNextHeaderProcessor @ 0x1C00C9AD0 (Ipv6pStartNextHeaderProcessor.c)
 *     IppStartSessionManager @ 0x1C00C9F80 (IppStartSessionManager.c)
 *     IppInspectInitializeRawSendSessionInfo @ 0x1C00C9FF0 (IppInspectInitializeRawSendSessionInfo.c)
 *     IppInspectInjectRawSend @ 0x1C01887D0 (IppInspectInjectRawSend.c)
 * Callees:
 *     memset @ 0x1C00D4400 (memset.c)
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
