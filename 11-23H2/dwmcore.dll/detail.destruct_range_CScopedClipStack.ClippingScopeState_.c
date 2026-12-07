/*
 * XREFs of ??$destruct_range@UClippingScopeState@CScopedClipStack@@@detail@@YAXPEAUClippingScopeState@CScopedClipStack@@0@Z
 * Callers:
 *     ?PreSubgraph@CDrawingContext@@QEAAJPEBVCVisualTree@@PEA_N@Z
 *     ?reserve_region@?$vector_facade@UClippingScopeState@CScopedClipStack@@V?$buffer_impl@UClippingScopeState@CScopedClipStack@@$09$00Vliberal_expansion_policy@detail@@@detail@@@detail@@IEAAPEAUClippingScopeState@CScopedClipStack@@_K0@Z
 * Callees:
 *     ??_GClippingScopeState@CScopedClipStack@@QEAAPEAXI@Z
 */

CScopedClipStack::ClippingScopeState *__fastcall detail::destruct_range<CScopedClipStack::ClippingScopeState>(
        CScopedClipStack::ClippingScopeState *this,
        CScopedClipStack::ClippingScopeState *a2)
{
  CScopedClipStack::ClippingScopeState *v3; // rbx
  CScopedClipStack::ClippingScopeState *result; // rax

  if ( this != a2 )
  {
    v3 = this;
    do
    {
      result = CScopedClipStack::ClippingScopeState::`scalar deleting destructor'(v3);
      v3 = (CScopedClipStack::ClippingScopeState *)((char *)v3 + 184);
    }
    while ( v3 != a2 );
  }
  return result;
}
