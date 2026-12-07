/*
 * XREFs of ?WLGeneric_AppLauncher_Enter@@YAXPEAU_StateMachineCallContext@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@@Z
 *     ?CreateProcessW@CUser@@QEAAKPEBGPEAGKPEAU_STARTUPINFOW@@PEAU_PROCESS_INFORMATION@@H@Z
 *     ?GetPwdResetInfo@CUser@@QEAAJPEAU_FILETIME@@PEAPEAG@Z
 *     ?IsTaskMgrDisabled@CUser@@QEAAHXZ
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     ?WlRemindersDisplay@@YAKW4WlReminderType@@PEAX1H@Z
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     memset_0
 *     UHHeapFree
 *     WLGetTSActivityId
 *     WPP_SF_
 *     WPP_SF_L
 *     WPP_SF_l
 */

void __fastcall WLGeneric_AppLauncher_Enter(struct _StateMachineCallContext *a1)
{
  CUser *v2; // rbx
  int v3; // esi
  __int64 v4; // r15
  int v5; // ecx
  NTSTATUS PwdResetInfo; // eax
  ULONG v7; // eax
  char *v8; // rbx
  int v9; // eax
  unsigned __int16 *v10; // rcx
  __int64 v11; // rcx
  int v12; // [rsp+54h] [rbp-124h] BYREF
  unsigned __int16 *v13; // [rsp+58h] [rbp-120h] BYREF
  int v14; // [rsp+60h] [rbp-118h] BYREF
  __int64 v15; // [rsp+68h] [rbp-110h] BYREF
  struct _FILETIME v16; // [rsp+70h] [rbp-108h] BYREF
  unsigned __int16 *v17; // [rsp+78h] [rbp-100h]
  struct _StateMachineCallContext *v18; // [rsp+80h] [rbp-F8h]
  struct _PROCESS_INFORMATION v19; // [rsp+88h] [rbp-F0h] BYREF
  struct _STARTUPINFOW v20; // [rsp+A0h] [rbp-D8h] BYREF
  GUID v21; // [rsp+110h] [rbp-68h] BYREF
  unsigned __int16 v22[24]; // [rsp+120h] [rbp-58h] BYREF

  v18 = a1;
  v2 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xFDu, (__int64)&WPP_35d8a26df2733280af40fbd5fbc99f6b_Traceguids);
    v2 = WPP_GLOBAL_Control;
  }
  v3 = 0;
  v14 = -1;
  memset_0(&v20, 0, sizeof(v20));
  v4 = *((_QWORD *)a1 + 1);
  v16 = 0LL;
  v13 = 0LL;
  v5 = *((_DWORD *)a1 + 12);
  if ( v5 )
  {
    if ( v5 == 1 )
    {
      if ( v2 != (CUser *)&WPP_GLOBAL_Control && (*((_BYTE *)v2 + 28) & 1) != 0 && *((_BYTE *)v2 + 25) >= 5u )
      {
        WPP_SF_(*((_QWORD *)v2 + 2), 0x101u, (__int64)&WPP_35d8a26df2733280af40fbd5fbc99f6b_Traceguids);
      }
      PwdResetInfo = CUser::GetPwdResetInfo(*(CUser **)(v4 + 32), &v16, &v13);
      if ( PwdResetInfo >= 0 )
      {
        v3 = WlRemindersDisplay(11, (unsigned __int16 *)&v14, v13, 0);
      }
      else
      {
        v7 = RtlNtStatusToDosError(PwdResetInfo);
        v3 = v7;
        if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_l(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0x102u,
            (__int64)&WPP_35d8a26df2733280af40fbd5fbc99f6b_Traceguids,
            v7);
        }
      }
    }
  }
  else
  {
    if ( v2 != (CUser *)&WPP_GLOBAL_Control && (*((_BYTE *)v2 + 28) & 1) != 0 && *((_BYTE *)v2 + 25) >= 5u )
    {
      WPP_SF_L(
        *((_QWORD *)v2 + 2),
        0xFEu,
        (__int64)&WPP_35d8a26df2733280af40fbd5fbc99f6b_Traceguids,
        *((_DWORD *)a1 + 13));
    }
    if ( (unsigned int)CUser::IsTaskMgrDisabled(*(HKEY **)(v4 + 32)) )
    {
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xFFu, (__int64)&WPP_35d8a26df2733280af40fbd5fbc99f6b_Traceguids);
      }
    }
    else
    {
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x100u, (__int64)&WPP_35d8a26df2733280af40fbd5fbc99f6b_Traceguids);
      }
      v20.cb = 104;
      v20.dwFlags = 1;
      v20.wShowWindow = 5;
      v20.lpDesktop = 0LL;
      v8 = 0LL;
      v17 = 0LL;
      if ( *((_DWORD *)a1 + 13) )
      {
        v9 = StringCchPrintfW(v22, 27LL, L"launchtm.exe /%lu");
        v10 = v22;
        if ( v9 < 0 )
        {
          v10 = 0LL;
        }
        v8 = (char *)v10;
        v17 = v10;
      }
      v3 = CUser::CreateProcessW(*(CUser **)(v4 + 32), (const char *)L"launchtm.exe", v8, 0, &v20, &v19, 0);
      if ( !v3 )
      {
        CloseHandle(v19.hThread);
        CloseHandle(v19.hProcess);
      }
    }
  }
  if ( v13 )
  {
    UHHeapFree((void **)&v13);
  }
  if ( *((_DWORD *)a1 + 12) == 1 )
  {
    WLGetTSActivityId(&v21);
    if ( (unsigned int)dword_1400DE788 > 5 )
    {
      if ( tlgKeywordOn((__int64)&dword_1400DE788, 0x400000000000LL) )
      {
        v12 = v3;
        v15 = 0x1000000LL;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>>(
          v11,
          byte_1400C5B3A,
          &v21,
          0LL,
          (__int64)&v15,
          (__int64)&v12);
      }
    }
  }
  WlStateMachineSetSignal(0, 0LL);
}
