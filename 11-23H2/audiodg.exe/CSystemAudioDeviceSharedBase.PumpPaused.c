/*
 * XREFs of ?PumpPaused@CSystemAudioDeviceSharedBase@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??1TraceLoggingThreadActivityIdSetter@@QEAA@XZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CSystemAudioDeviceSharedBase::PumpPaused(CSystemAudioDeviceSharedBase *this)
{
  int v2; // eax
  unsigned int v3; // ebx
  int v5[4]; // [rsp+20h] [rbp-38h] BYREF
  GUID ActivityId; // [rsp+30h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  *(_OWORD *)v5 = *((_OWORD *)this - 3);
  ActivityId = *(GUID *)v5;
  EtwEventActivityIdControl(4u, &ActivityId);
  if ( *((_DWORD *)this + 14) == 1
    || (v2 = (*(__int64 (__fastcall **)(char *))(*((_QWORD *)this - 37) + 144LL))((char *)this - 296), v3 = v2, v2 >= 0) )
  {
    EtwEventActivityIdControl(4u, &ActivityId);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      550LL,
      (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\systemaudiodevicesharedbase.cpp",
      (const char *)(unsigned int)v2);
    TraceLoggingThreadActivityIdSetter::~TraceLoggingThreadActivityIdSetter((GUID *)v5);
    return v3;
  }
}
