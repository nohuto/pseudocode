/*
 * XREFs of ?perform_delayed_initialization@TouchGestureComponent@@UEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??0TouchGestureProcessor@@QEAA@AEBU?$com_ptr@VTouchGestureSettings@@@winrt@@@Z
 *     ??1TouchGestureProcessor@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ??3@YAXPEAX_K@Z
 *     ?DelayInitialize@TouchEdgeGestureManager@@QEAAXXZ
 *     ?Initialize@TouchGestureProcessor@@QEAAXXZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_InputDrivenEdgeAnimations@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 */

// Hidden C++ exception states: #wind=1
void __fastcall TouchGestureComponent::perform_delayed_initialization(TouchGestureComponent *this)
{
  __int64 v2; // rdx
  TouchGestureProcessor *v3; // rbx
  TouchGestureProcessor **v4; // rsi
  TouchGestureProcessor *v5; // rdi
  __int64 v6; // r8
  int *v7; // r9
  TouchGestureProcessor *v8; // rcx
  void *v9; // [rsp+40h] [rbp+8h] BYREF

  v9 = operator new(272LL);
  v3 = (TouchGestureProcessor *)TouchGestureProcessor::TouchGestureProcessor(
                                  (__int64)v9,
                                  (void (__fastcall ****)(_QWORD, __int64 *, __int64 *))this + 12);
  v4 = (TouchGestureProcessor **)((char *)this + 88);
  if ( (void **)((char *)this + 88) == &v9 )
  {
    if ( !v3 )
    {
      goto LABEL_3;
    }
    TouchGestureProcessor::~TouchGestureProcessor(v3, v2);
    v8 = v3;
LABEL_7:
    operator delete(v8);
    goto LABEL_3;
  }
  v5 = *v4;
  *v4 = v3;
  if ( v5 )
  {
    TouchGestureProcessor::~TouchGestureProcessor(v5, v2);
    v8 = v5;
    goto LABEL_7;
  }
LABEL_3:
  TouchGestureProcessor::Initialize(*v4);
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_InputDrivenEdgeAnimations>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_InputDrivenEdgeAnimations>::GetImpl'::`2'::impl,
    1u,
    v6,
    v7);
  TouchEdgeGestureManager::DelayInitialize(*((TouchEdgeGestureManager **)this + 13));
}
