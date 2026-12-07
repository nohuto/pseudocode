/*
 * XREFs of NtGdiMakeObjectXferable
 * Callers:
 *     <none>
 * Callees:
 *     ??1MLOCKFAST@@QEAA@XZ
 *     ?bPrepareDCForXfer@XFERDCOBJ@@SAHPEAUHDC__@@K@Z
 */

__int64 __fastcall NtGdiMakeObjectXferable(__int64 a1, int a2)
{
  char v5; // bl
  Gre::Base *v6; // rcx
  struct Gre::Base::SESSION_GLOBALS *v7; // rdi
  __int64 v8; // rdx
  unsigned int v9; // ebx
  struct Gre::Base::SESSION_GLOBALS *v10; // [rsp+30h] [rbp+8h] BYREF

  if ( (a1 & 0x800000) != 0 )
  {
    return 1LL;
  }
  v5 = BYTE2(a1) & 0x1F;
  if ( IsGlobalsOptimizationFeatureEnabled() )
  {
    v7 = Gre::Base::Globals(v6);
  }
  else
  {
    v7 = (struct Gre::Base::SESSION_GLOBALS *)Gre::Base::UnusedGlobals;
  }
  v10 = v7;
  if ( IsGlobalsOptimizationFeatureEnabled() )
  {
    GreAcquireHmgrSemaphore((__int64)v7);
  }
  else
  {
    GreAcquireHmgrSemaphore();
  }
  if ( v5 == 1 && (unsigned int)XFERDCOBJ::bPrepareDCForXfer(a1, a2) )
  {
    LOBYTE(v8) = BYTE2(a1) & 0x1F;
    v9 = HmgMarkXferable(a1, v8);
  }
  else
  {
    v9 = 0;
  }
  MLOCKFAST::~MLOCKFAST((MLOCKFAST *)&v10);
  return v9;
}
