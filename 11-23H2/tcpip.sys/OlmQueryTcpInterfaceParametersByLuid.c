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
  __int64 v6; // r8
  __int64 v7; // rdx
  __int64 *v8; // rax
  KIRQL v9; // r8
  unsigned int v10; // ebx

  LOBYTE(v6) = KeAcquireSpinLockRaiseToDpc(&InterfaceListLock);
  v8 = OlmSearchInterfaceFromLuid(a1, v7, v6);
  v10 = 0;
  if ( v8 )
  {
    *(_DWORD *)a2 = *((_DWORD *)v8 + 20);
    *(_WORD *)(a2 + 4) = *((_WORD *)v8 + 42);
    if ( *(_WORD *)(a2 + 2) != 0xFFFF )
    {
      *(_WORD *)(a2 + 2) /= 0x64u;
    }
    if ( a3 )
    {
      *a3 = *(_OWORD *)(v8 + 11);
    }
  }
  else
  {
    v10 = -1073741275;
  }
  KeReleaseSpinLock(&InterfaceListLock, v9);
  return v10;
}
