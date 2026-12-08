/*
 * XREFs of ?ShouldShowGripper@TouchEdgeGestureManager@@AEAA_NXZ
 * Callers:
 *     ?StartTouchEdgeGesture@TouchEdgeGestureManager@@QEAA_NXZ
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?unconditional_release_ref@?$com_ptr@UISnapComponent@@@winrt@@AEAAXXZ
 *     _lambda_b82ac4fb33360f3f9c564012a0e4845d_::operator()
 *     _lambda_d64370f1a346941d8f06e7674ed62dff_::operator()
 */

// Hidden C++ exception states: #wind=1
bool __fastcall TouchEdgeGestureManager::ShouldShowGripper(TouchEdgeGestureManager *this)
{
  bool v2; // bl
  _QWORD v4[3]; // [rsp+20h] [rbp-18h] BYREF
  RTL_SRWLOCK v5; // [rsp+40h] [rbp+8h] BYREF
  IUnknown **v6; // [rsp+48h] [rbp+10h] BYREF

  v5.Ptr = (PVOID)*((_QWORD *)this + 13);
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v5);
  v6 = (IUnknown **)&v5;
  v4[0] = this;
  v4[1] = &v5;
  v2 = lambda_b82ac4fb33360f3f9c564012a0e4845d_::operator()(&v6)
    || lambda_d64370f1a346941d8f06e7674ed62dff_::operator()((wil::details::in1diag3 *)v4);
  if ( v5.Ptr )
  {
    winrt::com_ptr<ISnapComponent>::unconditional_release_ref(&v5);
  }
  return v2;
}
