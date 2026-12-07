/*
 * XREFs of ?Stop@CAudioPump@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$com_ptr_t@UIAudioVirtualProtectedOutput@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?AERTGetDLLRTHeap@@YAPEAXXZ
 *     ?AERTUnlockHeap@@YAJPEAX@Z
 *     ?AERTUnlockModuleSection@@YAJPEAX@Z
 *     ?CancelTimer@CAudioPump@@AEAAXPEAX@Z
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_RTL_CRITICAL_SECTION@@P6AXPEAU1@@Z$1?LeaveCriticalSection@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_RTL_CRITICAL_SECTION@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SignalAndWaitForThread@CAudioPump@@AEAAXXZ
 *     _guard_xfg_dispatch_icall_nop
 *     McTemplateU0pqx_EtwEventWriteTransfer
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CAudioPump::Stop(CAudioPump *this)
{
  _RTL_CRITICAL_SECTION *v2; // rbx
  _RTL_CRITICAL_SECTION *v3; // rbx
  CAudioPump *v4; // rcx
  unsigned int v5; // edi
  void *v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // rdx
  void *v9; // rcx
  void *v10; // rax
  __int64 v11; // rdx
  __int64 v12; // r8
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  LPCRITICAL_SECTION lpCriticalSection; // [rsp+40h] [rbp+8h] BYREF
  __int64 v16; // [rsp+48h] [rbp+10h] BYREF

  v16 = 0LL;
  v2 = (_RTL_CRITICAL_SECTION *)((char *)this + 160);
  EnterCriticalSection((LPCRITICAL_SECTION)this + 4);
  lpCriticalSection = v2;
  v3 = (_RTL_CRITICAL_SECTION *)((char *)this + 120);
  EnterCriticalSection((LPCRITICAL_SECTION)this + 3);
  *((_BYTE *)this + 76) = 1;
  wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>::reset(
    &lpCriticalSection,
    0LL);
  if ( *((_BYTE *)this + 72) )
  {
    if ( ((*((_QWORD *)this + 14) + 1LL) & 0xFFFFFFFFFFFFFFFEuLL) != 0 )
    {
      CAudioPump::CancelTimer(v4, *((void **)this + 34));
      if ( (byte_1400D09C1 & 4) != 0 )
      {
        McTemplateU0pqx_EtwEventWriteTransfer(v7, (__int64)v6, (__int64)this, 9);
      }
      CAudioPump::SignalAndWaitForThread(this, v6);
      _InterlockedExchange64((volatile __int64 *)this + 45, 0LL);
      v9 = (void *)*((_QWORD *)this + 38);
      *((_QWORD *)this + 38) = 0LL;
      if ( v9 )
      {
        (*(void (__fastcall **)(void *))(*(_QWORD *)v9 + 16LL))(v9);
      }
      if ( *((_BYTE *)this + 301) )
      {
        AERTUnlockModuleSection(v9);
        *((_BYTE *)this + 301) = 0;
      }
      if ( *((_BYTE *)this + 300) )
      {
        v10 = (void *)AERTGetDLLRTHeap();
        AERTUnlockHeap(v10, v11, v12);
        *((_BYTE *)this + 300) = 0;
      }
      if ( (byte_1400D09C1 & 4) != 0 )
      {
        McTemplateU0pqx_EtwEventWriteTransfer((__int64)v9, v8, (__int64)this, 2);
      }
      if ( this != (CAudioPump *)-120LL )
      {
        LeaveCriticalSection((LPCRITICAL_SECTION)this + 3);
      }
      if ( lpCriticalSection )
      {
        LeaveCriticalSection(lpCriticalSection);
      }
      v5 = 0;
    }
    else
    {
      if ( this != (CAudioPump *)-120LL )
      {
        LeaveCriticalSection((LPCRITICAL_SECTION)this + 3);
      }
      if ( lpCriticalSection )
      {
        LeaveCriticalSection(lpCriticalSection);
      }
      v5 = -2005139433;
    }
  }
  else
  {
    v5 = -2005139437;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1104LL,
      (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\audiopump.cpp",
      (const char *)0x887C0013LL);
    if ( v3 )
    {
      LeaveCriticalSection(v3);
    }
    if ( lpCriticalSection )
    {
      LeaveCriticalSection(lpCriticalSection);
    }
  }
  wil::com_ptr_t<IAudioVirtualProtectedOutput,wil::err_returncode_policy>::~com_ptr_t<IAudioVirtualProtectedOutput,wil::err_returncode_policy>(&v16);
  return v5;
}
