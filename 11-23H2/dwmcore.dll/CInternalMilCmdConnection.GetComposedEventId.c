/*
 * XREFs of ?GetComposedEventId@CInternalMilCmdConnection@@QEAAJPEAI@Z
 * Callers:
 *     ?MilCompositionEngine_GetComposedEventId@@YAJPEAI@Z
 * Callees:
 *     ??1?$CWriteGuard@VCReadWriteLock@@@@QEAA@XZ
 *     ?OpenComposedEvent@@YAJIKPEAPEAX@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall CInternalMilCmdConnection::GetComposedEventId(CInternalMilCmdConnection *this, unsigned int *a2)
{
  RTL_SRWLOCK *v4; // rdi
  int CompositionId; // esi
  __int64 v6; // rdx
  int v7; // eax
  unsigned int v8; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  RTL_SRWLOCK *v11; // [rsp+30h] [rbp+8h] BYREF

  v4 = (RTL_SRWLOCK *)((char *)this + 136);
  CompositionId = DwmQueryCompositionId();
  v11 = v4;
  AcquireSRWLockExclusive(v4);
  *((_DWORD *)this + 36) = GetCurrentThreadId();
  if ( *((_QWORD *)this + 2) || (v7 = OpenComposedEvent(CompositionId, v6, (void **)this + 2), v8 = v7, v7 >= 0) )
  {
    *a2 = CompositionId;
    LODWORD(v4[1].Ptr) = 0;
    ReleaseSRWLockExclusive(v4);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      113LL,
      (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\engine\\global\\internalmilcmdconnection.cpp",
      (const char *)(unsigned int)v7);
    CWriteGuard<CReadWriteLock>::~CWriteGuard<CReadWriteLock>((__int64 *)&v11);
    return v8;
  }
}
