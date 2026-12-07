/*
 * XREFs of ?UpdateParentVisual@ScreenRotationResponsiveTransitionHandler@implementation@Private@Transitions@Udwm@winrt@@AEAAXXZ
 * Callers:
 *     ?UpdateAngle@ScreenRotationResponsiveTransitionHandler@implementation@Private@Transitions@Udwm@winrt@@AEAAXHH@Z
 * Callees:
 *     ?SetCenter@CVisual@@QEAAXNN@Z
 *     ?SetOffset@CVisual@@QEAAXPEBUtagPOINT@@@Z
 *     ?SetRotation@CVisual@@QEAAXN@Z
 */

void __fastcall winrt::Udwm::Transitions::Private::implementation::ScreenRotationResponsiveTransitionHandler::UpdateParentVisual(
        winrt::Udwm::Transitions::Private::implementation::ScreenRotationResponsiveTransitionHandler *this)
{
  struct tagPOINT *v2; // rcx
  LONG v3; // ebx
  LONG v4; // edi
  struct tagPOINT *v5; // rcx
  struct tagPOINT v6; // [rsp+30h] [rbp+8h] BYREF

  v2 = (struct tagPOINT *)*((_QWORD *)this + 7);
  v6 = v2[16];
  v3 = v6.x / 2;
  v4 = v6.y / 2;
  CVisual::SetCenter((CVisual *)v2, (double)(v6.x / 2), (double)(v6.y / 2));
  CVisual::SetRotation(*((CVisual **)this + 7), (double)*((int *)this + 11));
  if ( abs32(*((_DWORD *)this + 11)) == 90 )
  {
    v5 = (struct tagPOINT *)*((_QWORD *)this + 7);
    v6.y = v3 - v4;
    v6.x = v4 - v3;
    CVisual::SetOffset(v5, &v6);
  }
}
