/*
 * XREFs of SmpWaitForSingleSubSys
 * Callers:
 *     SmpLoadSubSystem
 *     SmpSbCreateSession
 *     wmain
 * Callees:
 *     SmpCheckSubSysStatus
 *     SmpLockKnownSubSysList
 *     SmpUnlockKnownSubSysList
 *     SmpWaitForStatusChange
 */

__int64 __fastcall SmpWaitForSingleSubSys(__int64 a1)
{
  int v2; // edi
  int v3; // eax
  __int64 v4; // rcx
  int v5; // eax
  __int64 v6; // rcx
  __int64 v7; // rax
  int v9[6]; // [rsp+20h] [rbp-18h] BYREF

  v2 = 0;
  LOBYTE(v3) = SmpCheckSubSysStatus(a1);
  if ( v3 )
  {
    goto LABEL_5;
  }
  SmpLockKnownSubSysList(*(_DWORD *)(v4 + 64), 1, (__int64)v9);
  LOBYTE(v5) = SmpCheckSubSysStatus(a1);
  if ( !v5 )
  {
    v2 = SmpWaitForStatusChange(v6, (*(_DWORD *)(a1 + 8) & 1) == 0, v9);
  }
  SmpUnlockKnownSubSysList((__int64)v9);
  if ( v2 >= 0 )
  {
LABEL_5:
    if ( (*(_BYTE *)(a1 + 8) & 4) != 0 )
    {
      v2 = -1073741823;
      v7 = 2LL * (_InterlockedIncrement(SmpGlobalLog) % 64);
      SmpGlobalLog[2 * v7 + 2] = 1211;
      SmpGlobalLog[2 * v7 + 3] = -1073741823;
      *(_QWORD *)&SmpGlobalLog[2 * v7 + 4] = a1;
    }
  }
  return (unsigned int)v2;
}
