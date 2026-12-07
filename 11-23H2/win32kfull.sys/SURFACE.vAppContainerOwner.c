/*
 * XREFs of ?vAppContainerOwner@SURFACE@@QEAAXPEAU_EPROCESS@@@Z
 * Callers:
 *     ?bSpDwmCreateLogicalSurface@@YAHPEAUHDEV__@@PEAVDWMSPRITE@@PEAVSFMLOGICALSURFACE@@PEAUtagSIZE@@PEAPEAV3@@Z
 *     GreTransferSpriteStateToDwmState
 * Callees:
 *     <none>
 */

void __fastcall SURFACE::vAppContainerOwner(SURFACE *this, __int64 a2)
{
  unsigned __int64 v2; // rbx
  Gre::Base *v4; // rcx
  struct Gre::Base::SESSION_GLOBALS *v5; // rdi
  __int64 v6; // rax

  v2 = a2;
  if ( a2 )
  {
    v2 = -(__int64)((unsigned int)UserIsProcessImmersiveAppContainer(a2) != 0) & a2;
  }
  if ( IsGlobalsOptimizationFeatureEnabled() )
  {
    v5 = Gre::Base::Globals(v4);
  }
  else
  {
    v5 = (struct Gre::Base::SESSION_GLOBALS *)Gre::Base::UnusedGlobals;
  }
  if ( IsGlobalsOptimizationFeatureEnabled() )
  {
    GreAcquireHmgrSemaphore((__int64)v5);
  }
  else
  {
    GreAcquireHmgrSemaphore();
  }
  v6 = HmgPentryFromPobj((__int64)this);
  if ( v2 )
  {
    *(_BYTE *)(v6 + 15) |= 0x80u;
  }
  else
  {
    *(_BYTE *)(v6 + 15) &= ~0x80u;
  }
  *((_QWORD *)this + 80) = v2;
  if ( IsGlobalsOptimizationFeatureEnabled() )
  {
    GreReleaseHmgrSemaphore((__int64)v5);
  }
  else
  {
    GreReleaseHmgrSemaphore();
  }
}
