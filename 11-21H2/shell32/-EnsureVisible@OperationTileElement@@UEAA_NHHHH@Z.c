/*
 * XREFs of ?EnsureVisible@OperationTileElement@@UEAA_NHHHH@Z @ 0x18036F7C0
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x18003B0E4 (-Release@CValuePtr@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
bool __fastcall OperationTileElement::EnsureVisible(OperationTileElement *this)
{
  bool v2; // di
  const struct tagSIZE *Extent; // rax
  struct DirectUI::Value *v5; // [rsp+30h] [rbp-18h] BYREF

  v2 = 0;
  if ( *((_BYTE *)this + 200) )
  {
    v5 = 0LL;
    Extent = DirectUI::Element::GetExtent(this, &v5);
    v2 = DirectUI::Element::EnsureVisible(this, 0, 0, Extent->cx, Extent->cy);
    *((_BYTE *)this + 200) = 0;
    CValuePtr::Release(&v5);
  }
  return v2;
}
