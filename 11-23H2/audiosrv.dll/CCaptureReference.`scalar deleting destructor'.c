/*
 * XREFs of ??_GCCaptureReference@@QEAAPEAXI@Z
 * Callers:
 *     ?_Destroy@?$_Ref_count_obj2@VCCaptureReference@@@std@@EEAAXXZ
 * Callees:
 *     ?UpdateAudioCaptureStatus@CCaptureNotifier@@AEAAXW4REFERENCE_OPERATION@@K_N1@Z
 */

// Hidden C++ exception states: #wind=1
CCaptureReference *__fastcall CCaptureReference::`scalar deleting destructor'(CCaptureReference *this)
{
  CCaptureNotifier *v2; // rdi
  char v3; // si
  char v4; // bp
  int v5; // r14d
  unsigned int v6; // eax
  __int64 v7; // r9

  v2 = *(CCaptureNotifier **)this;
  v3 = *((_BYTE *)this + 13);
  v4 = *((_BYTE *)this + 12);
  v5 = *((_DWORD *)this + 2);
  v6 = _Mtx_lock(*(_Mtx_t *)this);
  if ( v6 )
  {
    std::_Throw_C_error(v6);
    __debugbreak();
  }
  LOBYTE(v7) = v4;
  CCaptureNotifier::UpdateAudioCaptureStatus(v2, 1, v5, v7, v3);
  _Mtx_unlock(v2);
  return this;
}
