/*
 * XREFs of ?GetLatency@CSystemAudioDeviceSharedBase@@UEAA_JXZ
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CSystemAudioDeviceSharedBase::GetLatency(CSystemAudioDeviceSharedBase *this)
{
  __int64 v2; // rcx
  __int64 v3; // rdi
  __int64 v5; // [rsp+20h] [rbp-38h] BYREF
  GUID v6; // [rsp+28h] [rbp-30h]
  GUID ActivityId; // [rsp+38h] [rbp-20h] BYREF

  v6 = *(GUID *)((char *)this - 56);
  ActivityId = v6;
  EtwEventActivityIdControl(4u, &ActivityId);
  v2 = *((_QWORD *)this + 3);
  v3 = 0LL;
  v5 = 0LL;
  if ( (*(int (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v2 + 56LL))(v2, *((_QWORD *)this + 1), &v5) >= 0 )
  {
    v3 = v5;
  }
  EtwEventActivityIdControl(4u, &ActivityId);
  return v3;
}
