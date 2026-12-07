/*
 * XREFs of ?SetVPRPaging@VIDMM_GLOBAL@@QEAAX_N@Z
 * Callers:
 *     ?DefragmentResourcesOverRange@VIDMM_SEGMENT@@QEAAJ_K0W4VIDMM_DEFRAGMENT_DIRECTION@@PEA_NPEAPEAU_VIDMM_GLOBAL_ALLOC@@PEA_K@Z
 *     ?ProcessPendingMoves@VIDMM_SEGMENT@@QEAAXXZ
 * Callees:
 *     ?Defragment@VIDMM_SEGMENT@@UEAAX_K0@Z
 */

void __fastcall VIDMM_GLOBAL::SetVPRPaging(VIDMM_GLOBAL *this, char a2)
{
  VIDMM_SEGMENT::Defragment(this);
  *((_BYTE *)this + 40937) = (32 * a2) | *((_BYTE *)this + 40937) & 0xDF;
}
