/*
 * XREFs of ?SetSmtcSubscriptionState@CApplicationManager@@QEAAJPEAVCProcess@@W4__MIDL___MIDL_itf_audiosrv_0000_0000_0005@@H@Z
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_5d23040e3cc104b729db1f2fc579e0ae__void_::_Do_call
 * Callees:
 *     ?AudPolicyLogError@@YAXPEBDHJ@Z
 *     ?Register@CApplicationManager@@IEAAJPEAVCProcess@@@Z
 *     ?SetHasSmtcSubscription@CProcess@@UEAAXW4__MIDL___MIDL_itf_audiosrv_0000_0000_0005@@H@Z
 *     WPP_SF_d
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CApplicationManager::SetSmtcSubscriptionState(__int64 a1, struct CProcess *a2, int a3, int a4)
{
  CApplicationManager *v7; // rbx
  _RTL_CRITICAL_SECTION *v8; // rdi
  int v9; // ebx

  v7 = g_ApplicationManager;
  v8 = (_RTL_CRITICAL_SECTION *)((char *)g_ApplicationManager + 32);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)g_ApplicationManager + 32));
  v9 = CApplicationManager::Register(v7, a2);
  if ( v9 < 0 )
  {
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xFu, &WPP_59e035d602913b4e0b92a83edb8064c8_Traceguids, v9);
    }
    AudPolicyLogError("CApplicationManager::SetSmtcSubscriptionState", 647, v9);
  }
  else
  {
    CProcess::SetHasSmtcSubscription((__int64)a2, a3, a4);
  }
  if ( v8 )
  {
    LeaveCriticalSection(v8);
  }
  return (unsigned int)v9;
}
