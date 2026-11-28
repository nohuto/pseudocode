/*
 * XREFs of ?WlRemindersDisplay@@YAKW4WlReminderType@@PEAX1H@Z @ 0x1400914F0
 * Callers:
 *     ?RestoreConnections@@YAKPEAX@Z @ 0x14000D550 (-RestoreConnections@@YAKPEAX@Z.c)
 *     ?WLGeneric_NotifyLogon_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14001CF60 (-WLGeneric_NotifyLogon_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?NotifyPasswordExpirationIfNecessary@CUser@@QEAAXXZ @ 0x140041508 (-NotifyPasswordExpirationIfNecessary@CUser@@QEAAXXZ.c)
 *     ?WLGeneric_LogoffNotify_Enter@@YAXPEAU_StateMachineCallContext@@@Z @ 0x140087B40 (-WLGeneric_LogoffNotify_Enter@@YAXPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_AppLauncher_Enter@@YAXPEAU_StateMachineCallContext@@@Z @ 0x14008D190 (-WLGeneric_AppLauncher_Enter@@YAXPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_CloudPasswordExpiredReminder_Enter@@YAXPEAU_StateMachineCallContext@@@Z @ 0x14008D780 (-WLGeneric_CloudPasswordExpiredReminder_Enter@@YAXPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_CredsAreStaleReminder_Enter@@YAXPEAU_StateMachineCallContext@@@Z @ 0x14008D9E0 (-WLGeneric_CredsAreStaleReminder_Enter@@YAXPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_DifferentCredsAreRequiredReminder_Enter@@YAXPEAU_StateMachineCallContext@@@Z @ 0x14008DB00 (-WLGeneric_DifferentCredsAreRequiredReminder_Enter@@YAXPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_NTLMIsDisabledReminder_Enter@@YAXPEAU_StateMachineCallContext@@@Z @ 0x14008F180 (-WLGeneric_NTLMIsDisabledReminder_Enter@@YAXPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_ReconnectionUpdate_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14008F330 (-WLGeneric_ReconnectionUpdate_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?LogonHoursDisplayWarning@@YAXPEAVCUser@@KK@Z @ 0x14009BA40 (-LogonHoursDisplayWarning@@YAXPEAVCUser@@KK@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x14001B6F0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     WPP_SF_ @ 0x14001B780 (WPP_SF_.c)
 *     ?AllocAndLoadString@@YAPEAGIPEAVCUser@@@Z @ 0x140020030 (-AllocAndLoadString@@YAPEAGIPEAVCUser@@@Z.c)
 *     ?WLAlloc@@YAPEAX_K@Z @ 0x14002094C (-WLAlloc@@YAPEAX_K@Z.c)
 *     UHHeapFree @ 0x140022984 (UHHeapFree.c)
 *     WPP_SF_d @ 0x14003DD48 (WPP_SF_d_ea_14003DD48.c)
 *     memset_0 @ 0x1400564C6 (memset_0.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x140078CC4 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x140078D50 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?WlRemindersiAddPostShell@@YAKPEAU_tagSHELLREMINDER@@@Z @ 0x140092228 (-WlRemindersiAddPostShell@@YAKPEAU_tagSHELLREMINDER@@@Z.c)
 *     ?WlRemindersiDisplayNow@@YAKPEAUSHELLREMINDER_PRIV@@W4WlReminderType@@PEAPEAX@Z @ 0x140092664 (-WlRemindersiDisplayNow@@YAKPEAUSHELLREMINDER_PRIV@@W4WlReminderType@@PEAPEAX@Z.c)
 *     WPP_SF_dSSl @ 0x140092964 (WPP_SF_dSSl.c)
 *     WPP_SF_qSS @ 0x140092B5C (WPP_SF_qSS.c)
 */

