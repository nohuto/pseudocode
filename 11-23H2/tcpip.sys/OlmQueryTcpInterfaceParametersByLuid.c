/*
 * XREFs of OlmQueryTcpInterfaceParametersByLuid
 * Callers:
 *     TcpGetAllInterfaceParameters
 *     TcpIsCoalescedPatternRequired
 *     TcpIsInterfaceAoAcCapable
 * Callees:
 *     OlmSearchInterfaceFromLuid
 */

__int64 __fastcall OlmQueryTcpInterfaceParametersByLuid(__int64 a1, __int64 a2, _OWORD *a3)
{
  __int64 *v6; // rax
  KIRQL v7; // r8
  unsigned int v8; // ebx

  KeAcquireSpinLockRaiseToDpc(&InterfaceListLock);
  v6 = OlmSearchInterfaceFromLuid(a1);
  v8 = 0;
  if ( v6 )
  {
    *(_DWORD *)a2 = *((_DWORD *)v6 + 20);
    *(_WORD *)(a2 + 4) = *((_WORD *)v6 + 42);
    if ( *(_WORD *)(a2 + 2) != 0xFFFF )
    {
      *(_WORD *)(a2 + 2) /= 0x64u;
    }
    if ( a3 )
    {
      *a3 = *(_OWORD *)(v6 + 11);
    }
  }
  else
  {
    v8 = -1073741275;
  }
  KeReleaseSpinLock(&InterfaceListLock, v7);
  return v8;
}
