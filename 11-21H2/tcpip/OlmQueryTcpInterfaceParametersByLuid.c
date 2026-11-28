/*
 * XREFs of OlmQueryTcpInterfaceParametersByLuid @ 0x1C0132E20
 * Callers:
 *     TcpGetAllInterfaceParameters @ 0x1C01304B0 (TcpGetAllInterfaceParameters.c)
 *     TcpIsCoalescedPatternRequired @ 0x1C0136D20 (TcpIsCoalescedPatternRequired.c)
 *     TcpIsInterfaceAoAcCapable @ 0x1C0136F30 (TcpIsInterfaceAoAcCapable.c)
 * Callees:
 *     OlmSearchInterfaceFromLuid @ 0x1C0132ED0 (OlmSearchInterfaceFromLuid.c)
 */

__int64 __fastcall OlmQueryTcpInterfaceParametersByLuid(__int64 a1, __int64 a2, _OWORD *a3)
{
  __int64 v6; // r8
  __int64 v7; // rdx
  __int64 v8; // rax
  KIRQL v9; // r8
  unsigned int v10; // ebx

  LOBYTE(v6) = KeAcquireSpinLockRaiseToDpc(&InterfaceListLock);
  v8 = OlmSearchInterfaceFromLuid(a1, v7, v6);
  v10 = 0;
  if ( v8 )
  {
    *(_DWORD *)a2 = *(_DWORD *)(v8 + 80);
    *(_WORD *)(a2 + 4) = *(_WORD *)(v8 + 84);
    if ( *(_WORD *)(a2 + 2) != 0xFFFF )
      *(_WORD *)(a2 + 2) /= 0x64u;
    if ( a3 )
      *a3 = *(_OWORD *)(v8 + 88);
  }
  else
  {
    v10 = -1073741275;
  }
  KeReleaseSpinLock(&InterfaceListLock, v9);
  return v10;
}
