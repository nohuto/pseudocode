/*
 * XREFs of ?MprLogonNotifyHelper@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x14002F6C8
 * Callers:
 *     ?WLGeneric_MPRLogonNotify_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14002F660 (-WLGeneric_MPRLogonNotify_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_MPRLogonNotify_Unlock_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14007A1E0 (-WLGeneric_MPRLogonNotify_Unlock_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     ?MemoryFree@@YAXPEAX@Z @ 0x140001570 (-MemoryFree@@YAXPEAX@Z.c)
 *     WPP_SF_d @ 0x14000AB30 (WPP_SF_d.c)
 *     WPP_SF_ @ 0x14000F060 (WPP_SF_.c)
 *     WPP_SF_l @ 0x14001317C (WPP_SF_l.c)
 *     ?IsKnownAuthenticationPackage@CGlobalStore@@QEAAKKPEAH@Z @ 0x140016740 (-IsKnownAuthenticationPackage@CGlobalStore@@QEAAKKPEAH@Z.c)
 *     WPP_SF_D @ 0x140021D1C (WPP_SF_D_ea_140021D1C.c)
 *     MprNotifyAppStart @ 0x14002FB3C (MprNotifyAppStart.c)
 *     ?MprIsProtectedUser@@YAEPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x140030638 (-MprIsProtectedUser@@YAEPEAU_WLSM_GLOBAL_CONTEXT@@H@Z.c)
 *     ?DeletepJob@@YAXPEAPEAU_WINLOGON_JOB@@H@Z @ 0x140069E9C (-DeletepJob@@YAXPEAPEAU_WINLOGON_JOB@@H@Z.c)
 *     ?StartProcessInJob@@YAKPEAU_PROCESS_INFORMATION@@KPEAPEAU_WINLOGON_JOB@@@Z @ 0x14006A59C (-StartProcessInJob@@YAKPEAU_PROCESS_INFORMATION@@KPEAPEAU_WINLOGON_JOB@@@Z.c)
 *     ?TerminateJob@@YAHPEAU_WINLOGON_JOB@@K@Z @ 0x14006A928 (-TerminateJob@@YAHPEAU_WINLOGON_JOB@@K@Z.c)
 *     ??$MpNotifyStatus@W4MpNotifyReason@@AEAK@WinlogonProvider@@SAX$$QEAW4MpNotifyReason@@AEAK@Z @ 0x1400797FC (--$MpNotifyStatus@W4MpNotifyReason@@AEAK@WinlogonProvider@@SAX$$QEAW4MpNotifyReason@@AEAK@Z.c)
 *     ?MprConvertSmartCardToInteractive@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@HPEAPEAXPEAK@Z @ 0x140079C00 (-MprConvertSmartCardToInteractive@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@HPEAPEAXPEAK@Z.c)
 *     ?SetMprLogonScripts@CUser@@QEAAKPEAG@Z @ 0x140085AB0 (-SetMprLogonScripts@CUser@@QEAAKPEAG@Z.c)
 *     MprLogonNotify @ 0x1400914C4 (MprLogonNotify.c)
 */

