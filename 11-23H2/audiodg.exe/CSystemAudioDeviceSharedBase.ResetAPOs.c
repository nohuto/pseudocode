/*
 * XREFs of ?ResetAPOs@CSystemAudioDeviceSharedBase@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CSystemAudioDeviceSharedBase::ResetAPOs(CSystemAudioDeviceSharedBase *this)
{
  CSystemAudioDeviceSharedBase *v1; // rbx
  GUID ActivityId; // [rsp+30h] [rbp-28h] BYREF

  v1 = this;
  ActivityId = *(GUID *)((char *)this + 248);
  EtwEventActivityIdControl(4u, &ActivityId);
  LODWORD(v1) = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)v1 + 41) + 144LL))(*((_QWORD *)v1 + 41));
  EtwEventActivityIdControl(4u, &ActivityId);
  return (unsigned int)v1;
}
