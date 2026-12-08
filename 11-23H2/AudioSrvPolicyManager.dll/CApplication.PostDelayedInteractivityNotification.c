/*
 * XREFs of ?PostDelayedInteractivityNotification@CApplication@@IEAAJ$$QEAV?$function@$$A6AXXZ@std@@@Z
 * Callers:
 *     ?ProcessInteractivityNotification@CApplicationManager@@QEAAJPEBG_KW4__MIDL___MIDL_itf_playbackmanagerrpc_0000_0000_0001@@K@Z
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_CRITICAL_SECTION@@P6AXPEAU1@@Z$1?LeaveCriticalSection@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??4?$function@$$A6AXXZ@std@@QEAAAEAV01@AEBV01@@Z
 *     ?AudPolicyLogError@@YAXPEBDHJ@Z
 *     ?CleanupDelayedInteractivityNotification@CApplication@@IEAAJXZ
 *     _guard_xfg_dispatch_icall_nop
 *     WPP_SF_d
 *     WPP_SF_S
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CApplication::PostDelayedInteractivityNotification(const wchar_t **this, __int64 a2)
{
  signed int v4; // edi
  _RTL_CRITICAL_SECTION *v5; // rbx
  __int64 v6; // rax
  signed __int32 LastError; // eax
  int v9; // [rsp+50h] [rbp+8h] BYREF
  int v10; // [rsp+54h] [rbp+Ch]
  _RTL_CRITICAL_SECTION *v11; // [rsp+60h] [rbp+18h] BYREF

  v4 = 0;
  v5 = (_RTL_CRITICAL_SECTION *)(this + 62);
  EnterCriticalSection((LPCRITICAL_SECTION)(this + 62));
  v11 = v5;
  CApplication::CleanupDelayedInteractivityNotification(this);
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x40000000) != 0
    && WPP_GLOBAL_Control->Level >= 4u )
  {
    WPP_SF_S(WPP_GLOBAL_Control->Logger, 0x17u, &WPP_d2b18dfaf0d53a5ff7c874f5bc62056c_Traceguids, this[3]);
  }
  if ( this[67]
    || (v6 = (*(__int64 (__fastcall **)(struct CAudioThreadPool *, _QWORD, const wchar_t **))(*(_QWORD *)ThreadPool + 8LL))(
               ThreadPool,
               CApplication::DelayedInteractivityNotificationTimerExpiredCallback,
               this),
        (this[67] = (const wchar_t *)v6) != 0LL) )
  {
    std::function<void (void)>::operator=((__int64)(this + 68), a2);
    v9 = -300000000;
    v10 = -1;
    (*(void (__fastcall **)(struct CAudioThreadPool *, const wchar_t *, int *, _QWORD, int))(*(_QWORD *)ThreadPool + 24LL))(
      ThreadPool,
      this[67],
      &v9,
      0LL,
      100);
  }
  else
  {
    LastError = GetLastError();
    v4 = LastError;
    if ( LastError > 0 )
    {
      v4 = (unsigned __int16)LastError | 0x80070000;
    }
    if ( v4 < 0 )
    {
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && (WPP_GLOBAL_Control->Flags[0] & 0x40000000) != 0
        && WPP_GLOBAL_Control->Level >= 2u )
      {
        WPP_SF_d(WPP_GLOBAL_Control->Logger, 0x18u, &WPP_d2b18dfaf0d53a5ff7c874f5bc62056c_Traceguids, v4);
      }
      AudPolicyLogError("CApplication::PostDelayedInteractivityNotification", 1451, v4);
    }
  }
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>(&v11);
  return (unsigned int)v4;
}