__int64 __fastcall MprLogonNotifyHelper(struct _WLSM_GLOBAL_CONTEXT *a1, int a2)
{
  unsigned int v4; // ebx
  __int64 v5; // r15
  void *v6; // r13
  unsigned int IsKnownAuthenticationPackage; // eax
  CUser *v8; // rcx
  unsigned int v9; // edx
  int v10; // eax
  _DWORD *v11; // rax
  unsigned int started; // eax
  __int64 v13; // r9
  __int64 v14; // rdx
  CUser *v15; // r14
  void *v17; // [rsp+20h] [rbp-78h] BYREF
  _DWORD v18[2]; // [rsp+28h] [rbp-70h] BYREF
  __int64 v19; // [rsp+30h] [rbp-68h]
  unsigned __int16 *v20[2]; // [rsp+38h] [rbp-60h] BYREF
  HANDLE hObject[10]; // [rsp+48h] [rbp-50h] BYREF
  unsigned int v22; // [rsp+A0h] [rbp+8h] BYREF
  unsigned int v23; // [rsp+B0h] [rbp+18h] BYREF
  int v24; // [rsp+B8h] [rbp+20h] BYREF

  v4 = 13;
  memset(hObject, 0, 24);
  *(_OWORD *)v20 = 0LL;
  v19 = *(_QWORD *)(*(_QWORD *)a1 + 112LL);
  v5 = v19;
  v6 = 0LL;
  v17 = 0LL;
  v23 = 0;
  if ( !v19 )
    goto LABEL_56;
  if ( MprIsProtectedUser(a1, a2) )
  {
    v8 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 4u )
    {
      goto LABEL_57;
    }
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 12LL, &WPP_0c92f97fc28d3987c06c81d61ff4925e_Traceguids);
LABEL_56:
    v8 = WPP_GLOBAL_Control;
    goto LABEL_57;
  }
  IsKnownAuthenticationPackage = CGlobalStore::IsKnownAuthenticationPackage(
                                   *(CGlobalStore **)a1,
                                   *(_DWORD *)(v19 + 4),
                                   &v24);
  v4 = IsKnownAuthenticationPackage;
  v22 = IsKnownAuthenticationPackage;
  if ( IsKnownAuthenticationPackage )
  {
    v8 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_57;
    }
    WPP_SF_D(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      13LL,
      &WPP_0c92f97fc28d3987c06c81d61ff4925e_Traceguids,
      IsKnownAuthenticationPackage);
    goto LABEL_56;
  }
  v8 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_d(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      14LL,
      &WPP_0c92f97fc28d3987c06c81d61ff4925e_Traceguids,
      **(unsigned int **)(v19 + 16));
    v8 = WPP_GLOBAL_Control;
  }
  v9 = **(_DWORD **)(v19 + 16);
  if ( v9 <= 0xF )
  {
    v10 = 41280;
    if ( _bittest(&v10, v9) )
    {
      MprConvertSmartCardToInteractive(a1, a2, &v17, &v23);
      v6 = v17;
      v8 = WPP_GLOBAL_Control;
    }
  }
  if ( v24 )
  {
    v11 = *(_DWORD **)(v5 + 16);
    if ( *v11 == 2 || *v11 == 7 )
    {
      started = MprNotifyAppStart(v8, hObject);
      v22 = started;
      v13 = 21LL;
      if ( started == 21 )
      {
        v8 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
          || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
          goto LABEL_19;
        }
        v14 = 15LL;
LABEL_18:
        WPP_SF_l(*((_QWORD *)v8 + 2), v14, &WPP_0c92f97fc28d3987c06c81d61ff4925e_Traceguids, v13);
        v8 = WPP_GLOBAL_Control;
LABEL_19:
        v4 = 0;
        v22 = 0;
        goto LABEL_57;
      }
      if ( started )
      {
        v8 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
          || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
          goto LABEL_19;
        }
        v14 = 16LL;
        goto LABEL_35;
      }
      started = StartProcessInJob((struct _PROCESS_INFORMATION *)hObject, 0, &g_pJob);
      v22 = started;
      if ( started )
      {
        v8 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
          || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
          goto LABEL_19;
        }
        v14 = 17LL;
LABEL_35:
        v13 = started;
        goto LABEL_18;
      }
      if ( a2 )
        v15 = (CUser *)*((_QWORD *)a1 + 5);
      else
        v15 = (CUser *)*((_QWORD *)a1 + 4);
      v18[0] = *((_DWORD *)v15 + 32);
      v18[1] = *((_DWORD *)v15 + 33);
      v4 = MprLogonNotify(v5, v18, v20);
      v22 = v4;
      v24 = 0;
      WinlogonProvider::MpNotifyStatus<enum MpNotifyReason,unsigned long &>(&v24, &v22);
      if ( v4 )
      {
        v8 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
          || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
          goto LABEL_19;
        }
        v14 = 19LL;
LABEL_51:
        v13 = v4;
        goto LABEL_18;
      }
      if ( v20[1] )
      {
        v4 = CUser::SetMprLogonScripts(v15, v20[1]);
        v22 = v4;
        MemoryFree(v20[1]);
        if ( v4 )
        {
          v8 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
            || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
            || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
          {
            goto LABEL_19;
          }
          v14 = 18LL;
          goto LABEL_51;
        }
      }
      goto LABEL_56;
    }
  }
LABEL_57:
  if ( g_pJob )
  {
    TerminateJob(g_pJob, 0x42Bu);
    DeletepJob(&g_pJob, 0);
    g_pJob = 0LL;
    v8 = WPP_GLOBAL_Control;
  }
  if ( hObject[0] )
  {
    CloseHandle(hObject[0]);
    v8 = WPP_GLOBAL_Control;
  }
  if ( hObject[1] )
  {
    CloseHandle(hObject[1]);
    v8 = WPP_GLOBAL_Control;
  }
  if ( v6 )
  {
    if ( v8 != (CUser *)&WPP_GLOBAL_Control && (*((_DWORD *)v8 + 7) & 0x1000) != 0 && *((_BYTE *)v8 + 25) >= 5u )
      WPP_SF_(*((_QWORD *)v8 + 2), 20LL, &WPP_0c92f97fc28d3987c06c81d61ff4925e_Traceguids);
    MemoryFree(*(void **)(v5 + 16));
    *(_QWORD *)(v5 + 16) = v6;
    *(_DWORD *)(v5 + 8) = v23;
  }
  return v4;
}
