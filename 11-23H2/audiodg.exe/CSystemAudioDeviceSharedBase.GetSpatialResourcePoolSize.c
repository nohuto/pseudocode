/*
 * XREFs of ?GetSpatialResourcePoolSize@CSystemAudioDeviceSharedBase@@UEAAJPEAI0PEAH@Z
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CSystemAudioDeviceSharedBase::GetSpatialResourcePoolSize(
        CSystemAudioDeviceSharedBase *this,
        unsigned int *a2,
        unsigned int *a3,
        int *a4)
{
  CSystemAudioDeviceSharedBase *v5; // rbx
  GUID ActivityId; // [rsp+40h] [rbp-48h] BYREF

  v5 = this;
  ActivityId = *(GUID *)((char *)this + 248);
  EtwEventActivityIdControl(4u, &ActivityId);
  LODWORD(v5) = (*(__int64 (__fastcall **)(_QWORD, unsigned int *, unsigned int *, int *))(**((_QWORD **)v5 + 41) + 152LL))(
                  *((_QWORD *)v5 + 41),
                  a2,
                  a3,
                  a4);
  EtwEventActivityIdControl(4u, &ActivityId);
  return (unsigned int)v5;
}
