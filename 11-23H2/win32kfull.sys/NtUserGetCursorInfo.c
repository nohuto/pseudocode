/*
 * XREFs of NtUserGetCursorInfo
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetCursorInfo@@YAXPEAUtagCURSORINFO@@@Z
 *     CheckWinstaAttributeAccess
 *     UserSetLastError
 */

BOOL NtUserGetCursorInfo(PCURSORINFO pci)
{
  __int64 v2; // rsi
  BOOL v3; // ebx
  __int64 v4; // rcx
  __int64 v5; // r8
  __int64 v6; // r9
  __int64 v7; // rax
  ULONG64 v8; // rcx
  _BYTE *v9; // rdx
  tagCURSORINFO v11; // [rsp+40h] [rbp-28h] BYREF

  memset(&v11, 0, sizeof(v11));
  v2 = EnterSharedCrit();
  v3 = 0;
  if ( (unsigned int)CheckWinstaAttributeAccess(2LL) && ((v4 = *(_QWORD *)(v2 + 464)) == 0 || v4 == grpdeskRitInput) )
  {
    _GetCursorInfo(&v11);
    if ( PsGetCurrentProcessWow64Process() )
    {
      v7 = 0LL;
    }
    else
    {
      v7 = 3LL;
    }
    if ( (v7 & (unsigned __int64)pci) != 0 )
    {
      ExRaiseDatatypeMisalignment();
    }
    v8 = MmUserProbeAddress;
    v9 = pci;
    if ( (unsigned __int64)pci >= MmUserProbeAddress )
    {
      v9 = (_BYTE *)MmUserProbeAddress;
    }
    *v9 = *v9;
    v9[23] = v9[23];
    if ( pci->cbSize == 24 )
    {
      *pci = v11;
      v3 = 1;
    }
    else
    {
      UserSetLastError(87);
    }
  }
  else
  {
    UserSetLastError(5);
  }
  UserSessionSwitchLeaveCrit(v8, v9, v5, v6);
  return v3;
}
