/*
 * XREFs of ?GetMaxItemCount@CDefView@@UEAAJPEAI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetMaxItemCount@CDefView@@AEAAIXZ
 *     ?_GetVisibleSlotCount@CDefView@@AEAAHXZ
 */

_BOOL8 __fastcall CDefView::GetMaxItemCount(CDefView *this, unsigned int *a2)
{
  bool v2; // zf
  CDefView *v3; // rcx
  unsigned int MaxItemCount; // eax

  v2 = (*((_DWORD *)this + 144) & 0x2000000) == 0;
  v3 = (CDefView *)((char *)this - 288);
  if ( v2 )
  {
    MaxItemCount = CDefView::_GetMaxItemCount(v3);
  }
  else
  {
    MaxItemCount = CDefView::_GetVisibleSlotCount(v3);
  }
  *a2 = MaxItemCount;
  return MaxItemCount != -1;
}
