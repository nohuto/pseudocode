/*
 * XREFs of ?WLGeneric_SecureCredUI_Operation_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140094640
 * Callers:
 *     <none>
 * Callees:
 *     ?WlAccessibilitySwitchDesktop@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@W4_DESKTOPID@@KK@Z @ 0x140004008 (-WlAccessibilitySwitchDesktop@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@W4_DESKTOPID@@KK@Z.c)
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x14000C470 (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     WPP_SF_l @ 0x14001603C (WPP_SF_l.c)
 *     WPP_SF_ @ 0x14001B780 (WPP_SF_.c)
 *     ?AllocAndLoadString@@YAPEAGIPEAVCUser@@@Z @ 0x140020030 (-AllocAndLoadString@@YAPEAGIPEAVCUser@@@Z.c)
 *     UHHeapFree @ 0x140022984 (UHHeapFree.c)
 *     WluiReleaseUI @ 0x140036438 (WluiReleaseUI.c)
 *     ?HandleBackupRestoreWizard@@YAKPEAU_StateMachineCallContext@@PEBGPEAXG@Z @ 0x140093CC8 (-HandleBackupRestoreWizard@@YAKPEAU_StateMachineCallContext@@PEBGPEAXG@Z.c)
 *     ?HandleSecurePrompting@@YAKKU_CREDUI_CONTEXT@@UCREDUI_INFO_INTERNAL_CONTEXT@@KKPEAEKHKPEAPEAEPEAKPEAH44@Z @ 0x140093E74 (-HandleSecurePrompting@@YAKKU_CREDUI_CONTEXT@@UCREDUI_INFO_INTERNAL_CONTEXT@@KKPEAEKHKPEAPEAEPEA.c)
 *     ?WlStateMachine_Execute_SetContext@@YAXPEAU_StateMachineCallContext@@PEAX@Z @ 0x14009E414 (-WlStateMachine_Execute_SetContext@@YAXPEAU_StateMachineCallContext@@PEAX@Z.c)
 *     ?WlDisplayMessage@@YAKPEBG0IPEAI@Z @ 0x1400A34BC (-WlDisplayMessage@@YAKPEBG0IPEAI@Z.c)
 *     WlSecureDesktopiCompletePromptingRequest @ 0x1400A8D4C (WlSecureDesktopiCompletePromptingRequest.c)
 *     WlSecureDesktopiCompleteRequest @ 0x1400A8DE8 (WlSecureDesktopiCompleteRequest.c)
 *     WlSecureDesktopiReferencePendingRequest @ 0x1400A8FE4 (WlSecureDesktopiReferencePendingRequest.c)
 */

