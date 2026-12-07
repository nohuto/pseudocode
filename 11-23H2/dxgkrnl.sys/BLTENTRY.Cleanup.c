/*
 * XREFs of ?Cleanup@BLTENTRY@@QEAAXE@Z
 * Callers:
 *     ?Present@BLTQUEUE@@QEAAJPEAVDXGCONTEXT@@PEBU_D3DKMT_PRESENT@@PEBU_DXGKARG_PRESENT@@PEAVCOREDEVICEACCESS@@@Z
 * Callees:
 *     ?AssignNull@DXGALLOCATIONREFERENCE@@QEAAXXZ
 *     ?ReleasePresentDoneEvent@BLTENTRY@@QEAAXE@Z
 *     ?ReleaseRenderingDoneEvent@BLTENTRY@@QEAAXXZ
 */

void __fastcall BLTENTRY::Cleanup(_EX_RUNDOWN_REF **this, __int64 a2, __int64 a3)
{
  if ( (_BYTE)a2 )
  {
    if ( this[5] )
    {
      BLTENTRY::ReleaseRenderingDoneEvent((BLTENTRY *)this, a2, a3);
    }
    if ( this[6] )
    {
      BLTENTRY::ReleasePresentDoneEvent((BLTENTRY *)this, 0);
    }
  }
  DXGALLOCATIONREFERENCE::AssignNull(this + 4);
}
