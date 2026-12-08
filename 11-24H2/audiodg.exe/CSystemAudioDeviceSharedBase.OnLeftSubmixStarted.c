/*
 * XREFs of ?OnLeftSubmixStarted@CSystemAudioDeviceSharedBase@@UEAAJPEAUISubmixInternal@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SubmixInfluencesSaDeviceState@CSystemAudioDeviceSharedBase@@IEAA_NPEAUISubmixInternal@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     WPP_SF_d
 *     WPP_SF_DDD
 *     WPP_SF_q
 */

__int64 __fastcall CSystemAudioDeviceSharedBase::OnLeftSubmixStarted(
        _RTL_CRITICAL_SECTION *this,
        struct ISubmixInternal *a2)
{
  _RTL_CRITICAL_SECTION *v4; // rdi
  _RTL_CRITICAL_SECTION *v5; // r14
  int v6; // r9d
  bool v7; // zf
  int v8; // ebx
  __int64 v9; // r8
  WPP_TRACE_CONTROL_BLOCK *v10; // rcx
  int SpinCount; // r12d
  __int64 v13; // rdx
  GUID v14; // [rsp+30h] [rbp-50h]
  GUID v15; // [rsp+40h] [rbp-40h] BYREF
  GUID v16; // [rsp+50h] [rbp-30h]
  GUID ActivityId; // [rsp+60h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+28h]

  v16 = *(GUID *)&this[-2].LockSemaphore;
  ActivityId = v16;
  EtwEventActivityIdControl(4u, &ActivityId);
  v4 = this - 4;
  if ( !CSystemAudioDeviceSharedBase::SubmixInfluencesSaDeviceState((CSystemAudioDeviceSharedBase *)&this[-4], a2) )
  {
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 0x200) != 0
      && WPP_GLOBAL_Control->Level >= 4u )
    {
      WPP_SF_q(WPP_GLOBAL_Control->Logger, 0x19u, (__int64)&WPP_14fbdab4759831348651410bb2c6c307_Traceguids, a2);
    }
    goto LABEL_14;
  }
  v5 = this - 3;
  EnterCriticalSection(this - 3);
  v6 = HIDWORD(this[1].DebugInfo) + 1;
  HIDWORD(this[1].DebugInfo) = v6;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x200) != 0
    && WPP_GLOBAL_Control->Level >= 4u )
  {
    WPP_SF_d(WPP_GLOBAL_Control->Logger, 0x18u, (__int64)&WPP_14fbdab4759831348651410bb2c6c307_Traceguids, v6);
  }
  if ( HIDWORD(this[1].DebugInfo) != 1 )
  {
    goto LABEL_12;
  }
  v7 = LODWORD(this->SpinCount) == 0;
  v14 = *(GUID *)&v4[2].LockSemaphore;
  v15 = v14;
  if ( v7 )
  {
    EtwEventActivityIdControl(4u, &v15);
    v8 = (*(__int64 (__fastcall **)(HANDLE, _QWORD))(*(_QWORD *)v4[4].LockSemaphore + 72LL))(
           v4[4].LockSemaphore,
           (unsigned __int64)&v4[3].SpinCount & ((unsigned __int128)-(__int128)(unsigned __int64)v4 >> 64));
    v10 = WPP_GLOBAL_Control;
    SpinCount = 3;
  }
  else
  {
    EtwEventActivityIdControl(4u, &v15);
    v8 = (*(__int64 (__fastcall **)(HANDLE))(*(_QWORD *)v4[4].LockSemaphore + 96LL))(v4[4].LockSemaphore);
    v10 = WPP_GLOBAL_Control;
    SpinCount = 2;
  }
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && (v10->Flags[0] & 0x200) != 0 )
  {
    v13 = ((v8 >> 31) & 0xFFFFFFFE) + 4;
    if ( v10->Level >= (int)v13 )
    {
      WPP_SF_DDD(
        v10->Logger,
        v13,
        v9,
        v4[4].SpinCount,
        SpinCount,
        v8,
        v14,
        *(_QWORD *)&v15.Data1,
        *(_QWORD *)v15.Data4,
        v16);
    }
  }
  if ( v8 < 0 )
  {
    SpinCount = v4[4].SpinCount;
  }
  LODWORD(v4[4].SpinCount) = SpinCount;
  EtwEventActivityIdControl(4u, &v15);
  if ( v8 >= 0 )
  {
LABEL_12:
    if ( v5 )
    {
      LeaveCriticalSection(v5);
    }
LABEL_14:
    v8 = 0;
    goto LABEL_15;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    643LL,
    (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\systemaudiodevicesharedbase.cpp",
    (const char *)(unsigned int)v8);
  if ( v5 )
  {
    LeaveCriticalSection(v5);
  }
LABEL_15:
  EtwEventActivityIdControl(4u, &ActivityId);
  return (unsigned int)v8;
}
