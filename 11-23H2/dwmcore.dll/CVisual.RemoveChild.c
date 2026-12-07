/*
 * XREFs of ?RemoveChild@CVisual@@IEAAXPEAV1@@Z
 * Callers:
 *     ?InsertChild@CVisual@@IEAAJPEAV1@0_N@Z
 *     ?ProcessRemoveChild@CVisual@@QEAAJPEBVCResourceTable@@PEBUtagMILCMD_VISUAL_REMOVECHILD@@@Z
 * Callees:
 *     ?DirtyForInvisibleChild@CVisual@@IEAAXPEAV1@@Z
 *     ?PropagateBackdropUpdates@CVisual@@AEAAXHH@Z
 *     ?Remove@CPtrArrayBase@@IEAA_N_K@Z
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall CVisual::RemoveChild(CComposition **this, struct CVisual *a2)
{
  char v4; // cl
  int v5; // r8d
  int v6; // edx
  int v7; // r8d

  if ( CPtrArrayBase::Remove((CPtrArrayBase *)(this + 10), (unsigned __int64 *)a2) )
  {
    if ( (*((_BYTE *)a2 + 103) & 1) != 0 )
    {
      CVisual::DirtyForInvisibleChild(this, a2);
      v4 = *((_BYTE *)a2 + 272);
      v5 = *((_DWORD *)a2 + 67) + 1;
      if ( (v4 & 4) == 0 )
      {
        v5 = *((_DWORD *)a2 + 67);
      }
      v6 = *((_DWORD *)a2 + 66) + 1;
      v7 = -v5;
      if ( (v4 & 1) == 0 )
      {
        v6 = *((_DWORD *)a2 + 66);
      }
      CVisual::PropagateBackdropUpdates((CVisual *)this, -v6, v7);
    }
    *((_QWORD *)a2 + 11) = 0LL;
    (*(void (__fastcall **)(struct CVisual *))(*(_QWORD *)a2 + 16LL))(a2);
  }
}
