/*
 * XREFs of ??1CScopedClipStack@@QEAA@XZ
 * Callers:
 *     ??1CDrawingContext@@MEAA@XZ
 * Callees:
 *     ??3@YAXPEAX@Z
 *     ?clear@?$vector_facade@UClippingScopeState@CScopedClipStack@@V?$buffer_impl@UClippingScopeState@CScopedClipStack@@$09$00Vliberal_expansion_policy@detail@@@detail@@@detail@@QEAAXXZ
 *     ?clear@?$vector_facade@UCpuClipStackState@CScopedClipStack@@V?$buffer_impl@UCpuClipStackState@CScopedClipStack@@$09$00Vliberal_expansion_policy@detail@@@detail@@@detail@@QEAAXXZ
 *     ?Clear@CScopedClipStack@@QEAAXXZ
 */

void __fastcall CScopedClipStack::~CScopedClipStack(CScopedClipStack *this)
{
  CScopedClipStack *v2; // rcx
  void *v3; // rcx
  bool v4; // zf

  CScopedClipStack::Clear(this);
  operator delete(*((void **)this + 292));
  operator delete(*((void **)this + 288));
  detail::vector_facade<CScopedClipStack::CpuClipStackState,detail::buffer_impl<CScopedClipStack::CpuClipStackState,10,1,detail::liberal_expansion_policy>>::clear((__int64 *)this + 233);
  v2 = (CScopedClipStack *)*((_QWORD *)this + 233);
  *((_QWORD *)this + 233) = 0LL;
  if ( v2 == (CScopedClipStack *)((char *)this + 1888) )
  {
    v2 = 0LL;
  }
  operator delete(v2);
  detail::vector_facade<CScopedClipStack::ClippingScopeState,detail::buffer_impl<CScopedClipStack::ClippingScopeState,10,1,detail::liberal_expansion_policy>>::clear((__int64 *)this);
  v3 = *(void **)this;
  v4 = *(_QWORD *)this == (_QWORD)this + 24;
  *(_QWORD *)this = 0LL;
  if ( v4 )
  {
    v3 = 0LL;
  }
  operator delete(v3);
}
