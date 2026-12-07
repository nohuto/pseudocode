/*
 * XREFs of ?OnMouseLeave@CButton@@UEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?PropagateDirtyChildren@CVisual@@QEAAXXZ
 */

void __fastcall CButton::OnMouseLeave(CButton *this)
{
  int v1; // eax

  *((_BYTE *)this + 288) &= 0xF1u;
  v1 = *((_DWORD *)this + 22);
  if ( (v1 & 0x8000) == 0 )
  {
    *((_DWORD *)this + 22) = v1 | 0x8000;
    CVisual::PropagateDirtyChildren(this);
  }
}
