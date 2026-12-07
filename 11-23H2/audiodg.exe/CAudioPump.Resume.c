/*
 * XREFs of ?Resume@CAudioPump@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$com_ptr_t@UIAudioVirtualProtectedOutput@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?Log_IfFailedMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ
 *     ?ResetEvent@details@wil@@YAXPEAX@Z
 *     ?SetEvent@details@wil@@YAXPEAX@Z
 *     ?SetTimer@CAudioPump@@AEAAJPEAX_J_N@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     _tlgWriteTransfer_EtwEventWriteTransfer
 */

__int64 __fastcall CAudioPump::Resume(CAudioPump *this)
{
  _RTL_CRITICAL_SECTION *v1; // r14
  __int32 v3; // ebp
  unsigned int (__fastcall **v4)(CAudioPump *); // rsi
  void *v5; // rdx
  int v6; // edi
  void *v8; // rdx
  void *v9; // rdx
  _DWORD *v10; // rcx
  wil::details *v11; // rcx
  const char *v12; // [rsp+28h] [rbp-60h]
  __int64 v13; // [rsp+30h] [rbp-58h] BYREF
  HANDLE Handles[2]; // [rsp+38h] [rbp-50h] BYREF
  _EVENT_DATA_DESCRIPTOR v15; // [rsp+48h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  v13 = 0LL;
  v1 = (_RTL_CRITICAL_SECTION *)((char *)this + 120);
  EnterCriticalSection((LPCRITICAL_SECTION)this + 3);
  *((_DWORD *)this + 79) = 40;
  v3 = _InterlockedExchange((volatile __int32 *)this + 78, 2);
  if ( v3 == 2 )
  {
    goto LABEL_6;
  }
  v4 = (unsigned int (__fastcall **)(CAudioPump *))((char *)this + 208);
  if ( *((_BYTE *)this + 4656) && CAudioPump::OutputPumpWorkRoutine == *v4 )
  {
    *((_BYTE *)this + 4657) = 0;
  }
  v6 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 25) + 48LL))(*((_QWORD *)this + 25));
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Log_IfFailedMsg(
      retaddr,
      (void *)0x4FC,
      (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\audiopump.cpp",
      (const char *)(unsigned int)v6,
      (__int64)"SetPinActive failed",
      v12);
    if ( v6 != -2147467259 )
    {
      _InterlockedExchange((volatile __int32 *)this + 78, v3);
    }
  }
  else
  {
    if ( *((_BYTE *)this + 4656) && CAudioPump::OutputPumpWorkRoutine == *v4 )
    {
      wil::details::ResetEvent(*((wil::details **)this + 51), v5);
      wil::details::SetEvent(*((wil::details **)this + 33), v8);
      Handles[0] = *((HANDLE *)this + 32);
      Handles[1] = *((HANDLE *)this + 51);
      WaitForMultipleObjects(2u, Handles, 0, 0xFFFFFFFF);
      if ( *((_BYTE *)this + 4658) )
      {
        v10 = (_DWORD *)*((_QWORD *)this + 593);
        if ( *v10 > 5u )
        {
          tlgWriteTransfer_EtwEventWriteTransfer((__int64)v10, (unsigned __int8 *)dword_1400B4C74, 0LL, 0LL, 2u, &v15);
        }
        v11 = (wil::details *)*((_QWORD *)this + 36);
        *((_BYTE *)this + 4658) = 0;
        wil::details::SetEvent(v11, v9);
      }
      goto LABEL_7;
    }
    if ( (int)CAudioPump::SetTimer(
                this,
                *((void **)this + 34),
                *((_QWORD *)this + 12) * ((*((_QWORD *)this + 36) != 0LL) + 1LL),
                1) >= 0 )
    {
LABEL_6:
      v6 = 0;
      goto LABEL_7;
    }
    if ( (*(int (__fastcall **)(_QWORD))(**((_QWORD **)this + 25) + 40LL))(*((_QWORD *)this + 25)) >= 0 )
    {
      _InterlockedExchange((volatile __int32 *)this + 78, 0);
    }
  }
LABEL_7:
  if ( v1 )
  {
    LeaveCriticalSection(v1);
  }
  wil::com_ptr_t<IAudioVirtualProtectedOutput,wil::err_returncode_policy>::~com_ptr_t<IAudioVirtualProtectedOutput,wil::err_returncode_policy>(&v13);
  return (unsigned int)v6;
}
