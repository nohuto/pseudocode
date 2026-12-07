/*
 * XREFs of NtUserCopyAcceleratorTable
 * Callers:
 *     <none>
 * Callees:
 *     ??0AtomicExecutionCheck@@QEAA@XZ
 *     ?Disarm@AtomicExecutionCheck@@QEAAXXZ
 *     HMValidateHandle
 *     UserSetLastError
 */

LONG NtUserCopyAcceleratorTable(HACCEL hAccelSrc, LPACCEL lpAccelDst, LONG cAccelEntries)
{
  unsigned __int64 v3; // rdi
  int v6; // esi
  __int64 v7; // rax
  __int64 v8; // rbx
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // r9
  __int64 CurrentProcessWow64Process; // rax
  unsigned __int64 v15; // rcx
  char v16; // [rsp+88h] [rbp+20h] BYREF

  v3 = cAccelEntries;
  v6 = 0;
  EnterSharedCrit();
  AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)&v16);
  v7 = HMValidateHandle((__int64)hAccelSrc, 8u);
  v8 = v7;
  if ( v7 )
  {
    if ( lpAccelDst )
    {
      if ( v3 > 0x2AAAAAAAAAAAAAAALL )
      {
        ExRaiseAccessViolation();
      }
      CurrentProcessWow64Process = PsGetCurrentProcessWow64Process();
      ProbeForWrite(lpAccelDst, 6 * v3, CurrentProcessWow64Process != 0 ? 1 : 4);
      if ( (int)v3 > *(_DWORD *)(v8 + 24) )
      {
        LODWORD(v3) = *(_DWORD *)(v8 + 24);
      }
      while ( v6 < (int)v3 )
      {
        v15 = 3LL * v6;
        *(_BYTE *)(v8 + 2 * v15 + 29) = 0;
        *(_DWORD *)&lpAccelDst[v15 / 3].fVirt = *(_DWORD *)(v8 + 6LL * v6 + 28);
        lpAccelDst[v15 / 3].cmd = *(_WORD *)(v8 + 6LL * v6 + 32);
        lpAccelDst[v15 / 3].fVirt &= ~0x80u;
        ++v6;
      }
    }
    else
    {
      LODWORD(v3) = *(_DWORD *)(v7 + 24);
    }
  }
  else
  {
    LODWORD(v3) = 0;
  }
  AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)&v16);
  UserSessionSwitchLeaveCrit(v10, v9, v11, v12);
  return v3;
}
