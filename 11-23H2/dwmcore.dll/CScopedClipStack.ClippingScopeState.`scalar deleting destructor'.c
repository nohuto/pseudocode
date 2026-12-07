/*
 * XREFs of ??_GClippingScopeState@CScopedClipStack@@QEAAPEAXI@Z
 * Callers:
 *     ??$destruct_range@UClippingScopeState@CScopedClipStack@@@detail@@YAXPEAUClippingScopeState@CScopedClipStack@@0@Z
 *     ?PreSubgraph@CDrawingContext@@QEAAJPEBVCVisualTree@@PEA_N@Z
 *     ?reserve_region@?$vector_facade@UClippingScopeState@CScopedClipStack@@V?$buffer_impl@UClippingScopeState@CScopedClipStack@@$09$00Vliberal_expansion_policy@detail@@@detail@@@detail@@IEAAPEAUClippingScopeState@CScopedClipStack@@_K0@Z
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

CScopedClipStack::ClippingScopeState *__fastcall CScopedClipStack::ClippingScopeState::`scalar deleting destructor'(
        CScopedClipStack::ClippingScopeState *this)
{
  __int64 v2; // rcx

  v2 = *((_QWORD *)this + 21);
  if ( v2 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL))(v2);
  }
  return this;
}
