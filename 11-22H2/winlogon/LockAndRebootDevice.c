/*
 * XREFs of LockAndRebootDevice @ 0x1400A6824
 * Callers:
 *     ?EASTamperingDetected@@YAKPEAVCFveAutoPtr@@PEAH@Z @ 0x1400A526C (-EASTamperingDetected@@YAKPEAVCFveAutoPtr@@PEAH@Z.c)
 *     ProcessLogonFailure @ 0x1400A6F9C (ProcessLogonFailure.c)
 * Callees:
 *     WPP_SF_ @ 0x14001B780 (WPP_SF_.c)
 *     WPP_SF_D @ 0x14002E270 (WPP_SF_D.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x140056510 (_guard_xfg_dispatch_icall_nop.c)
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@PEAXPEBG2@Z @ 0x1400A7284 (-WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@PEAXPEBG2@Z.c)
 *     ?ClearAllFailedCounts@CFveAutoPtr@@QEAAKXZ @ 0x1400AD3E4 (-ClearAllFailedCounts@CFveAutoPtr@@QEAAKXZ.c)
 *     ?Free@CFveAutoPtr@@AEAAXXZ @ 0x1400AD81C (-Free@CFveAutoPtr@@AEAAXXZ.c)
 */

int __fastcall LockAndRebootDevice(CFveAutoPtr *this, PSID pSid, unsigned __int16 *a3, unsigned __int16 *a4)
{
  CUser *v8; // rcx
  __int64 v9; // rdx
  int result; // eax

  v8 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 45LL, (__int64)&WPP_8d12472ee3e0397472f1167aeb1d1409_Traceguids);
    v8 = WPP_GLOBAL_Control;
  }
  if ( !*(_DWORD *)this )
  {
LABEL_9:
    if ( v8 != (CUser *)&WPP_GLOBAL_Control && (*((_DWORD *)v8 + 7) & 0x1000) != 0 && *((_BYTE *)v8 + 25) >= 2u )
    {
      v9 = 47LL;
LABEL_18:
      WPP_SF_D(*((_QWORD *)v8 + 2), v9, (__int64)&WPP_8d12472ee3e0397472f1167aeb1d1409_Traceguids);
      goto LABEL_19;
    }
    goto LABEL_19;
  }
  if ( *((_DWORD *)this + 1)
    && (*(unsigned int (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 16) + 32LL))(
         *((_QWORD *)this + 16),
         *((_QWORD *)this + 15)) )
  {
    v8 = WPP_GLOBAL_Control;
    goto LABEL_9;
  }
  if ( CFveAutoPtr::ClearAllFailedCounts(this) )
  {
    v8 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v9 = 46LL;
      goto LABEL_18;
    }
  }
LABEL_19:
  CFveAutoPtr::Free(this);
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 48LL, (__int64)&WPP_8d12472ee3e0397472f1167aeb1d1409_Traceguids);
  }
  WLEventWrite(&WLEvt_EASDeviceRebootWarning_Info, pSid, a3, a4);
  result = ExitWindowsEx(0x16u, 0x20013u);
  if ( !result )
  {
    result = (int)WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      GetLastError();
      return WPP_SF_D(
               *((_QWORD *)WPP_GLOBAL_Control + 2),
               49LL,
               (__int64)&WPP_8d12472ee3e0397472f1167aeb1d1409_Traceguids);
    }
  }
  return result;
}
