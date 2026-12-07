/*
 * XREFs of ?GetClientReleaseEvent@CSystemAudioDeviceSharedBase@@UEAAJIPEAUCP_EVENT_METADATA_BLOB@@0@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1TraceLoggingThreadActivityIdSetter@@QEAA@XZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CSystemAudioDeviceSharedBase::GetClientReleaseEvent(
        CSystemAudioDeviceSharedBase *this,
        unsigned int a2,
        struct CP_EVENT_METADATA_BLOB *a3,
        struct CP_EVENT_METADATA_BLOB *a4)
{
  _RTL_CRITICAL_SECTION *v8; // r14
  int v9; // eax
  unsigned int v10; // ebx
  GUID v12; // [rsp+30h] [rbp-58h] BYREF
  GUID ActivityId; // [rsp+40h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  v12 = *(GUID *)((char *)this + 248);
  ActivityId = v12;
  EtwEventActivityIdControl(4u, &ActivityId);
  v8 = (_RTL_CRITICAL_SECTION *)((char *)this + 184);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 184));
  v9 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, struct CP_EVENT_METADATA_BLOB *, struct CP_EVENT_METADATA_BLOB *))(**((_QWORD **)this + 41) + 32LL))(
         *((_QWORD *)this + 41),
         a2,
         a3,
         a4);
  v10 = v9;
  if ( v9 >= 0 )
  {
    if ( v8 )
    {
      LeaveCriticalSection(v8);
    }
    EtwEventActivityIdControl(4u, &ActivityId);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      216LL,
      (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\systemaudiodevicesharedbase.cpp",
      (const char *)(unsigned int)v9);
    if ( v8 )
    {
      LeaveCriticalSection(v8);
    }
    TraceLoggingThreadActivityIdSetter::~TraceLoggingThreadActivityIdSetter(&v12);
    return v10;
  }
}
