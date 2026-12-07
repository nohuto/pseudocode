/*
 * XREFs of ?HandleSessionBusyOptions@@YAJPEAU_WLSM_GLOBAL_CONTEXT@@PEAXKK@Z
 * Callers:
 *     ?WLGeneric_FindDestinationSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 * Callees:
 *     ??$?8V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?WLFreeUniqueAny@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@YA_NAEBV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?WLFreeUniqueAny@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@$$T@Z
 *     ??$UserSessionBusyWithBlockedSubscriber@AEAKAEAIAEAY0BAE@GAEAHAEAK@WinlogonProvider@@SAXAEAKAEAIAEAY0BAE@GAEAH0@Z
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?WLFreeUniqueAny@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ?AllocAndLoadString@@YAPEAGIPEAVCUser@@@Z
 *     ?ImpersonateUser@CUser@@QEAAKH@Z
 *     ?IsBoundToConsole@CSession@@QEAAHXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z
 *     ?StopImpersonating@CUser@@QEAAKXZ
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     ?ToResetTimeout@@YAKXZ
 *     ?ToSetTimeout@@YAKKU_StateMachineSignalData@@@Z
 *     ?WlDisplayMessage@@YAKPEBG0IPEAI@Z
 *     ?WlDisplayStatus@@YAKPEBGW4_WLUI_STATE@@K@Z
 *     __security_check_cookie
 *     IsWinStationConnectAndLockDesktopPresent
 *     memset_0
 *     MicrosoftTelemetryAssertTriggeredArgs
 *     WPP_SF_
 *     WPP_SF_D
 *     WPP_SF_d
 */