__int64 __fastcall WlRemindersDisplay(int a1, unsigned __int16 *a2, _BYTE *a3, int a4)
{
  unsigned int v7; // ebx
  unsigned __int16 *v8; // rdi
  unsigned __int16 *String; // rsi
  unsigned __int16 *v10; // rax
  unsigned __int16 v11; // cx
  unsigned __int16 *v12; // rax
  unsigned __int16 v13; // cx
  __int64 v14; // rcx
  int v15; // eax
  __int64 v16; // rcx
  __int64 v17; // rbx
  unsigned int v18; // ebx
  char v19; // al
  unsigned __int16 *v20; // rax
  unsigned __int16 v21; // cx
  int v22; // eax
  unsigned __int16 *v23; // rax
  unsigned __int16 v24; // cx
  unsigned int v25; // r13d
  unsigned __int16 v26; // cx
  unsigned __int16 *v27; // r14
  HANDLE *v28; // rbx
  int SystemMetrics; // eax
  unsigned __int16 *v30; // r12
  _BYTE *v31; // rax
  __int64 v32; // rcx
  __int64 v33; // rax
  __int64 v34; // rax
  __int64 v35; // rbx
  int v36; // r12d
  int v37; // edx
  unsigned int v38; // ebx
  int v39; // r8d
  CUser *v40; // rcx
  PVOID *v41; // r12
  unsigned __int16 *v43; // [rsp+48h] [rbp-110h] BYREF
  unsigned __int16 *v44; // [rsp+50h] [rbp-108h] BYREF
  unsigned __int16 *v45; // [rsp+58h] [rbp-100h] BYREF
  unsigned __int16 *v46; // [rsp+60h] [rbp-F8h] BYREF
  __int128 v47; // [rsp+70h] [rbp-E8h] BYREF
  unsigned __int16 *v48[2]; // [rsp+80h] [rbp-D8h]
  __int128 v49; // [rsp+90h] [rbp-C8h]
  __int128 v50; // [rsp+A0h] [rbp-B8h]
  __int128 v51; // [rsp+B0h] [rbp-A8h]
  unsigned __int16 *v52; // [rsp+C0h] [rbp-98h]
  int v53; // [rsp+C8h] [rbp-90h]
  _OWORD v54[5]; // [rsp+D0h] [rbp-88h] BYREF
  _BYTE *v55; // [rsp+120h] [rbp-38h]

  v7 = 87;
  memset_0(&v47, 0, 0x50uLL);
  v8 = 0LL;
  LODWORD(v54[0]) = 0;
  memset_0((char *)v54 + 8, 0, 0x50uLL);
  v43 = 0LL;
  String = 0LL;
  v44 = 0LL;
  v45 = 0LL;
  v52 = 0LL;
  v46 = 0LL;
  if ( !qword_1400E34E0 )
    goto LABEL_112;
  if ( a1 > 6 )
  {
    switch ( a1 )
    {
      case 7:
        if ( a2 )
        {
          LODWORD(v47) = 80;
          *((_QWORD *)&v47 + 1) = L"Microsoft.SubscriberFailed";
          String = AllocAndLoadString(0x76Eu, (HANDLE *)qword_1400E34E0);
          v48[0] = String;
          v44 = String;
          v48[1] = a2;
          goto LABEL_87;
        }
        goto LABEL_112;
      case 8:
        LODWORD(v47) = 80;
        *((_QWORD *)&v47 + 1) = L"Microsoft.SmartCardUnlockRequired";
        v10 = AllocAndLoadString(0x801u, (HANDLE *)qword_1400E34E0);
        v11 = 2048;
        goto LABEL_11;
      case 9:
        LODWORD(v47) = 80;
        *((_QWORD *)&v47 + 1) = L"Microsoft.SmartCardUnlockRequired";
        v10 = AllocAndLoadString(0x803u, (HANDLE *)qword_1400E34E0);
        v11 = 2050;
        goto LABEL_11;
    }
    if ( a1 != 10 && a1 != 11 )
    {
      if ( a1 == 13 )
      {
        LODWORD(v47) = 80;
        *((_QWORD *)&v47 + 1) = L"Microsoft.NTLMDisabledWarning";
        String = AllocAndLoadString(0x807u, (HANDLE *)qword_1400E34E0);
        v48[0] = String;
        v44 = String;
        v12 = AllocAndLoadString(0x808u, (HANDLE *)qword_1400E34E0);
        v13 = 2054;
        goto LABEL_12;
      }
      goto LABEL_47;
    }
  }
  else
  {
    if ( a1 == 6 )
    {
      LODWORD(v47) = 80;
      *((_QWORD *)&v47 + 1) = L"Microsoft.CachedLogon";
      v23 = AllocAndLoadString(0x7FBu, (HANDLE *)qword_1400E34E0);
      v24 = 2044;
      goto LABEL_38;
    }
    if ( a1 )
    {
      if ( a1 == 1 )
      {
        LODWORD(v47) = 80;
        *((_QWORD *)&v47 + 1) = L"Microsoft.NetDriveReconnectFailed";
        String = AllocAndLoadString(0x7D0u, (HANDLE *)qword_1400E34E0);
        v48[0] = String;
        v44 = String;
        v8 = AllocAndLoadString(0x7D1u, (HANDLE *)qword_1400E34E0);
        v48[1] = v8;
        v45 = v8;
        *((_QWORD *)&v49 + 1) = L"shell32.dll,-11";
        HIDWORD(v51) = 2;
        LODWORD(v51) = 120000;
        *(_QWORD *)&v50 = L"::{20D04FE0-3AEA-1069-A2D8-08002B30309D}";
        goto LABEL_88;
      }
      if ( a1 != 2 )
      {
        if ( a1 != 3 )
        {
          if ( a1 != 4 )
          {
            if ( a1 == 5 )
            {
              LODWORD(v47) = 80;
              *((_QWORD *)&v47 + 1) = L"Microsoft.KerbCredentialsExpired";
              v10 = AllocAndLoadString(0x7F9u, (HANDLE *)qword_1400E34E0);
              v11 = 2042;
LABEL_11:
              v48[0] = v10;
              v44 = v10;
              String = v10;
              v12 = AllocAndLoadString(v11, (HANDLE *)qword_1400E34E0);
              v13 = 2040;
LABEL_12:
              v48[1] = v12;
              v45 = v12;
              v8 = v12;
              v52 = AllocAndLoadString(v13, (HANDLE *)qword_1400E34E0);
              *(_QWORD *)&v49 = v52;
              v46 = v52;
LABEL_87:
              *((_QWORD *)&v49 + 1) = L"shell32.dll,-48";
              HIDWORD(v51) = 2;
              LODWORD(v51) = 60000;
              goto LABEL_88;
            }
LABEL_47:
            if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
            {
              WPP_SF_d(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                16LL,
                (__int64)&WPP_45f944bba9fd33a68794881c2280ffd4_Traceguids);
            }
            goto LABEL_112;
          }
          if ( a2 )
          {
            v43 = AllocAndLoadString(*(_DWORD *)a2, (HANDLE *)qword_1400E34E0);
            if ( v43 )
            {
              LODWORD(v47) = 80;
              *((_QWORD *)&v47 + 1) = L"Microsoft.LogonHoursWarning";
              String = AllocAndLoadString(0x7DFu, (HANDLE *)qword_1400E34E0);
              v48[0] = String;
              v44 = String;
              *((_QWORD *)&v49 + 1) = L"shell32.dll,-220";
              HIDWORD(v51) = 2;
              v14 = -1LL;
              v15 = -1;
              if ( *((_DWORD *)a2 + 1) > 2u )
                v15 = 60000;
              LODWORD(v51) = v15;
              do
                ++v14;
              while ( v43[v14] );
              v16 = (unsigned int)(v14 + 12);
              v17 = (unsigned int)v16;
              v8 = (unsigned __int16 *)WLAlloc(2 * v16);
              v48[1] = v8;
              v45 = v8;
              if ( v8 )
              {
                StringCchPrintfW(v8, v17, v43, *((unsigned int *)a2 + 1));
                goto LABEL_88;
              }
              v7 = 14;
            }
            else
            {
              v7 = 14;
            }
          }
LABEL_112:
          v27 = v43;
          goto LABEL_113;
        }
        if ( a2 )
          v18 = *(_DWORD *)a2;
        else
          v18 = 0;
        if ( a3 )
          v19 = *a3;
        else
          v19 = 0;
        LODWORD(v47) = 80;
        *((_QWORD *)&v47 + 1) = L"Microsoft.LogoffWarning";
        if ( v19 )
        {
          v20 = AllocAndLoadString(0x804u, (HANDLE *)qword_1400E34E0);
        }
        else
        {
          v21 = 2045;
          if ( v18 != -1 )
            v21 = 2017;
          v20 = AllocAndLoadString(v21, (HANDLE *)qword_1400E34E0);
        }
        v48[0] = v20;
        v44 = v20;
        String = v20;
        v48[1] = &word_1400E3508;
        *((_QWORD *)&v49 + 1) = L"shell32.dll,-48";
        HIDWORD(v51) = (v18 != -1) + 1;
        v22 = 120000;
        if ( v18 <= 0x258 )
          v22 = -1;
        LODWORD(v51) = v22;
LABEL_88:
        if ( !v48[1] )
        {
          v7 = 14;
          if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            WPP_SF_(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              17LL,
              (__int64)&WPP_45f944bba9fd33a68794881c2280ffd4_Traceguids);
          }
          goto LABEL_112;
        }
        v36 = a4;
        if ( a4 )
        {
          v38 = WlRemindersiAddPostShell((struct _tagSHELLREMINDER *)&v47);
          v40 = WPP_GLOBAL_Control;
          goto LABEL_106;
        }
        v41 = &qword_1400E2FD0[a1];
        if ( *v41 && WaitForSingleObject(*v41, 0) == 258 )
        {
          v38 = 0;
          v40 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
            || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) == 0
            || *((_BYTE *)WPP_GLOBAL_Control + 25) < 4u )
          {
            goto LABEL_105;
          }
          WPP_SF_qSS(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            v37,
            v39,
            (unsigned int)*v41,
            (__int64)v48[0],
            (__int64)v48[1]);
        }
        else
        {
          if ( *v41 )
          {
            CloseHandle(*v41);
            *v41 = 0LL;
          }
          v54[0] = v47;
          v54[1] = *(_OWORD *)v48;
          v54[2] = v49;
          v54[3] = v50;
          v54[4] = v51;
          v38 = WlRemindersiDisplayNow(v54, (unsigned int)a1, &qword_1400E2FD0[a1]);
        }
        v40 = WPP_GLOBAL_Control;
LABEL_105:
        v36 = 0;
LABEL_106:
        if ( v38
          && v40 != (CUser *)&WPP_GLOBAL_Control
          && (*((_BYTE *)v40 + 28) & 0x20) != 0
          && *((_BYTE *)v40 + 25) >= 2u )
        {
          WPP_SF_dSSl(*((_QWORD *)v40 + 2), v37, v39, v36, (__int64)v48[0], (__int64)v48[1], v38);
        }
        v7 = 0;
        goto LABEL_112;
      }
      LODWORD(v47) = 80;
      *((_QWORD *)&v47 + 1) = L"Microsoft.AuditingLogIsFull";
      v23 = AllocAndLoadString(0x7DDu, (HANDLE *)qword_1400E34E0);
      v24 = 2014;
