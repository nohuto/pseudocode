/*
 * XREFs of ?OnLeftSubmixStopped@CSystemAudioDeviceSharedBase@@UEAAJPEAUISubmixInternal@@@Z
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

__int64 __fastcall CSystemAudioDeviceSharedBase::OnLeftSubmixStopped(
        CSystemAudioDeviceSharedBase *this,
        struct ISubmixInternal *a2)
{
  int v4; // r14d
  int v5; // r9d
  int v6; // ebx
  __int64 v8; // r8
  __int64 v9; // rdx
  GUID v10; // [rsp+30h] [rbp-78h]
  GUID v11; // [rsp+40h] [rbp-68h] BYREF
  GUID v12; // [rsp+50h] [rbp-58h]
  GUID ActivityId; // [rsp+60h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+0h]

  v12 = *(GUID *)((char *)this - 56);
  ActivityId = v12;
  EtwEventActivityIdControl(4u, &ActivityId);
  if ( !CSystemAudioDeviceSharedBase::SubmixInfluencesSaDeviceState(
          (CSystemAudioDeviceSharedBase *)((char *)this - 160),
          a2) )
  {
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x200) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_q(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x1Bu,
        (__int64)&WPP_14fbdab4759831348651410bb2c6c307_Traceguids,
        a2);
    }
    goto LABEL_8;
  }
  EnterCriticalSection((LPCRITICAL_SECTION)this - 3);
  v4 = 1;
  v5 = *((_DWORD *)this + 11) - 1;
  *((_DWORD *)this + 11) = v5;
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x200) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x1Au, (__int64)&WPP_14fbdab4759831348651410bb2c6c307_Traceguids, v5);
  }
  if ( *((_DWORD *)this + 11) )
  {
    goto LABEL_5;
  }
  v10 = *(GUID *)((char *)this - 56);
  v11 = v10;
  EtwEventActivityIdControl(4u, &v11);
  v6 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 3) + 88LL))(*((_QWORD *)this + 3));
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x200) != 0 )
  {
    v9 = ((v6 >> 31) & 0xFFFFFFFE) + 4;
    if ( *((unsigned __int8 *)WPP_GLOBAL_Control + 25) >= (int)v9 )
    {
      WPP_SF_DDD(*((_QWORD *)WPP_GLOBAL_Control + 2), v9, v8, *((_DWORD *)this + 8), 1, v6, v10);
    }
  }
  if ( v6 < 0 )
  {
    v4 = *((_DWORD *)this + 8);
  }
  *((_DWORD *)this + 8) = v4;
  EtwEventActivityIdControl(4u, &v11);
  if ( v6 >= 0 )
  {
LABEL_5:
    if ( this != (CSystemAudioDeviceSharedBase *)120 )
    {
      LeaveCriticalSection((LPCRITICAL_SECTION)this - 3);
    }
LABEL_8:
    v6 = 0;
    goto LABEL_9;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    676LL,
    (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\systemaudiodevicesharedbase.cpp",
    (const char *)(unsigned int)v6);
  if ( this != (CSystemAudioDeviceSharedBase *)120 )
  {
    LeaveCriticalSection((LPCRITICAL_SECTION)this - 3);
  }
LABEL_9:
  EtwEventActivityIdControl(4u, &ActivityId);
  return (unsigned int)v6;
}