__int64 __fastcall HandleSessionBusyOptions(CUser **a1, __int64 a2, int a3, unsigned int a4)
{
  ULONGLONG TickCount64; // rax
  __int64 v10; // rdx
  ULONGLONG v11; // r15
  const unsigned __int16 *v12; // rsi
  unsigned int v13; // esi
  const char *v14; // rdi
  const char *v15; // rbx
  CUser *v16; // rcx
  __int64 v17; // rdx
  __int64 v18; // r9
  int v19; // eax
  CSession *v20; // rcx
  BOOL IsBoundToConsole; // eax
  unsigned int v22; // edi
  const char *v23; // r9
  __int64 v24; // rdx
  unsigned int v25; // edi
  unsigned int v26; // ebx
  unsigned int v27[2]; // [rsp+20h] [rbp-E0h]
  int v28; // [rsp+30h] [rbp-D0h] BYREF
  int v29; // [rsp+34h] [rbp-CCh] BYREF
  unsigned int v30; // [rsp+38h] [rbp-C8h] BYREF
  int v31[2]; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int16 *v32; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v33; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int16 *String; // [rsp+58h] [rbp-A8h] BYREF
  __int128 v35; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v36; // [rsp+70h] [rbp-90h]
  __int64 v37; // [rsp+90h] [rbp-70h]
  _BYTE v38[528]; // [rsp+A0h] [rbp-60h] BYREF
  unsigned __int16 v39[264]; // [rsp+2B0h] [rbp+1B0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+518h] [rbp+418h]

  LODWORD(v32) = a4;
  v30 = 0;
  v29 = 0;
  memset_0(v38, 0, 0x208uLL);
  memset_0(v39, 0, 0x208uLL);
  v28 = 0;
  v33 = 0LL;
  if ( a3 != 1 )
  {
    MicrosoftTelemetryAssertTriggeredArgs((__int64)"lsm.dll", a3, 0);
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x6Bu,
        (__int64)&WPP_35d8a26df2733280af40fbd5fbc99f6b_Traceguids,
        a3);
    }
    return 2147942487LL;
  }
  if ( (unsigned __int8)WinStationGetLastWinlogonNotification(
                          a4,
                          (__int64)&v29,
                          (__int64)v38,
                          (__int64)&v28,
                          (__int64)&v33) )
  {
    TickCount64 = GetTickCount64();
    v10 = ((TickCount64 - v33) * (unsigned __int128)0x179EC9CBD821DC3BuLL) >> 64;
    v11 = (v10 + ((TickCount64 - v33 - v10) >> 1)) >> 15;
    v31[0] = v11;
    WinlogonProvider::UserSessionBusyWithBlockedSubscriber<unsigned long &,unsigned int &,unsigned short (&)[260],int &,unsigned long &>(
      (int *)&v32,
      &v29,
      (__int64)v38,
      &v28,
      v31);
    CUser::ImpersonateUser(a1[4], 0);
    String = AllocAndLoadString(0x837u, (HANDLE *)a1[4]);
    v12 = String;
    if ( wil::operator==<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void WLFreeUniqueAny(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&String) )
    {
      v13 = -2147024882;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        2691LL,
        (__int64)"clientcore\\ds\\security\\umstartup\\winlogon\\core\\logon.cxx",
        (const char *)0x8007000ELL);
LABEL_45:
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void WLFreeUniqueAny(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void WLFreeUniqueAny(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&String);
      return v13;
    }
    *(_QWORD *)v31 = AllocAndLoadString(0x838u, (HANDLE *)a1[4]);
    v14 = *(const char **)v31;
    if ( wil::operator==<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void WLFreeUniqueAny(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(v31) )
    {
      v13 = -2147024882;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        2694LL,
        (__int64)"clientcore\\ds\\security\\umstartup\\winlogon\\core\\logon.cxx",
        (const char *)0x8007000ELL);
LABEL_44:
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void WLFreeUniqueAny(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void WLFreeUniqueAny(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)v31);
      goto LABEL_45;
    }
    v32 = AllocAndLoadString(0x3F0u, (HANDLE *)a1[4]);
    v15 = (const char *)v32;
    if ( wil::operator==<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void WLFreeUniqueAny(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&v32) )
    {
      v13 = -2147024882;
      v17 = 2697LL;
      v18 = 2147942414LL;
    }
    else
    {
      CUser::StopImpersonating(v16);
      v27[0] = v11;
      v19 = StringCchPrintfW(v39, 260LL, v12, v38, *(_QWORD *)v27);
      v13 = v19;
      if ( v19 >= 0 )
      {
        v20 = a1[2];
        v37 = 0LL;
        IsBoundToConsole = CSession::IsBoundToConsole(v20);
        v35 = 0LL;
        v36 = v37;
        ToSetTimeout(IsBoundToConsole ? 120000 : 30000, (__int64)&v35);
        v22 = WlDisplayMessage((const char *)v39, v14, 260, &v30);
        ToResetTimeout();
        if ( v22 )
        {
          if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            WPP_SF_D(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              0x6Du,
              (__int64)&WPP_35d8a26df2733280af40fbd5fbc99f6b_Traceguids,
              v22);
          }
          v23 = (const char *)v22;
          v24 = 2711LL;
        }
        else if ( IsWinStationConnectAndLockDesktopPresent() && (v25 = WinStationReportUIResult(a2, v30, a4)) != 0 )
        {
          if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            WPP_SF_D(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              0x6Eu,
              (__int64)&WPP_35d8a26df2733280af40fbd5fbc99f6b_Traceguids,
              v25);
          }
          v23 = (const char *)v25;
          v24 = 2721LL;
        }
        else
        {
          v26 = WlDisplayStatus(v15, 2, 0x10u);
          if ( !v26 )
          {
            v13 = 0;
            goto LABEL_43;
          }
          if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            WPP_SF_D(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              0x6Fu,
              (__int64)&WPP_35d8a26df2733280af40fbd5fbc99f6b_Traceguids,
              v26);
          }
          v23 = (const char *)v26;
          v24 = 2730LL;
        }
        v13 = wil::details::in1diag3::Return_Win32(
                retaddr,
                v24,
                (__int64)"clientcore\\ds\\security\\umstartup\\winlogon\\core\\logon.cxx",
                v23);
LABEL_43:
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void WLFreeUniqueAny(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void WLFreeUniqueAny(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v32);
        goto LABEL_44;
      }
      v18 = (unsigned int)v19;
      v17 = 2701LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v17,
      (__int64)"clientcore\\ds\\security\\umstartup\\winlogon\\core\\logon.cxx",
      (const char *)v18);
    goto LABEL_43;
  }
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x6Cu, (__int64)&WPP_35d8a26df2733280af40fbd5fbc99f6b_Traceguids);
  }
  return 2147500037LL;
}
