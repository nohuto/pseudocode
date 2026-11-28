/*
 * XREFs of ?WLGeneric_SecureCredUI_Operation_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14007DAA0
 * Callers:
 *     <none>
 * Callees:
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x140008C94 (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     WluiReleaseUI @ 0x1400097B4 (WluiReleaseUI.c)
 *     UHHeapFree @ 0x14000ABEC (UHHeapFree.c)
 *     WPP_SF_ @ 0x14000F060 (WPP_SF_.c)
 *     ?WlAccessibilitySwitchDesktop@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@W4_DESKTOPID@@KK@Z @ 0x140012D90 (-WlAccessibilitySwitchDesktop@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@W4_DESKTOPID@@KK@Z.c)
 *     WPP_SF_l @ 0x14001317C (WPP_SF_l.c)
 *     ?HandleBackupRestoreWizard@@YAKPEAU_StateMachineCallContext@@PEBGPEAXG@Z @ 0x14007D138 (-HandleBackupRestoreWizard@@YAKPEAU_StateMachineCallContext@@PEBGPEAXG@Z.c)
 *     ?HandleSecurePrompting@@YAKKU_CREDUI_CONTEXT@@UCREDUI_INFO_INTERNAL_CONTEXT@@KKPEAEKHKPEAPEAEPEAKPEAH44@Z @ 0x14007D2E4 (-HandleSecurePrompting@@YAKKU_CREDUI_CONTEXT@@UCREDUI_INFO_INTERNAL_CONTEXT@@KKPEAEKHKPEAPEAEPEA.c)
 *     ?WlStateMachine_Execute_SetContext@@YAXPEAU_StateMachineCallContext@@PEAX@Z @ 0x140087D98 (-WlStateMachine_Execute_SetContext@@YAXPEAU_StateMachineCallContext@@PEAX@Z.c)
 *     ?AllocAndLoadString@@YAPEAGIPEAVCUser@@@Z @ 0x1400883BC (-AllocAndLoadString@@YAPEAGIPEAVCUser@@@Z.c)
 *     ?WlDisplayMessage@@YAKPEBG0IPEAI@Z @ 0x14008CB98 (-WlDisplayMessage@@YAKPEBG0IPEAI@Z.c)
 *     WlSecureDesktopiCompletePromptingRequest @ 0x14009274C (WlSecureDesktopiCompletePromptingRequest.c)
 *     WlSecureDesktopiCompleteRequest @ 0x1400927E8 (WlSecureDesktopiCompleteRequest.c)
 *     WlSecureDesktopiReferencePendingRequest @ 0x1400929E4 (WlSecureDesktopiReferencePendingRequest.c)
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
  _OWORD v12[6]; // [rsp+80h] [rbp-F8h] BYREF
  __int64 v13; // [rsp+E0h] [rbp-98h]
  _OWORD v14[8]; // [rsp+F0h] [rbp-88h] BYREF
  unsigned int v15; // [rsp+180h] [rbp+8h] BYREF
  unsigned __int16 *v16; // [rsp+188h] [rbp+10h] BYREF
  unsigned __int16 *v17; // [rsp+190h] [rbp+18h] BYREF

  v2 = *((_QWORD *)a1 + 1);
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 21LL, &WPP_f592a3da7af3313594c708efafaac5ed_Traceguids);
  }
  v3 = WlSecureDesktopiReferencePendingRequest();
  if ( v3 )
  {
    WlAccessibilitySwitchDesktop(v2, 0, 0, 0);
    if ( *(_DWORD *)(v3 + 240) == 1 )
    {
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 23LL, &WPP_f592a3da7af3313594c708efafaac5ed_Traceguids);
      }
      String = AllocAndLoadString(0xFA1u, *(struct CUser **)(v2 + 32));
      v16 = String;
      v10 = AllocAndLoadString(0xFA0u, *(struct CUser **)(v2 + 32));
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
      if ( *(_DWORD *)(v3 + 240) != 2 )
      {
        if ( *(_DWORD *)(v3 + 240) == 3 )
        {
          if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
          {
            WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 24LL, &WPP_f592a3da7af3313594c708efafaac5ed_Traceguids);
          }
          v7 = 66;
        }
        else
        {
          if ( *(_DWORD *)(v3 + 240) != 4 )
          {
            if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
            {
              WPP_SF_l(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                27LL,
                &WPP_f592a3da7af3313594c708efafaac5ed_Traceguids,
                *(unsigned int *)(v3 + 240));
            }
            v6 = 995;
            goto LABEL_46;
          }
          if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
          {
            WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 25LL, &WPP_f592a3da7af3313594c708efafaac5ed_Traceguids);
          }
          v7 = 82;
        }
        v6 = HandleBackupRestoreWizard(a1, *(const unsigned __int16 **)v3, *(void **)(v3 + 8), v7);
LABEL_46:
        if ( *(_DWORD *)(v3 + 240) == 2 )
          WlSecureDesktopiCompletePromptingRequest(v3, v6);
        else
          WlSecureDesktopiCompleteRequest(v3, v6);
        v11 = WlStateMachineSetSignal(0, 0LL);
        WlAccessibilitySwitchDesktop(v2, 2u, 0, 0);
        WluiReleaseUI();
        return v11;
      }
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 26LL, &WPP_f592a3da7af3313594c708efafaac5ed_Traceguids);
      }
      v8 = *(_QWORD *)(v3 + 320);
      v14[0] = *(_OWORD *)(v3 + 112);
      v14[1] = *(_OWORD *)(v3 + 128);
      v14[2] = *(_OWORD *)(v3 + 144);
      v14[3] = *(_OWORD *)(v3 + 160);
      v14[4] = *(_OWORD *)(v3 + 176);
      v14[5] = *(_OWORD *)(v3 + 192);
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
             *(_DWORD *)(v3 + 208),
             *(_DWORD *)(v3 + 212),
             *(_QWORD *)(v3 + 216),
             *(_DWORD *)(v3 + 224),
             *(_DWORD *)(v3 + 228),
             *(_DWORD *)(v3 + 232),
             *(_QWORD **)v8,
             *(unsigned int **)(v8 + 8),
             *(_QWORD *)(v8 + 16),
             *(_QWORD *)(v8 + 24),
             *(_QWORD *)(v8 + 32));
    }
    WlStateMachine_Execute_SetContext(a1, 0LL);
    goto LABEL_46;
  }
  v4 = WlStateMachineSetSignal(1u, 0LL);
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 22LL, &WPP_f592a3da7af3313594c708efafaac5ed_Traceguids);
  }
  return v4;
}
