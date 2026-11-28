/*
 * XREFs of IppRestartLinkLocalAddressConfiguration @ 0x1C0094130
 * Callers:
 *     IppRemoveLocalAddressUnderLock @ 0x1C0090CF0 (IppRemoveLocalAddressUnderLock.c)
 *     IppReconnectAddresses @ 0x1C0093F70 (IppReconnectAddresses.c)
 *     IppDadFailed @ 0x1C018B284 (IppDadFailed.c)
 * Callees:
 *     IppTimerUpdateNextExpirationTick @ 0x1C0015D8C (IppTimerUpdateNextExpirationTick.c)
 */

void __fastcall IppRestartLinkLocalAddressConfiguration(__int64 a1)
{
  int v1; // edx
  unsigned __int64 v2; // r8
  bool v3; // zf
  unsigned int v4; // edx

  if ( *(_DWORD *)(*(_QWORD *)(a1 + 48) + 20LL) != 24 && *(_DWORD *)(a1 + 544) == 1 )
  {
    v1 = *(_DWORD *)(a1 + 548);
    v2 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
    v3 = (_DWORD)v2 + v1 == 0;
    v4 = v2 + v1;
    *(_DWORD *)(a1 + 552) = v4;
    if ( v3 )
    {
      *(_DWORD *)(a1 + 552) = 1;
      v4 = 1;
    }
    IppTimerUpdateNextExpirationTick(v2, v4);
  }
}
