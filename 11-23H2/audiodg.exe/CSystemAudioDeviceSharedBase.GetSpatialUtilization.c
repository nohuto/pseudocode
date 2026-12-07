/*
 * XREFs of ?GetSpatialUtilization@CSystemAudioDeviceSharedBase@@UEAAJPEAI00@Z
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CSystemAudioDeviceSharedBase::GetSpatialUtilization(
        CSystemAudioDeviceSharedBase *this,
        unsigned int *a2,
        unsigned int *a3,
        unsigned int *a4)
{
  CSystemAudioDeviceSharedBase *v5; // rbx
  GUID ActivityId; // [rsp+40h] [rbp-48h] BYREF

  v5 = this;
  ActivityId = *(GUID *)((char *)this + 248);
  EtwEventActivityIdControl(4u, &ActivityId);
  LODWORD(v5) = (*(__int64 (__fastcall **)(_QWORD, unsigned int *, unsigned int *, unsigned int *))(**((_QWORD **)v5 + 41)
                                                                                                  + 168LL))(
                  *((_QWORD *)v5 + 41),
                  a2,
                  a3,
                  a4);
  EtwEventActivityIdControl(4u, &ActivityId);
  return (unsigned int)v5;
}
