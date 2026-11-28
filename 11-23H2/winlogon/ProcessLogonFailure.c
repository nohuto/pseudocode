/*
 * XREFs of ProcessLogonFailure @ 0x1400A80DC
 * Callers:
 *     ?EASApplyLogonPolicy@@YAKPEAXKK0KJPEAVCFveAutoPtr@@0PEAH@Z @ 0x1400A6104 (-EASApplyLogonPolicy@@YAKPEAXKK0KJPEAVCFveAutoPtr@@0PEAH@Z.c)
 * Callees:
 *     GetMaxDevicePasswordFailedAttempts @ 0x1400126D8 (GetMaxDevicePasswordFailedAttempts.c)
 *     WPP_SF_ @ 0x14001B790 (WPP_SF_.c)
 *     WPP_SF_D @ 0x14002E280 (WPP_SF_D.c)
 *     LockAndRebootDevice @ 0x1400A7964 (LockAndRebootDevice.c)
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@PEAXPEBG2@Z @ 0x1400A83C4 (-WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@PEAXPEBG2@Z.c)
 *     ?GetFailedCountForSID@CFveAutoPtr@@QEAAKPEAXPEAK@Z @ 0x1400AEAB0 (-GetFailedCountForSID@CFveAutoPtr@@QEAAKPEAXPEAK@Z.c)
 *     ?SetFailedCountForSID@CFveAutoPtr@@QEAAKPEAXKPEAH@Z @ 0x1400AF644 (-SetFailedCountForSID@CFveAutoPtr@@QEAAKPEAXKPEAH@Z.c)
 */

__int64 __fastcall ProcessLogonFailure(
        CFveAutoPtr *this,
        PSID pSid,
        unsigned __int16 *a3,
        unsigned __int16 *a4,
        int a5,
        _DWORD *a6)
{
  _DWORD *v6; // r13
  unsigned int FailedCountForSID; // ebx
  unsigned int v13; // ebx
  PSID v14; // rcx
  unsigned int MaxDevicePasswordFailedAttempts; // eax
  unsigned int v16; // edi
  CUser *v17; // rax
  __int64 v18; // rdx
  unsigned int v19; // esi

  v6 = a6;
  LODWORD(a6) = 0;
  *v6 = 0;
  FailedCountForSID = CFveAutoPtr::GetFailedCountForSID(this, pSid, (unsigned int *)&a6);
  if ( FailedCountForSID )
  {
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 53LL, (__int64)&WPP_8d12472ee3e0397472f1167aeb1d1409_Traceguids);
    }
    return FailedCountForSID;
  }
  v13 = (unsigned int)a6;
  if ( (int)a6 + 1 >= (unsigned int)a6 )
    v13 = (_DWORD)a6 + 1;
  v14 = 0LL;
  if ( !a5 )
    v14 = pSid;
  MaxDevicePasswordFailedAttempts = GetMaxDevicePasswordFailedAttempts(v14);
  v16 = MaxDevicePasswordFailedAttempts;
  if ( !MaxDevicePasswordFailedAttempts )
    return 0LL;
  if ( v13 >= MaxDevicePasswordFailedAttempts )
  {
    v17 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 4u )
    {
      goto LABEL_29;
    }
    v18 = 54LL;
LABEL_28:
    WPP_SF_(*((_QWORD *)v17 + 2), v18, (__int64)&WPP_8d12472ee3e0397472f1167aeb1d1409_Traceguids);
LABEL_29:
    LockAndRebootDevice(this, pSid, a3, a4);
    return 0LL;
  }
  v19 = CFveAutoPtr::SetFailedCountForSID(this, pSid, v13, (int *)&a6);
  if ( !v19 )
  {
    if ( !(_DWORD)a6 )
    {
      if ( v16 < 2 || v13 >= v16 - 2 )
      {
        *v6 = 1;
        WLEventWrite(&WLEvt_EASSpeedBumpReachedWarning_Info, pSid, a3, a4);
      }
      return 0LL;
    }
    v17 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 4u )
    {
      goto LABEL_29;
    }
    v18 = 56LL;
    goto LABEL_28;
  }
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 55LL, (__int64)&WPP_8d12472ee3e0397472f1167aeb1d1409_Traceguids);
  }
  return v19;
}
