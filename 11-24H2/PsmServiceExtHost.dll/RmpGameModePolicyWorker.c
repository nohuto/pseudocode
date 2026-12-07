/*
 * XREFs of ?RmpGameModePolicyWorker@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WORK@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?HampUtilStartLockTracking@@YAXPEAU_CEM_LOCK_TRACKER@@@Z
 *     ?RmpGameModeAcquireGlobalResources@@YAXPEAU_RM_GAME_MODE_CONTEXT@@PEAU_LIST_ENTRY@@@Z
 *     ?RmpGameModeAcquireLock@@YAXPEAU_RM_GAME_MODE_CONTEXT@@@Z
 *     ?RmpGameModeApplyGlobalPolicies@@YAXPEAU_RM_GAME_MODE_CONTEXT@@@Z
 *     ?RmpGameModeApplyNewRecipientPolicies@@YAXPEAU_RM_GAME_MODE_CONTEXT@@PEAU_LIST_ENTRY@@@Z
 *     ?RmpGameModeCompareRecipientProcessNode@@YAJPEAXPEAU_RTL_BALANCED_NODE@@@Z
 *     ?RmpGameModeDemoteActiveRecipients@@YAXPEAU_RM_GAME_MODE_CONTEXT@@KPEAE@Z
 *     ?RmpGameModeDereferenceRecipientProcess@@YAXPEAU_RM_GAME_MODE_RECIPIENT_PROCESS@@@Z
 *     ?RmpGameModeIsProcessPrimary@@YAEPEAU_RM_GAME_MODE_RECIPIENT_PROCESS@@@Z
 *     ?RmpGameModeNotifyExtensionRecipientsPresent@@YAXPEAU_RM_GAME_MODE_CONTEXT@@E@Z
 *     ?RmpGameModePromoteAuxiliaryProcess@@YAXPEAU_RM_GAME_MODE_RECIPIENT_PROCESS@@PEAU_LIST_ENTRY@@@Z
 *     ?RmpGameModePromotePairedAuxiliaryNode@@YAJPEAU_RTL_BALANCED_NODE@@PEAX@Z
 *     ?RmpGameModeReleaseUnusedGlobalResources@@YAXPEAU_RM_GAME_MODE_CONTEXT@@@Z
 *     ?RmpGameModeShouldPromoteAuxiliary@@YAEPEAU_RM_GAME_MODE_RECIPIENT_PROCESS@@@Z
 *     ?RmpGameModeUnapplyUnusedGlobalPolicies@@YAXPEAU_RM_GAME_MODE_CONTEXT@@@Z
 *     ?RmpSystemNotificationAcquireInputFocusLock@@YAXPEAU_RM_SYSTEM_NOTIFICATION_CONTEXT@@@Z
 *     ?RmpSystemPublishGlobalGameModeState@@YAXK@Z
 *     __security_check_cookie
 *     CempLockTrackerClearForThread
 *     IsNotifyGameModeExtensionRecipientsPresentPresent
 *     memset_0
 */

