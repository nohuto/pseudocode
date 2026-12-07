/*
 * XREFs of ?CheckWHFBits@@YAXPEAUtagTHREADINFO@@H@Z
 * Callers:
 *     FreeHook
 * Callees:
 *     ?LockRefactorStagingAssertAny@@YAXAEBUtagDomLock@@@Z
 *     PhkFirstGlobalValid
 *     PhkFirstValid
 */

void __fastcall CheckWHFBits(struct tagTHREADINFO *a1, __int64 a2)
{
  unsigned int v2; // r14d
  int v4; // r15d
  BOOL v5; // esi
  __int64 Valid; // rax
  __int64 CurrentProcessWin32Process; // rax
  PRKPROCESS *v8; // rcx
  int v9; // edx

  v2 = a2;
  LockRefactorStagingAssertAny((PERESOURCE *)gDomainHookLock, a2);
  v4 = 1;
  v5 = 1;
  Valid = PhkFirstValid((__int64)a1, v2);
  if ( Valid )
  {
    if ( (*(_DWORD *)(Valid + 64) & 1) != 0 )
    {
      v5 = 0;
    }
    else
    {
      v4 = 0;
      v5 = PhkFirstGlobalValid((__int64)a1, v2) == 0;
    }
  }
  if ( v4 )
  {
    *((_DWORD *)a1 + 172) &= ~(1 << (v2 + 1));
    if ( *((_QWORD *)a1 + 61) )
    {
      CurrentProcessWin32Process = PsGetCurrentProcessWin32Process();
      if ( CurrentProcessWin32Process )
      {
        CurrentProcessWin32Process &= -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL);
      }
      v8 = (PRKPROCESS *)*((_QWORD *)a1 + 54);
      if ( v8 == (PRKPROCESS *)CurrentProcessWin32Process )
      {
        v9 = 0;
      }
      else
      {
        KeAttachProcess(*v8);
        v9 = 1;
      }
      *(_DWORD *)(*((_QWORD *)a1 + 61) + 56LL) = *((_DWORD *)a1 + 172);
      if ( v9 )
      {
        KeDetachProcess();
      }
    }
  }
  if ( v5 )
  {
    *(_DWORD *)(**((_QWORD **)a1 + 59) + 16LL) &= ~(1 << (v2 + 1));
  }
}
