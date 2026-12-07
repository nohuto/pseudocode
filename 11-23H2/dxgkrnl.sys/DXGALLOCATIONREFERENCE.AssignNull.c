/*
 * XREFs of ?AssignNull@DXGALLOCATIONREFERENCE@@QEAAXXZ
 * Callers:
 *     ??1DXGDOORBELL@@IEAA@XZ
 *     ?Cleanup@BLTENTRY@@QEAAXE@Z
 *     ?DiscardPendingPresent@BLTQUEUE@@AEAAXXZ
 *     ?ProcessBltQueue@BLTQUEUE@@AEAAJW4_QUEUEEVENT@1@PEAU__BLTWAITINFO@1@@Z
 *     ?SetupPresentParameters@BLTENTRY@@QEAAJPEAVBLTQUEUE@@PEAVDXGCONTEXT@@PEBU_D3DKMT_PRESENT@@PEBU_DXGKARG_PRESENT@@PEAVCOREDEVICEACCESS@@E@Z
 * Callees:
 *     <none>
 */

void __fastcall DXGALLOCATIONREFERENCE::AssignNull(_EX_RUNDOWN_REF **this)
{
  _EX_RUNDOWN_REF *v2; // rcx

  v2 = *this;
  if ( v2 )
  {
    ExReleaseRundownProtection(v2 + 11);
  }
  *this = 0LL;
}