void __fastcall RmpGameModePolicyWorker(PTP_CALLBACK_INSTANCE Instance, _RTL_SRWLOCK *Context, PTP_WORK Work)
{
  _RTL_SRWLOCK v4; // r15
  char v5; // cl
  char v6; // al
  void *v7; // r14
  _RTL_SRWLOCK *Ptr; // rsi
  _RTL_SRWLOCK *v9; // rsi
  unsigned __int64 v10; // rbx
  char *v11; // r11
  char *i; // r10
  unsigned __int64 v13; // rax
  unsigned __int64 v14; // rbx
  int v15; // esi
  int v16; // eax
  _RTL_SRWLOCK *v17; // rbx
  int Ptr_high; // ebx
  _LIST_ENTRY *v19; // rax
  _LIST_ENTRY *Blink; // rcx
  unsigned __int64 v21; // rax
  bool v22; // zf
  char v23; // dl
  unsigned __int64 v24; // rax
  char v25; // dl
  unsigned __int64 v26; // rcx
  __int64 v27; // r10
  unsigned __int8 v28; // [rsp+30h] [rbp-D0h] BYREF
  unsigned int v29; // [rsp+34h] [rbp-CCh]
  _LIST_ENTRY v30; // [rsp+38h] [rbp-C8h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+48h] [rbp-B8h] BYREF
  EVENT_DESCRIPTOR v32; // [rsp+58h] [rbp-A8h] BYREF
  _BYTE v33[144]; // [rsp+70h] [rbp-90h] BYREF
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+100h] [rbp+0h] BYREF
  void *v35; // [rsp+110h] [rbp+10h]
  int v36; // [rsp+118h] [rbp+18h]
  int v37; // [rsp+11Ch] [rbp+1Ch]
  _EVENT_DATA_DESCRIPTOR v38; // [rsp+120h] [rbp+20h] BYREF
  void *v39; // [rsp+130h] [rbp+30h]
  int v40; // [rsp+138h] [rbp+38h]
  int v41; // [rsp+13Ch] [rbp+3Ch]

  memset_0(v33, 0, 0x88uLL);
  v28 = 0;
  HampUtilStartLockTracking((struct _CEM_LOCK_TRACKER *)v33);
  if ( (unsigned int)dword_1800E9278 > 4 && (byte_1800E9288 & 1) != 0 && (qword_1800E9290 & 1) == qword_1800E9290 )
  {
    *(_DWORD *)&EventDescriptor.Level = 260;
    UserData.Ptr = (ULONGLONG)off_1800E9280;
    *(_DWORD *)&EventDescriptor.Id = 184549376;
    EventDescriptor.Keyword = 1LL;
    UserData.Size = *(unsigned __int16 *)off_1800E9280;
    v35 = &unk_1800D9994;
    UserData.Reserved = 2;
    v36 = 25;
    v37 = 1;
    v29 = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
    EventWriteTransfer(qword_1800E9298, &EventDescriptor, 0LL, 0LL, 2u, &UserData);
  }
  v4.Ptr = Context->Ptr;
  v30.Blink = &v30;
  v30.Flink = &v30;
  RmpGameModeAcquireLock(Context);
  v5 = BYTE4(Context[18].Ptr);
  if ( (v5 & 1) != 0 )
  {
    while ( 1 )
    {
      v6 = v5 & 0xFE ^ (v5 & 0xFE ^ (2 * (v5 & 0xFE))) & 8;
      BYTE4(Context[18].Ptr) = v6;
      if ( (v6 & 8) != 0 )
      {
        v7 = 0LL;
      }
      else
      {
        LODWORD(Context[10].Ptr) = 0;
        RtlReleaseSRWLockExclusive(Context + 9);
        RmpSystemNotificationAcquireInputFocusLock((_RTL_SRWLOCK *)v4.Ptr + 72);
        v7 = (void *)*((unsigned int *)v4.Ptr + 160);
        *((_DWORD *)v4.Ptr + 162) = 0;
        RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)v4.Ptr + 74);
        RmpGameModeAcquireLock(Context);
      }
      RmpGameModeDemoteActiveRecipients((struct _RM_GAME_MODE_CONTEXT *)Context, (int)v7, (bool *)&v28);
      RmpGameModeUnapplyUnusedGlobalPolicies((struct _RM_GAME_MODE_CONTEXT *)Context);
      RmpGameModeReleaseUnusedGlobalResources((struct _RM_GAME_MODE_CONTEXT *)Context);
      if ( !v28 && BYTE4(Context[17].Ptr) )
      {
        LODWORD(Context[10].Ptr) = 0;
        RtlReleaseSRWLockExclusive(Context + 9);
        if ( IsNotifyGameModeExtensionRecipientsPresentPresent() )
        {
          NotifyGameModeExtensionRecipientsPresent(0LL);
        }
        BYTE4(Context[17].Ptr) = 0;
        RmpGameModeAcquireLock(Context);
      }
      if ( (BYTE4(Context[18].Ptr) & 8) != 0 )
      {
        goto LABEL_30;
      }
      Ptr = (_RTL_SRWLOCK *)Context[11].Ptr;
      v28 = LODWORD(Context[17].Ptr) != 0;
      if ( Ptr != &Context[11] )
      {
        break;
      }
      v13 = (unsigned __int64)&Context[1];
      v14 = (unsigned __int64)Context[1].Ptr;
      v15 = (__int64)Context[2].Ptr & 1;
      if ( ((__int64)Context[2].Ptr & 1) == 0 )
      {
        goto LABEL_24;
      }
      if ( v14 )
      {
LABEL_42:
        v14 ^= v13;
LABEL_24:
        while ( v14 )
        {
          v16 = RmpGameModeCompareRecipientProcessNode(v7, (struct _RTL_BALANCED_NODE *)v14);
          if ( v16 < 0 )
          {
            v13 = *(_QWORD *)v14;
          }
          else
          {
            if ( v16 <= 0 )
            {
              break;
            }
            v13 = *(_QWORD *)(v14 + 8);
          }
          if ( v15 && v13 )
          {
            goto LABEL_42;
          }
          v14 = v13;
        }
        if ( v14 )
        {
          v9 = (_RTL_SRWLOCK *)(v14 - 8);
          if ( _InterlockedIncrement64((volatile signed __int64 *)(v14 - 8)) <= 1 )
          {
            __fastfail(0xEu);
          }
          if ( v14 != 8 )
          {
            if ( (BYTE2(v9[21].Ptr) & 5) == 1
              && RmpGameModeIsProcessPrimary((struct _RM_GAME_MODE_RECIPIENT_PROCESS *)(v14 - 8)) )
            {
              LODWORD(v9[13].Ptr) = 0;
              BYTE3(v9[21].Ptr) |= 1u;
              v19 = (_LIST_ENTRY *)&v9[11];
              Blink = v30.Blink;
              if ( v30.Blink->Flink != &v30 )
              {
                __fastfail(3u);
              }
              v9[12].Ptr = v30.Blink;
              v19->Flink = &v30;
              Blink->Flink = v19;
              v30.Blink = (_LIST_ENTRY *)&v9[11];
              goto LABEL_10;
            }
            RmpGameModeDereferenceRecipientProcess((struct _RM_GAME_MODE_RECIPIENT_PROCESS *)(v14 - 8));
          }
        }
      }
