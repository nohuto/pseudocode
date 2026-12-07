/*
 * XREFs of ?OnGlobalTimeUpdated@CTouchDragVisual@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?PropagateDirtyChildren@CVisual@@QEAAXXZ
 */

__int64 __fastcall CTouchDragVisual::OnGlobalTimeUpdated(CTouchDragVisual *this)
{
  int v1; // eax

  if ( *((_DWORD *)this + 88) > 1u )
  {
    v1 = *((_DWORD *)this + 22);
    if ( (v1 & 0x1000) == 0 )
    {
      *((_DWORD *)this + 22) = v1 | 0x1000;
      CVisual::PropagateDirtyChildren(this);
    }
  }
  return 0LL;
}
