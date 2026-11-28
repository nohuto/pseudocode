/*
 * XREFs of IppUpdateRouteDgdState @ 0x1C0186300
 * Callers:
 *     IpNlpSuspectPathReachability @ 0x1C0016A10 (IpNlpSuspectPathReachability.c)
 *     IppCommitSetAllRouteParameters @ 0x1C001C4F0 (IppCommitSetAllRouteParameters.c)
 *     IppFindNextHopAtDpc @ 0x1C0043AF0 (IppFindNextHopAtDpc.c)
 *     IppIsRouteDead @ 0x1C00853F0 (IppIsRouteDead.c)
 *     IpNlpConfirmForwardReachability @ 0x1C01825C0 (IpNlpConfirmForwardReachability.c)
 *     IppSetAllRouteState @ 0x1C0185D64 (IppSetAllRouteState.c)
 * Callees:
 *     IppLogRouteDgdStateChange @ 0x1C0004EC8 (IppLogRouteDgdStateChange.c)
 *     IppNotifyRouteChange @ 0x1C0099498 (IppNotifyRouteChange.c)
 */

char __fastcall IppUpdateRouteDgdState(__int64 a1, int a2, char a3, char a4, int a5)
{
  int v5; // edi
  int v7; // ebp
  int v9; // r8d
  int v10; // r10d
  int v11; // r11d
  __int64 v12; // rdx
  int v13; // eax
  int v14; // eax

  v5 = *(_DWORD *)(a1 + 116);
  v7 = *(_DWORD *)(a1 + 120);
  v9 = *(_DWORD *)(a1 + 128);
  v10 = *(_DWORD *)(a1 + 132);
  v11 = *(_DWORD *)(a1 + 136);
  *(_DWORD *)(a1 + 116) = a2;
  v12 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
  v13 = *(_DWORD *)(a1 + 116);
  *(_DWORD *)(a1 + 120) = (v12 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v12) >> 1)) >> 8;
  if ( v13 )
  {
    if ( v13 == 2 )
      _InterlockedExchange((volatile __int32 *)(a1 + 136), 0);
  }
  else if ( a4 )
  {
    *(_DWORD *)(a1 + 128) = 0;
    *(_DWORD *)(a1 + 132) = 0;
    *(_BYTE *)(a1 + 140) = 0;
  }
  else
  {
    *(_BYTE *)(a1 + 140) = 1;
  }
  LOBYTE(v14) = IppLogRouteDgdStateChange(a1, v5, v11, v10, v9, v7, a5);
  if ( a3 )
  {
    v14 = *(_DWORD *)(a1 + 116);
    if ( v5 != v14 && (!v14 || v14 == 1 && !v5) )
      LOBYTE(v14) = IppNotifyRouteChange(a1, 0, v14 != 0 ? 1024 : 2048);
  }
  return v14;
}