LABEL_26:
      if ( v28 )
      {
        RmpGameModeNotifyExtensionRecipientsPresent((struct _RM_GAME_MODE_CONTEXT *)Context, v28);
      }
      if ( v30.Flink != &v30 )
      {
        RmpGameModeAcquireGlobalResources((struct _RM_GAME_MODE_CONTEXT *)Context, &v30);
        RmpGameModeApplyNewRecipientPolicies((struct _RM_GAME_MODE_CONTEXT *)Context, &v30);
        RmpGameModeApplyGlobalPolicies(Context);
        RmpGameModeReleaseUnusedGlobalResources((struct _RM_GAME_MODE_CONTEXT *)Context);
      }
LABEL_30:
      v17 = (_RTL_SRWLOCK *)Context[11].Ptr;
      if ( v17 == &Context[11] || ((__int64)v17[7].Ptr & 0x10) != 0 )
      {
        Ptr_high = 0;
      }
      else
      {
        Ptr_high = HIDWORD(v17[2].Ptr);
      }
      if ( Ptr_high != LODWORD(Context[18].Ptr) )
      {
        RmpSystemPublishGlobalGameModeState(Ptr_high);
        LODWORD(Context[18].Ptr) = Ptr_high;
      }
      v5 = BYTE4(Context[18].Ptr);
      if ( (v5 & 1) == 0 )
      {
        goto LABEL_35;
      }
    }
    v9 = Ptr - 11;
LABEL_10:
    v10 = (unsigned __int64)v9[9].Ptr;
    if ( v10 )
    {
      while ( 1 )
      {
LABEL_11:
        if ( (int)RmpGameModePromotePairedAuxiliaryNode((struct _RTL_BALANCED_NODE *)v10, &v30) < 0 )
        {
          goto LABEL_12;
        }
        v21 = *(_QWORD *)v10;
        if ( !*(_QWORD *)v10 )
        {
          break;
        }
        v22 = ((__int64)v9[10].Ptr & 1) == 0;
LABEL_58:
        if ( v22 )
        {
          v10 = v21;
        }
        else
        {
          v10 ^= v21;
        }
      }
      v21 = *(_QWORD *)(v10 + 8);
      v23 = (char)v9[10].Ptr;
      if ( v21 )
      {
        v22 = (v23 & 1) == 0;
        goto LABEL_58;
      }
      v24 = v10;
      v25 = v23 & 1;
      while ( 2 )
      {
        v24 = *(_QWORD *)(v24 + 16) & 0xFFFFFFFFFFFFFFFCuLL;
        if ( v25 )
        {
          if ( !v24 )
          {
            break;
          }
          v24 ^= v10;
        }
        if ( !v24 )
        {
          break;
        }
        v26 = *(_QWORD *)(v24 + 8);
        if ( v25 )
        {
          if ( v26 )
          {
            v26 ^= v24;
            goto LABEL_69;
          }
        }
        else
        {
LABEL_69:
          if ( v26 && v26 != v10 )
          {
            v10 = v26;
            goto LABEL_11;
          }
        }
        v10 = v24;
        continue;
      }
    }
LABEL_12:
    v11 = (char *)&Context[3];
    for ( i = (char *)Context[3].Ptr; i != v11; i = *(char **)v27 )
    {
      if ( RmpGameModeShouldPromoteAuxiliary((struct _RM_GAME_MODE_RECIPIENT_PROCESS *)(i - 56))
        && (*(_BYTE *)(v27 + 114) & 8) == 0 )
      {
        RmpGameModePromoteAuxiliaryProcess((struct _RM_GAME_MODE_RECIPIENT_PROCESS *)(v27 - 56), &v30);
      }
    }
    goto LABEL_26;
  }
LABEL_35:
  LODWORD(Context[10].Ptr) = 0;
  BYTE4(Context[18].Ptr) = v5 & 0xFD;
  RtlReleaseSRWLockExclusive(Context + 9);
  if ( (unsigned int)dword_1800E9278 > 4 && (byte_1800E9288 & 1) != 0 && (qword_1800E9290 & 1) == qword_1800E9290 )
  {
    *(_DWORD *)&v32.Level = 516;
    v38.Ptr = (ULONGLONG)off_1800E9280;
    *(_DWORD *)&v32.Id = 184549376;
    v32.Keyword = 1LL;
    v38.Size = *(unsigned __int16 *)off_1800E9280;
    v39 = &unk_1800D9C8E;
    v38.Reserved = 2;
    v40 = 25;
    v41 = 1;
    v29 = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
    EventWriteTransfer(qword_1800E9298, &v32, 0LL, 0LL, 2u, &v38);
  }
  CempLockTrackerClearForThread(HampLockTrackerId);
}
