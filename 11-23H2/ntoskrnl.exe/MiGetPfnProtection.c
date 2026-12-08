/*
 * XREFs of MiGetPfnProtection
 * Callers:
 *     MiGetWorkingSetInfoList
 *     MiRevokeExecutePte
 *     MiSetProtectionOnSection
 * Callees:
 *     MiGetWsleContents
 *     MiGetWsleProtection
 *     MiLocateCloneAddress
 */

__int64 __fastcall MiGetPfnProtection(__int64 a1, unsigned __int64 a2, __int64 a3)
{
  unsigned __int8 WsleContents; // al
  unsigned __int64 v4; // r9
  __int64 result; // rax
  __int64 v6; // r10
  unsigned int v7; // r8d
  _KPROCESS *Process; // rcx

  WsleContents = MiGetWsleContents(a1, a2);
  result = MiGetWsleProtection(v4, WsleContents);
  if ( !(_DWORD)result )
  {
    v7 = (*(_DWORD *)(v6 + 16) >> 5) & 0x1F;
    if ( _bittest64((const signed __int64 *)(v6 + 40), 0x28u) || *(__int64 *)(v6 + 8) <= 0 )
    {
      Process = KeGetCurrentThread()->ApcState.Process;
      if ( Process[1].Affinity.StaticBitmap[12] )
      {
        if ( MiLocateCloneAddress((__int64)Process, *(_QWORD *)(v6 + 8) | 0x8000000000000000uLL) )
        {
          return (unsigned int)MmMakeProtectNotWriteCopy[v7];
        }
      }
      return v7;
    }
    else
    {
      return (unsigned int)MmMakeProtectNotWriteCopy[v7];
    }
  }
  return result;
}
