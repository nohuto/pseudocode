/*
 * XREFs of ??1CAutoAppTransitionRequest@@UEAA@XZ
 * Callers:
 *     ??_GCAutoAppTransitionRequest@@UEAAPEAXI@Z
 *     ?ApplyLayoutOperationHelper@TabletModePositioner@@AEAAJPEAUIUnknown@@@Z
 *     ?OnOutgoingTransitionCompleted@TabletModePositioner@@UEAAJXZ
 *     _TabletModePositioner::ApplyLayoutOperationHelper_::_1_::dtor$5
 *     _TabletModePositioner::OnOutgoingTransitionCompleted_::_1_::dtor$1
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopControllerInternal@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall CAutoAppTransitionRequest::~CAutoAppTransitionRequest(CAutoAppTransitionRequest *this)
{
  __int64 *v1; // rbx

  *(_QWORD *)this = &CAutoAppTransitionRequest::`vftable';
  v1 = (__int64 *)((char *)this + 8);
  if ( *((_BYTE *)this + 16) )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)*v1 + 40LL))(*v1);
  }
  Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease(v1);
}
