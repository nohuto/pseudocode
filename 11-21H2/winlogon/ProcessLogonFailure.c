/*
 * XREFs of ProcessLogonFailure @ 0x140090980
 * Callers:
 *     ?EASApplyLogonPolicy@@YAKPEAXKK0KJPEAVCFveAutoPtr@@0PEAH@Z @ 0x14008E99C (-EASApplyLogonPolicy@@YAKPEAXKK0KJPEAVCFveAutoPtr@@0PEAH@Z.c)
 * Callees:
 *     WPP_SF_ @ 0x14000F060 (WPP_SF_.c)
 *     GetMaxDevicePasswordFailedAttempts @ 0x140013BB8 (GetMaxDevicePasswordFailedAttempts.c)
 *     WPP_SF_D @ 0x140021D1C (WPP_SF_D_ea_140021D1C.c)
 *     LockAndRebootDevice @ 0x140090208 (LockAndRebootDevice.c)
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@PEAXPEBG2@Z @ 0x140090C64 (-WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@PEAXPEBG2@Z.c)
 *     ?GetFailedCountForSID@CFveAutoPtr@@QEAAKPEAXPEAK@Z @ 0x14009718C (-GetFailedCountForSID@CFveAutoPtr@@QEAAKPEAXPEAK@Z.c)
 *     ?SetFailedCountForSID@CFveAutoPtr@@QEAAKPEAXKPEAH@Z @ 0x140097D18 (-SetFailedCountForSID@CFveAutoPtr@@QEAAKPEAXKPEAH@Z.c)
 */

__int64 __fastcall ProcessLogonFailure(
        CFveAutoPtr *this,
        void *a2,
        unsigned __int16 *a3,
        unsigned __int16 *a4,
        int a5,
        _DWORD *a6)
{
  _DWORD *v6; // r15
  unsigned int FailedCountForSID; // eax
  __int64 v12; // rdx
  unsigned int v13; // r8d
  unsigned int v14; // ebx
  unsigned int v16; // ebx
  void *v17; // rcx
  unsigned int MaxDevicePasswordFailedAttempts; // eax
  unsigned int v19; // edi
  CUser *v20; // rax
  __int64 v21; // rdx
  unsigned int v22; // eax
  unsigned int v23; // esi

  v6 = a6;
  LODWORD(a6) = 0;
  *v6 = 0;
  FailedCountForSID = CFveAutoPtr::GetFailedCountForSID(this, a2, (unsigned int *)&a6);
  v14 = FailedCountForSID;
  if ( FailedCountForSID )
  {
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_D(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        53LL,
        &WPP_8d12472ee3e0397472f1167aeb1d1409_Traceguids,
        FailedCountForSID);
    }
    return v14;
  }
  v16 = (unsigned int)a6;
  v17 = 0LL;
  if ( (int)a6 + 1 >= (unsigned int)a6 )
    v16 = (_DWORD)a6 + 1;
  if ( !a5 )
    v17 = a2;
  MaxDevicePasswordFailedAttempts = GetMaxDevicePasswordFailedAttempts(v17, v12, v13);
  v19 = MaxDevicePasswordFailedAttempts;
  if ( !MaxDevicePasswordFailedAttempts )
    return 0LL;
  if ( v16 >= MaxDevicePasswordFailedAttempts )
  {
    v20 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 4u )
    {
      goto LABEL_29;
    }
    v21 = 54LL;
LABEL_28:
    WPP_SF_(*((_QWORD *)v20 + 2), v21, &WPP_8d12472ee3e0397472f1167aeb1d1409_Traceguids);
LABEL_29:
    LockAndRebootDevice(this, a2, a3, a4);
    return 0LL;
  }
  v22 = CFveAutoPtr::SetFailedCountForSID(this, a2, v16, (int *)&a6);
  v23 = v22;
  if ( !v22 )
  {
    if ( !(_DWORD)a6 )
    {
      if ( v19 < 2 || v16 >= v19 - 2 )
      {
        *v6 = 1;
        WLEventWrite(&WLEvt_EASSpeedBumpReachedWarning_Info, a2, a3, a4);
      }
      return 0LL;
    }
    v20 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 4u )
    {
      goto LABEL_29;
    }
    v21 = 56LL;
    goto LABEL_28;
  }
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 55LL, &WPP_8d12472ee3e0397472f1167aeb1d1409_Traceguids, v22);
  }
  return v23;
}
