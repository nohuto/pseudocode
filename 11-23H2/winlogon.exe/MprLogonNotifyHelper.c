/*
 * XREFs of ?MprLogonNotifyHelper@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z
 * Callers:
 *     ?WLGeneric_MPRLogonNotify_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_MPRLogonNotify_Unlock_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 * Callees:
 *     ??$MpNotifyStatus@W4MpNotifyReason@@AEAK@WinlogonProvider@@SAX$$QEAW4MpNotifyReason@@AEAK@Z
 *     ?DeletepJob@@YAXPEAPEAU_WINLOGON_JOB@@H@Z
 *     ?GetMachinePolicy@CMachine@@QEAAKPEBGK@Z
 *     ?IsKnownAuthenticationPackage@CGlobalStore@@QEAAKKPEAH@Z
 *     ?MprConvertSmartCardToInteractive@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@HPEAPEAXPEAK@Z
 *     ?MprIsProtectedUser@@YAEPEAU_WLSM_GLOBAL_CONTEXT@@H@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_EnableMPR@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?SetMprLogonScripts@CUser@@QEAAKPEAG@Z
 *     ?StartProcessInJob@@YAKPEAU_PROCESS_INFORMATION@@KPEAPEAU_WINLOGON_JOB@@@Z
 *     ?TerminateJob@@YAHPEAU_WINLOGON_JOB@@K@Z
 *     MprLogonNotify
 *     MprNotifyAppStart
 *     WPP_SF_
 *     WPP_SF_D
 *     WPP_SF_d
 *     WPP_SF_l
 */

__int64 __fastcall MprLogonNotifyHelper(CMachine **a1, int a2, __int64 a3, __int64 a4)
{
  unsigned int v6; // edi
  __int64 v7; // rsi
  void *v8; // r12
  unsigned int v9; // r13d
  int IsKnownAuthenticationPackage; // eax
  CUser *v11; // rcx
  unsigned int v12; // edx
  int v13; // edx
  int v14; // eax
  unsigned __int16 v15; // dx
  int v16; // r9d
  int v17; // eax
  int started; // eax
  CMachine *v19; // rbx
  void *v20; // rbx
  HANDLE ProcessHeap; // rax
  void *v23; // rbx
  HANDLE v24; // rax
  void *v25; // [rsp+20h] [rbp-78h] BYREF
  __int64 v26; // [rsp+28h] [rbp-70h] BYREF
  __int64 v27; // [rsp+30h] [rbp-68h]
  LPVOID lpMem[2]; // [rsp+38h] [rbp-60h] BYREF
  _PROCESS_INFORMATION hObject[3]; // [rsp+48h] [rbp-50h] BYREF
  unsigned int v30; // [rsp+A0h] [rbp+8h] BYREF
  unsigned int v31; // [rsp+B0h] [rbp+18h] BYREF
  int v32; // [rsp+B8h] [rbp+20h] BYREF

  v6 = 13;
  memset(hObject, 0, 24);
  *(_OWORD *)lpMem = 0LL;
  v27 = *((_QWORD *)*a1 + 14);
  v7 = v27;
  v8 = 0LL;
  v25 = 0LL;
  v9 = 0;
  v31 = 0;
  if ( !v27 )
  {
    goto LABEL_61;
  }
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_EnableMPR>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_EnableMPR>::GetImpl'::`2'::impl,
    1u,
    a3,
    a4);
  if ( !(unsigned int)CMachine::GetMachinePolicy(a1[1], L"EnableMPR", 1u) )
  {
    v11 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xCu, (__int64)&WPP_0ea4689726ba3570eb279077a31c47c3_Traceguids);
      v11 = WPP_GLOBAL_Control;
    }
    v6 = 1260;
    v30 = 1260;
    goto LABEL_62;
  }
  if ( MprIsProtectedUser((struct _WLSM_GLOBAL_CONTEXT *)a1, a2) )
  {
    v11 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 4u )
    {
      goto LABEL_62;
    }
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xDu, (__int64)&WPP_0ea4689726ba3570eb279077a31c47c3_Traceguids);
LABEL_61:
    v11 = WPP_GLOBAL_Control;
    goto LABEL_62;
  }
  IsKnownAuthenticationPackage = CGlobalStore::IsKnownAuthenticationPackage(*a1, *(_DWORD *)(v27 + 4), &v32);
  v6 = IsKnownAuthenticationPackage;
  v30 = IsKnownAuthenticationPackage;
  if ( IsKnownAuthenticationPackage )
  {
    v11 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_62;
    }
    WPP_SF_D(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0xEu,
      (__int64)&WPP_0ea4689726ba3570eb279077a31c47c3_Traceguids,
      IsKnownAuthenticationPackage);
    goto LABEL_61;
  }
  v11 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_d(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0xFu,
      (__int64)&WPP_0ea4689726ba3570eb279077a31c47c3_Traceguids,
      **(_DWORD **)(v27 + 16));
    v11 = WPP_GLOBAL_Control;
  }
  v12 = **(_DWORD **)(v27 + 16);
  if ( v12 <= 0xF )
  {
    v17 = 41280;
    if ( _bittest(&v17, v12) )
    {
      MprConvertSmartCardToInteractive((struct _WLSM_GLOBAL_CONTEXT *)a1, a2, &v25, &v31);
      v8 = v25;
      v9 = v31;
      v11 = WPP_GLOBAL_Control;
    }
  }
  if ( v32 )
  {
    v13 = **(_DWORD **)(v7 + 16);
    if ( v13 == 2 || v13 == 7 )
    {
      v14 = MprNotifyAppStart((__int64)v11, hObject);
      v30 = v14;
      if ( v14 == 21 )
      {
        v11 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
          || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
          goto LABEL_18;
        }
        v15 = 16;
        v16 = 21;
LABEL_17:
        WPP_SF_l(*((_QWORD *)v11 + 2), v15, (__int64)&WPP_0ea4689726ba3570eb279077a31c47c3_Traceguids, v16);
        v11 = WPP_GLOBAL_Control;
LABEL_18:
        v6 = 0;
        v30 = 0;
        goto LABEL_62;
      }
      if ( v14 )
      {
        v11 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
          || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
          goto LABEL_18;
        }
        v15 = 17;
        v16 = v14;
        goto LABEL_17;
      }
      started = StartProcessInJob(hObject, 0, (_LUID **)&g_pJob);
      v30 = started;
      if ( started )
      {
        v11 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
          || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
          goto LABEL_18;
        }
        v15 = 18;
        v16 = started;
        goto LABEL_17;
      }
      if ( a2 )
      {
        v19 = a1[5];
      }
      else
      {
        v19 = a1[4];
      }
      v26 = *((_QWORD *)v19 + 16);
      v6 = MprLogonNotify(v7, &v26, (__int64)lpMem);
      v30 = v6;
      v32 = 0;
      WinlogonProvider::MpNotifyStatus<enum MpNotifyReason,unsigned long &>(&v32, (int *)&v30);
      if ( v6 )
      {
        v11 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
          || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
          goto LABEL_18;
        }
        v15 = 20;
