/*
 * XREFs of ?vRelease@HTSEMOBJ@@QEAAXXZ
 * Callers:
 *     ??1HTSEMOBJ@@QEAA@XZ
 *     ?EngRealizeBrush@@YAHPEAU_BRUSHOBJ@@PEAU_SURFOBJ@@11PEAU_XLATEOBJ@@K@Z
 *     EngHTBlt
 * Callees:
 *     <none>
 */

void __fastcall HTSEMOBJ::vRelease(HTSEMOBJ *this)
{
  struct Gre::Base::SESSION_GLOBALS *v1; // rbx

  if ( *(_DWORD *)this )
  {
    v1 = Gre::Base::Globals(this);
    EtwTraceGreLockReleaseSemaphore((__int64)L"GreBaseGlobals.hsemHT", *((_QWORD *)v1 + 17));
    GreReleaseSemaphoreInternal(*((_QWORD *)v1 + 17));
  }
}
