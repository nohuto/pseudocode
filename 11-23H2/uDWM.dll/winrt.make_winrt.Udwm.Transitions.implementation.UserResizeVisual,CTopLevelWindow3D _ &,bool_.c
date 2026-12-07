/*
 * XREFs of ??$make@UUserResizeVisual@implementation@Transitions@Udwm@winrt@@AEAPEAVCTopLevelWindow3D@@_N@winrt@@YA?A_PAEAPEAVCTopLevelWindow3D@@$$QEA_N@Z
 * Callers:
 *     ?TransferJointResizeVisuals@TransitionState@implementation@Transitions@Udwm@winrt@@QEAA?AU?$IVector@UUserResizeVisual@Transitions@Udwm@winrt@@@Collections@Foundation@Windows@5@XZ
 * Callees:
 *     ??0UserResizeVisual@implementation@Transitions@Udwm@winrt@@QEAA@PEAVCTopLevelWindow3D@@_N@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
unsigned __int64 *__fastcall winrt::make<winrt::Udwm::Transitions::implementation::UserResizeVisual,CTopLevelWindow3D * &,bool>(
        unsigned __int64 *a1,
        struct CTopLevelWindow3D **a2,
        char *a3)
{
  winrt::Udwm::Transitions::implementation::UserResizeVisual *v6; // rax
  int *v7; // r9
  winrt::Udwm::Transitions::implementation::UserResizeVisual *v8; // rbx

  v6 = (winrt::Udwm::Transitions::implementation::UserResizeVisual *)(*(__int64 (__fastcall **)(WPF::HeapBase *, __int64))(*(_QWORD *)WPF::g_pProcessHeap + 8LL))(
                                                                       WPF::g_pProcessHeap,
                                                                       176LL);
  v8 = v6;
  if ( v6 )
  {
    winrt::Udwm::Transitions::implementation::UserResizeVisual::UserResizeVisual(v6, *a2, *a3, v7);
    *(_QWORD *)v8 = &winrt::impl::heap_implements<winrt::Udwm::Transitions::implementation::UserResizeVisual>::`vftable'{for `winrt::impl::producers_base<winrt::Udwm::Transitions::implementation::UserResizeVisual,std::tuple<winrt::Udwm::Transitions::UserResizeVisual,Udwm::Transitions::IUserResizeVisualNative>>'};
    *((_QWORD *)v8 + 2) = &winrt::impl::heap_implements<winrt::Udwm::Transitions::implementation::UserResizeVisual>::`vftable'{for `winrt::impl::root_implements<winrt::Udwm::Transitions::implementation::UserResizeVisual,winrt::Udwm::Transitions::UserResizeVisual,Udwm::Transitions::IUserResizeVisualNative>'};
  }
  else
  {
    v8 = 0LL;
  }
  *a1 = ((unsigned __int64)v8 + 8) & -(__int64)(v8 != 0LL);
  return a1;
}
