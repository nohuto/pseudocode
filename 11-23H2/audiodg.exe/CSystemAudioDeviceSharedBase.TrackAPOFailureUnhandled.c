/*
 * XREFs of ?TrackAPOFailureUnhandled@CSystemAudioDeviceSharedBase@@QEAAXM@Z
 * Callers:
 *     ?AudioDGUnhandledExceptionFilter@@YAJPEAU_EXCEPTION_POINTERS@@@Z
 * Callees:
 *     ??1?$CComPtrBase@VCAudioDeviceGraph@@@ATL@@QEAA@XZ
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
void __fastcall CSystemAudioDeviceSharedBase::TrackAPOFailureUnhandled(CSystemAudioDeviceSharedBase *this, float a2)
{
  _QWORD **v2; // rbx
  _QWORD **v3; // [rsp+40h] [rbp+8h] BYREF

  v2 = (_QWORD **)*((_QWORD *)this + 41);
  v3 = v2;
  if ( v2 )
  {
    ((void (__fastcall *)(_QWORD **))(*v2)[1])(v2);
  }
  (*(void (__fastcall **)(_QWORD *))(*v2[18] + 128LL))(v2[18]);
  ATL::CComPtrBase<CAudioDeviceGraph>::~CComPtrBase<CAudioDeviceGraph>((__int64 *)&v3);
}