LABEL_56:
        v16 = v6;
        goto LABEL_17;
      }
      if ( lpMem[1] )
      {
        v6 = CUser::SetMprLogonScripts((HANDLE *)v19, (unsigned __int16 *)lpMem[1]);
        v30 = v6;
        v20 = lpMem[1];
        ProcessHeap = GetProcessHeap();
        HeapFree(ProcessHeap, 0, v20);
        if ( v6 )
        {
          v11 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
            || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
            || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
          {
            goto LABEL_18;
          }
          v15 = 19;
          goto LABEL_56;
        }
      }
      goto LABEL_61;
    }
  }
LABEL_62:
  if ( g_pJob )
  {
    TerminateJob(g_pJob, 0x42Bu);
    DeletepJob(&g_pJob, 0);
    g_pJob = 0LL;
    v11 = WPP_GLOBAL_Control;
  }
  if ( hObject[0].hProcess )
  {
    CloseHandle(hObject[0].hProcess);
    v11 = WPP_GLOBAL_Control;
  }
  if ( hObject[0].hThread )
  {
    CloseHandle(hObject[0].hThread);
    v11 = WPP_GLOBAL_Control;
  }
  if ( v8 )
  {
    if ( v11 != (CUser *)&WPP_GLOBAL_Control && (*((_DWORD *)v11 + 7) & 0x1000) != 0 && *((_BYTE *)v11 + 25) >= 5u )
    {
      WPP_SF_(*((_QWORD *)v11 + 2), 0x15u, (__int64)&WPP_0ea4689726ba3570eb279077a31c47c3_Traceguids);
    }
    v23 = *(void **)(v7 + 16);
    v24 = GetProcessHeap();
    HeapFree(v24, 0, v23);
    *(_QWORD *)(v7 + 16) = v8;
    *(_DWORD *)(v7 + 8) = v9;
  }
  return v6;
}
