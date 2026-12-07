/*
 * XREFs of ?_lambda_invoker_cdecl_@_lambda_152aa9d2a3a0648fa2fa7fcef514b376_@@CA@PEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
void __fastcall _lambda_152aa9d2a3a0648fa2fa7fcef514b376_::_lambda_invoker_cdecl_(RTL_SRWLOCK *a1)
{
  _RTL_CRITICAL_SECTION *v1; // rbp
  RTL_SRWLOCK *v2; // rdi
  unsigned __int64 v3; // rbx
  unsigned __int64 v4; // rsi
  void (__fastcall *v5)(__int64); // r14
  __int64 v6; // r15
  PRTL_CRITICAL_SECTION_DEBUG DebugInfo; // rcx
  WORD *v8; // rax
  unsigned __int64 v9; // rdx
  __int128 v10; // xmm0

  if ( LOBYTE(a1->Ptr) )
  {
    v1 = (_RTL_CRITICAL_SECTION *)&a1[19];
    v2 = a1 + 4;
    AcquireSRWLockShared(a1 + 4);
    v3 = (*(_QWORD *)&v1[1].LockCount - (unsigned __int64)v1[1].DebugInfo) >> 4;
    if ( v2 )
    {
      ReleaseSRWLockShared(v2);
    }
    v4 = 0LL;
    while ( v4 < v3 )
    {
      v5 = 0LL;
      v6 = 0LL;
      EnterCriticalSection(v1);
      AcquireSRWLockExclusive(v2);
      if ( v4 < v3 )
      {
        DebugInfo = v1[1].DebugInfo;
        v8 = &DebugInfo->Type + 8 * v4;
        while ( 1 )
        {
          v9 = v4 + 1;
          if ( *(_QWORD *)v8 )
          {
            break;
          }
          ++v4;
          v8 += 8;
          if ( v9 >= v3 )
          {
            goto LABEL_9;
          }
        }
        v10 = *((_OWORD *)&DebugInfo->Type + v4++);
        v6 = *((_QWORD *)&v10 + 1);
        v5 = (void (__fastcall *)(__int64))v10;
      }
LABEL_9:
      if ( v2 )
      {
        ReleaseSRWLockExclusive(v2);
      }
      if ( v5 )
      {
        v5(v6);
      }
      if ( v1 )
      {
        LeaveCriticalSection(v1);
      }
    }
  }
}
