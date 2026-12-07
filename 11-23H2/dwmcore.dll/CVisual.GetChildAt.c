/*
 * XREFs of ?GetChildAt@CVisual@@QEBAPEAV1@I@Z
 * Callers:
 *     ?GotoFirstChild@?$CGraphWalker@VCVisual@@@@QEAAJPEAPEAVCVisual@@PEAV?$vector@PEAVCVisual@@V?$allocator@PEAVCVisual@@@std@@@std@@@Z
 *     ?GotoSibling@?$CGraphWalker@VCVisual@@@@QEAAJPEAPEAVCVisual@@PEAV?$vector@PEAVCVisual@@V?$allocator@PEAVCVisual@@@std@@@std@@@Z
 * Callees:
 *     ??ACPtrArrayBase@@IEBA_K_K@Z
 *     ?GetCount@CPtrArrayBase@@IEBA_KXZ
 */

struct CVisual *__fastcall CVisual::GetChildAt(CVisual *this)
{
  unsigned __int64 Count; // rax
  unsigned __int64 v2; // rdx
  __int64 *v3; // rcx

  Count = CPtrArrayBase::GetCount((CVisual *)((char *)this + 80));
  if ( Count <= v2 )
  {
    return 0LL;
  }
  else
  {
    return (struct CVisual *)CPtrArrayBase::operator[](v3, v2);
  }
}