LABEL_38:
      v48[0] = v23;
      v44 = v23;
      String = v23;
      v8 = AllocAndLoadString(v24, (HANDLE *)qword_1400E34E0);
      v48[1] = v8;
      v45 = v8;
      goto LABEL_87;
    }
  }
  if ( a4 || !a2 )
    goto LABEL_112;
  v25 = *(_DWORD *)a2;
  if ( *(_DWORD *)a2 == -1 )
  {
    if ( a1 == 10 )
      a1 = 12;
    v26 = 2009;
  }
  else if ( v25 )
  {
    v26 = 2011;
    if ( v25 == 1 )
      v26 = 2027;
  }
  else
  {
    v26 = 2012;
  }
  v27 = AllocAndLoadString(v26, (HANDLE *)qword_1400E34E0);
  v43 = v27;
  if ( !v27 )
    goto LABEL_63;
  if ( !a1 )
  {
    v28 = (HANDLE *)qword_1400E34E0;
    SystemMetrics = GetSystemMetrics(4096);
    v30 = AllocAndLoadString(SystemMetrics != 0 ? 2046 : 2028, v28);
    v52 = v30;
    v46 = v30;
    goto LABEL_72;
  }
  v31 = a3;
  if ( a3 )
  {
    if ( a1 == 12 )
    {
      v30 = v52;
    }
    else
    {
      v30 = AllocAndLoadString(0x805u, (HANDLE *)qword_1400E34E0);
      v52 = v30;
      v46 = v30;
      v31 = a3;
    }
    v55 = v31;
LABEL_72:
    LODWORD(v47) = 80;
    *((_QWORD *)&v47 + 1) = L"Microsoft.PasswordExpiryWarning";
    String = AllocAndLoadString(0x7DAu, (HANDLE *)qword_1400E34E0);
    v48[0] = String;
    v44 = String;
    *((_QWORD *)&v49 + 1) = L"shell32.dll,-194";
    HIDWORD(v51) = 1;
    LODWORD(v51) = 60000;
    v32 = -1LL;
    v33 = -1LL;
    do
      ++v33;
    while ( v27[v33] );
    v34 = (unsigned int)(v33 + 11);
    v53 = v34;
    if ( v30 )
    {
      do
        ++v32;
      while ( v30[v32] );
      v34 = (unsigned int)(v32 + v34);
      v53 = v34;
    }
    v35 = (unsigned int)v34;
    v8 = (unsigned __int16 *)WLAlloc(2 * v34);
    v48[1] = v8;
    v45 = v8;
    if ( v8 )
    {
      if ( v25 - 2 > 0xFFFFFFFC )
        StringCchCopyW(v8, (unsigned int)v35, (size_t *)v27);
      else
        StringCchPrintfW(v8, (unsigned int)v35, v27, v25);
      if ( v30 )
        StringCchCatW(v48[1], v35, v30);
      goto LABEL_88;
    }
LABEL_63:
    v7 = 14;
  }
LABEL_113:
  if ( String )
    UHHeapFree((void **)&v44);
  if ( v8 )
    UHHeapFree((void **)&v45);
  if ( v52 )
    UHHeapFree((void **)&v46);
  if ( v27 )
    UHHeapFree((void **)&v43);
  return v7;
}
