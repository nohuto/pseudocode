/*
 * XREFs of ?PosChanged@UwpWindowReadyState@@QEAAXHH@Z
 * Callers:
 *     ?PushBoundsToWindow@UwpWindowWrapperBase@@AEAAXW4PositioningTypeFlags@@@Z
 * Callees:
 *     ??$WindowReadiness_PendingPositionAdded@AEBQEAUHWND__@@AEA_KAEBJAEBJ@ViewManagerInteropTraceLogging@@SAXAEBQEAUHWND__@@AEA_KAEBJ2@Z
 *     ??R?$_Func_class@X_N@std@@QEBAX_N@Z
 *     ?IsReadyForPresentation@UwpWindowReadyState@@QEAA_NXZ
 *     ?Set@WaitFlags@UwpWindowReadyState@@QEAAXPEBV2@W4UwpWindowReadinessWaitFlags@@@Z
 */

void __fastcall UwpWindowReadyState::PosChanged(UwpWindowReadyState *this, unsigned int a2, unsigned int a3)
{
  int *v3; // rbp
  int *v5; // rsi
  char v8; // r12
  char IsReadyForPresentation; // al

  v3 = (int *)((char *)this + 8);
  v5 = (int *)((char *)this + 28);
  v8 = *((_DWORD *)this + 2) == 0;
  if ( a2 != *((_DWORD *)this + 7) || a3 != *((_DWORD *)this + 8) )
  {
    if ( *((_BYTE *)this + 24) )
    {
      UwpWindowReadyState::WaitFlags::Set((int *)this + 2, (__int64 *)this, 2);
    }
    BeginLayoutUpdate(*(_QWORD *)this);
    *(_QWORD *)v5 = __PAIR64__(a3, a2);
  }
  ++*((_QWORD *)this + 2);
  ViewManagerInteropTraceLogging::WindowReadiness_PendingPositionAdded<HWND__ * const &,unsigned __int64 &,long const &,long const &>(
    (__int64 *)this,
    (_DWORD *)this + 4,
    v5,
    (int *)this + 8);
  UwpWindowReadyState::WaitFlags::Set(v3, (__int64 *)this, 8);
  IsReadyForPresentation = UwpWindowReadyState::IsReadyForPresentation(this);
  if ( v8 != IsReadyForPresentation )
  {
    std::_Func_class<void,bool>::operator()((__int64)this + 40, IsReadyForPresentation);
  }
}
