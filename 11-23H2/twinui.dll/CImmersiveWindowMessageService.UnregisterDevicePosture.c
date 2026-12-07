/*
 * XREFs of ?UnregisterDevicePosture@CImmersiveWindowMessageService@@EEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?TryEnterOnCurrentThread@CObjectWithThreadUseDetection@@IEAAJW4ThreadUseFailureResponse@@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CImmersiveWindowMessageService::UnregisterDevicePosture(CImmersiveWindowMessageService *this)
{
  _RTL_CRITICAL_SECTION *v2; // rbx
  int v3; // esi
  __int64 v4; // rcx

  v2 = (_RTL_CRITICAL_SECTION *)(((unsigned __int64)this + 56) & -(__int64)(this != (CImmersiveWindowMessageService *)104));
  v3 = CObjectWithThreadUseDetection::TryEnterOnCurrentThread((__int64)v2);
  v4 = *((_QWORD *)this + 33);
  if ( v4 && *((_QWORD *)this + 32) )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 64LL))(v4);
  }
  if ( v3 >= 0 )
  {
    LeaveCriticalSection(v2);
  }
  return 0LL;
}
