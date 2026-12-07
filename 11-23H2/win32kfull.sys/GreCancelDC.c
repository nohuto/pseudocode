/*
 * XREFs of GreCancelDC
 * Callers:
 *     NtGdiCancelDC
 * Callees:
 *     ??0DCOBJA@@QEAA@XZ
 *     ??1DCOBJA@@QEAA@XZ
 */

__int64 __fastcall GreCancelDC(__int64 a1)
{
  Gre::Base *v2; // rcx
  struct Gre::Base::SESSION_GLOBALS *v3; // rdi
  unsigned int v4; // ebx
  __int64 v5; // rdx
  __int64 *v6; // rax
  __int64 v7; // rax
  __int64 v8; // rcx
  __int64 *v10[9]; // [rsp+20h] [rbp-48h] BYREF

  if ( IsGlobalsOptimizationFeatureEnabled() )
  {
    v3 = Gre::Base::Globals(v2);
  }
  else
  {
    v3 = (struct Gre::Base::SESSION_GLOBALS *)Gre::Base::UnusedGlobals;
  }
  if ( IsGlobalsOptimizationFeatureEnabled() )
  {
    GreAcquireHmgrSemaphore((__int64)v3);
  }
  else
  {
    GreAcquireHmgrSemaphore();
  }
  DCOBJA::DCOBJA((DCOBJA *)v10);
  v4 = 1;
  LOBYTE(v5) = 1;
  v6 = (__int64 *)HmgShareLockCheck(a1, v5);
  v10[0] = v6;
  if ( v6 )
  {
    v7 = v6[62];
    if ( v7 )
    {
      *(_DWORD *)(v7 + 112) |= 0x40000000u;
    }
  }
  else
  {
    v4 = 0;
  }
  DCOBJA::~DCOBJA(v10);
  if ( IsGlobalsOptimizationFeatureEnabled() )
  {
    GreReleaseHmgrSemaphore((__int64)v3);
  }
  else
  {
    GreReleaseHmgrSemaphore(v8);
  }
  return v4;
}
