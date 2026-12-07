/*
 * XREFs of ?DelegateCapturePointersMitOn@@YAHIPEAI0@Z
 * Callers:
 *     NtUserDelegateCapturePointers
 * Callees:
 *     ??0AtomicExecutionCheck@@QEAA@XZ
 *     ??0CInpLockGuardExclusive@@QEAA@AEAUCInpLockGuard@@PEAX@Z
 *     ??1CInpLockGuardExclusive@@QEAA@XZ
 *     ?Disarm@AtomicExecutionCheck@@QEAAXXZ
 *     _DelegateCapturePointers
 *     UserSetLastError
 *     ValidateDelegatePointerList
 */

__int64 __fastcall DelegateCapturePointersMitOn(unsigned int a1, unsigned int *a2, unsigned int *a3)
{
  __int64 v5; // r12
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // rax
  struct CInpLockGuard *TouchProcessorLock; // rax
  void *v11; // r8
  unsigned int v12; // edi
  int v13; // ecx
  __int64 CurrentProcessWow64Process; // rax
  __int64 v15; // rax
  unsigned int v16; // esi
  __int64 v17; // rax
  void *v18; // rbx
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // r8
  __int64 v22; // r9
  _BYTE v24[56]; // [rsp+38h] [rbp-50h] BYREF
  char v25; // [rsp+A8h] [rbp+20h] BYREF

  v5 = a1;
  EnterCrit(0LL, 0LL);
  v9 = SGDGetUserSessionState(v7, v6, v8);
  TouchProcessorLock = (struct CInpLockGuard *)CTouchProcessor::GetTouchProcessorLock(*(_QWORD *)(v9 + 3432));
  CInpLockGuardExclusive::CInpLockGuardExclusive((CInpLockGuardExclusive *)v24, TouchProcessorLock, v11);
  AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)&v25);
  v12 = 0;
  if ( (*(_DWORD *)(gptiCurrent + 1280LL) & 0x2000) == 0 )
  {
    v13 = 5;
LABEL_16:
    UserSetLastError(v13);
    goto LABEL_17;
  }
  if ( !(_DWORD)v5
    || !a2
    || !a3
    || a2 == a3
    || (CurrentProcessWow64Process = PsGetCurrentProcessWow64Process(),
        ProbeForRead(a2, 4 * v5, CurrentProcessWow64Process != 0 ? 1 : 4),
        v15 = PsGetCurrentProcessWow64Process(),
        ProbeForRead(a3, 4 * v5, v15 != 0 ? 1 : 4),
        v16 = (_DWORD)v5 << 7,
        (unsigned __int64)(v5 << 7) > 0xFFFFFFFF) )
  {
    v13 = 87;
    goto LABEL_16;
  }
  if ( v16 >= 0x2710000 || (v17 = Win32AllocPoolZInit(v16, 1885631317LL), (v18 = (void *)v17) == 0LL) )
  {
    v13 = 8;
    goto LABEL_16;
  }
  if ( (unsigned int)ValidateDelegatePointerList(v5, (__int64)a2, (__int64)a3, v17) )
  {
    v12 = DelegateCapturePointers(v5, (__int64)v18);
  }
  else
  {
    UserSetLastError(87);
  }
  Win32FreePool(v18);
LABEL_17:
  AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)&v25);
  CInpLockGuardExclusive::~CInpLockGuardExclusive((CInpLockGuardExclusive *)v24);
  UserSessionSwitchLeaveCrit(v20, v19, v21, v22);
  return v12;
}
