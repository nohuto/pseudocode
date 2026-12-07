/*
 * XREFs of ?OnLeftSubmixStarted@CSystemAudioDeviceSharedBase@@UEAAJPEAUISubmixInternal@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1TraceLoggingThreadActivityIdSetter@@QEAA@XZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetGraphState@CSystemAudioDeviceSharedBase@@IEAAJW4GRAPH_STATE@@@Z
 *     ?SubmixInfluencesSaDeviceState@CSystemAudioDeviceSharedBase@@IEAA_NPEAUISubmixInternal@@@Z
 *     __security_check_cookie
 *     WPP_SF_D
 *     WPP_SF_q
 */

__int64 __fastcall CSystemAudioDeviceSharedBase::OnLeftSubmixStarted(
        _RTL_CRITICAL_SECTION *this,
        struct ISubmixInternal *a2)
{
  _RTL_CRITICAL_SECTION *v4; // rbx
  int v5; // r9d
  int v6; // eax
  unsigned int v7; // edi
  int v9[4]; // [rsp+20h] [rbp-38h] BYREF
  GUID ActivityId; // [rsp+30h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  *(_OWORD *)v9 = *(_OWORD *)&this[-2].LockSemaphore;
  ActivityId = *(GUID *)v9;
  EtwEventActivityIdControl(4u, &ActivityId);
  if ( !CSystemAudioDeviceSharedBase::SubmixInfluencesSaDeviceState(
          (CSystemAudioDeviceSharedBase *)&this[-8].OwningThread,
          a2) )
  {
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x200) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_q(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x1Bu,
        (__int64)&WPP_f9f744bd440f3e38c4fd26e2f9fecd86_Traceguids,
        a2,
        *(_QWORD *)v9,
        *(_QWORD *)&v9[2]);
    }
    goto LABEL_8;
  }
  v4 = this - 3;
  EnterCriticalSection(this - 3);
  v5 = HIDWORD(this[1].DebugInfo) + 1;
  HIDWORD(this[1].DebugInfo) = v5;
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x200) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x1Au, (__int64)&WPP_f9f744bd440f3e38c4fd26e2f9fecd86_Traceguids, v5);
  }
  if ( HIDWORD(this[1].DebugInfo) != 1
    || (v6 = CSystemAudioDeviceSharedBase::SetGraphState(
               (unsigned __int64)&this[-8].OwningThread,
               3 - (unsigned int)(LODWORD(this->SpinCount) != 0)),
        v7 = v6,
        v6 >= 0) )
  {
    if ( v4 )
    {
      LeaveCriticalSection(v4);
    }
LABEL_8:
    EtwEventActivityIdControl(4u, &ActivityId);
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    711LL,
    (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\systemaudiodevicesharedbase.cpp",
    (const char *)(unsigned int)v6);
  if ( v4 )
  {
    LeaveCriticalSection(v4);
  }
  TraceLoggingThreadActivityIdSetter::~TraceLoggingThreadActivityIdSetter((GUID *)v9);
  return v7;
}