__int64 __fastcall WLGeneric_SecureCredUI_Operation_Execute(struct _StateMachineCallContext *a1)
{
  __int64 v2; // r15
  __int64 v3; // rdi
  unsigned int v4; // edi
  unsigned int v6; // ebx
  unsigned __int16 v7; // r9
  __int64 v8; // rcx
  unsigned __int16 *String; // r14
  unsigned __int16 *v10; // rax
  unsigned int v11; // ebx
  _OWORD v12[6]; // [rsp+80h] [rbp-108h] BYREF
  __int64 v13; // [rsp+E0h] [rbp-A8h]
  _OWORD v14[9]; // [rsp+F0h] [rbp-98h] BYREF
  unsigned int v15; // [rsp+190h] [rbp+8h] BYREF
  unsigned __int16 *v16; // [rsp+198h] [rbp+10h] BYREF
  unsigned __int16 *v17; // [rsp+1A0h] [rbp+18h] BYREF

  v2 = *((_QWORD *)a1 + 1);
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 21LL, (__int64)&WPP_f592a3da7af3313594c708efafaac5ed_Traceguids);
  }
  v3 = WlSecureDesktopiReferencePendingRequest();
  if ( v3 )
  {
    WlAccessibilitySwitchDesktop(v2, 0LL, 0, 0);
    if ( *(_DWORD *)(v3 + 256) == 1 )
    {
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 23LL, (__int64)&WPP_f592a3da7af3313594c708efafaac5ed_Traceguids);
      }
      String = AllocAndLoadString(0xFA1u, *(HANDLE **)(v2 + 32));
      v16 = String;
      v10 = AllocAndLoadString(0xFA0u, *(HANDLE **)(v2 + 32));
      v17 = v10;
      v6 = 8;
      if ( v10 && String )
      {
        v6 = WlDisplayMessage(String, v10, 0x34u, &v15);
        if ( !v6 )
          v6 = v15 != 6 ? 0x4C7 : 0;
        UHHeapFree((void **)&v16);
        UHHeapFree((void **)&v17);
      }
    }
    else
    {
      if ( *(_DWORD *)(v3 + 256) != 2 )
      {
        if ( *(_DWORD *)(v3 + 256) == 3 )
        {
          if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
          {
            WPP_SF_(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              24LL,
              (__int64)&WPP_f592a3da7af3313594c708efafaac5ed_Traceguids);
          }
          v7 = 66;
        }
        else
        {
          if ( *(_DWORD *)(v3 + 256) != 4 )
          {
            if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
            {
              WPP_SF_l(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                27LL,
                (__int64)&WPP_f592a3da7af3313594c708efafaac5ed_Traceguids);
            }
            v6 = 995;
            goto LABEL_46;
          }
          if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
          {
            WPP_SF_(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              25LL,
              (__int64)&WPP_f592a3da7af3313594c708efafaac5ed_Traceguids);
          }
          v7 = 82;
        }
        v6 = HandleBackupRestoreWizard(a1, *(const unsigned __int16 **)v3, *(void **)(v3 + 8), v7);
LABEL_46:
        if ( *(_DWORD *)(v3 + 256) == 2 )
          WlSecureDesktopiCompletePromptingRequest(v3, v6);
        else
          WlSecureDesktopiCompleteRequest(v3, v6);
        v11 = WlStateMachineSetSignal(0LL, 0LL);
        WlAccessibilitySwitchDesktop(v2, 2LL, 0, 0);
        WluiReleaseUI();
        return v11;
      }
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 26LL, (__int64)&WPP_f592a3da7af3313594c708efafaac5ed_Traceguids);
      }
      v8 = *(_QWORD *)(v3 + 336);
      v14[0] = *(_OWORD *)(v3 + 112);
      v14[1] = *(_OWORD *)(v3 + 128);
      v14[2] = *(_OWORD *)(v3 + 144);
      v14[3] = *(_OWORD *)(v3 + 160);
      v14[4] = *(_OWORD *)(v3 + 176);
      v14[5] = *(_OWORD *)(v3 + 192);
      v14[6] = *(_OWORD *)(v3 + 208);
      v12[0] = *(_OWORD *)(v3 + 8);
      v12[1] = *(_OWORD *)(v3 + 24);
      v12[2] = *(_OWORD *)(v3 + 40);
      v12[3] = *(_OWORD *)(v3 + 56);
      v12[4] = *(_OWORD *)(v3 + 72);
      v12[5] = *(_OWORD *)(v3 + 88);
      v13 = *(_QWORD *)(v3 + 104);
      v6 = HandleSecurePrompting(
             *(_DWORD *)v3,
             (__int64)v12,
             v14,
             *(_DWORD *)(v3 + 224),
             *(_DWORD *)(v3 + 228),
             *(_QWORD *)(v3 + 232),
             *(_DWORD *)(v3 + 240),
             *(_DWORD *)(v3 + 244),
             *(_DWORD *)(v3 + 248),
             *(_QWORD **)v8,
             *(unsigned int **)(v8 + 8),
             *(_QWORD *)(v8 + 16),
             *(_QWORD *)(v8 + 24),
             *(_QWORD *)(v8 + 32));
    }
    WlStateMachine_Execute_SetContext(a1, 0LL);
    goto LABEL_46;
  }
  v4 = WlStateMachineSetSignal(1LL, 0LL);
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 22LL, (__int64)&WPP_f592a3da7af3313594c708efafaac5ed_Traceguids);
  }
  return v4;
}
