/*
 * XREFs of ?OnPhoneCallEnded@PhoneCallAudio@@AEAAJXZ
 * Callers:
 *     ?EndSession@PhoneCallAudio@@UEAAJXZ
 * Callees:
 *     ??0?$CComCritSecLock@VCComAutoCriticalSection@ATL@@@ATL@@QEAA@AEAVCComAutoCriticalSection@1@_N@Z
 *     ?IsInCall@PhoneCallAudio@@AEAAHXZ
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall PhoneCallAudio::OnPhoneCallEnded(_RTL_CRITICAL_SECTION *this)
{
  LPCRITICAL_SECTION lpCriticalSection; // [rsp+20h] [rbp-18h] BYREF
  char v4; // [rsp+28h] [rbp-10h]

  ATL::CComCritSecLock<ATL::CComAutoCriticalSection>::CComCritSecLock<ATL::CComAutoCriticalSection>(
    (__int64)&lpCriticalSection,
    this + 2);
  if ( !(unsigned int)PhoneCallAudio::IsInCall(this) )
  {
    (**(void (__fastcall ***)(HANDLE))this[1].OwningThread)(this[1].OwningThread);
  }
  if ( v4 )
  {
    LeaveCriticalSection(lpCriticalSection);
  }
  return 0LL;
}
