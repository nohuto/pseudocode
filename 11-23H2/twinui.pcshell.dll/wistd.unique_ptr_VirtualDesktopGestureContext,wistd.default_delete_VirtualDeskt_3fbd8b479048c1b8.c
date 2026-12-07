/*
 * XREFs of ??1?$unique_ptr@VVirtualDesktopGestureContext@@U?$default_delete@VVirtualDesktopGestureContext@@@wistd@@@wistd@@QEAA@XZ
 * Callers:
 *     _VirtualDesktopGestureHandler::InitializeContext_::_1_::dtor$0
 * Callees:
 *     ??1VirtualDesktopGestureContext@@QEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

void __fastcall wistd::unique_ptr<VirtualDesktopGestureContext,wistd::default_delete<VirtualDesktopGestureContext>>::~unique_ptr<VirtualDesktopGestureContext,wistd::default_delete<VirtualDesktopGestureContext>>(
        VirtualDesktopGestureContext **a1)
{
  VirtualDesktopGestureContext *v1; // rbx

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
  {
    VirtualDesktopGestureContext::~VirtualDesktopGestureContext(v1);
    operator delete(v1);
  }
}
