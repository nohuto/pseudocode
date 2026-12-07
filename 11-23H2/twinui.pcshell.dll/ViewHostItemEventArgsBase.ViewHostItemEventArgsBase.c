/*
 * XREFs of ??0ViewHostItemEventArgsBase@@QEAA@XZ
 * Callers:
 *     ??0ViewHostItemEventArgs@@QEAA@XZ
 *     ??0ViewHostItemPropertyChangedArgs@@QEAA@XZ
 * Callees:
 *     ??0FtmBase@WRL@Microsoft@@QEAA@XZ
 */

ViewHostItemEventArgsBase *__fastcall ViewHostItemEventArgsBase::ViewHostItemEventArgsBase(
        ViewHostItemEventArgsBase *this)
{
  Microsoft::WRL::FtmBase::FtmBase((ViewHostItemEventArgsBase *)((char *)this + 8));
  *(_QWORD *)this = &ViewHostItemEventArgsBase::`vftable'{for `Windows::Internal::Shell::Holographic::IViewHostItemEventArgs'};
  *((_QWORD *)this + 7) = 0LL;
  *((_QWORD *)this + 1) = &WindowWrapperBase::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  return this;
}
