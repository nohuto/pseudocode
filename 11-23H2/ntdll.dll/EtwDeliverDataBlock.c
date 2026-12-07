/*
 * XREFs of EtwDeliverDataBlock
 * Callers:
 *     EtwpNotificationThread
 *     EtwpSendSessionNotification
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwEventWriteTransfer
 *     EtwpAcquireGuidEntryExclusive
 *     EtwpAllocateUmGuidEntry
 *     EtwpDereferenceUmGuidEntry
 *     EtwpFindGuidEntry
 *     EtwpFindRegistration
 *     EtwpGetNextRegistration
 *     EtwpProcessNotification
 *     EtwpReferenceUmGuidEntry
 *     EtwReplyNotification
 *     RtlAcquireSRWLockExclusive
 *     RtlReleaseSRWLockExclusive
 *     RtlReleaseSRWLockShared
 */

__int64 __fastcall EtwDeliverDataBlock(PETW_NOTIFICATION_HEADER Notification)
{
  ULONG v2; // r14d
  char v3; // r13
  bool v4; // zf
  char v5; // si
  char v6; // r12
  _RTL_SRWLOCK *Registration; // rax
  __int64 NextRegistration; // rdi
  char v9; // r15
  ULONGLONG v10; // r12
  GUID *p_DestinationGuid; // r15
  char v13; // r12
  __int64 v14; // rax
  char *GuidEntry; // rsi
  char v16; // dl
  _BYTE *v17; // rax
  __int64 v18; // rcx
  __int64 v19; // rax
  _BYTE *v20; // rcx
  char *v21; // r8
  char *v22; // r8
  __int64 v23; // rcx
  __int64 v24; // r8
  __int64 v25; // r9
  char v26; // [rsp+38h] [rbp-49h]
  char v27; // [rsp+39h] [rbp-48h] BYREF
  char v28; // [rsp+3Ah] [rbp-47h]
  BOOLEAN ReplyRequested; // [rsp+3Bh] [rbp-46h]
  ULONG Reserved2; // [rsp+3Ch] [rbp-45h] BYREF
  ULONG Timeout; // [rsp+40h] [rbp-41h] BYREF
  _QWORD v32[2]; // [rsp+48h] [rbp-39h] BYREF
  _EVENT_DATA_DESCRIPTOR v33; // [rsp+58h] [rbp-29h] BYREF
  GUID *v34; // [rsp+78h] [rbp-9h]
  int v35; // [rsp+80h] [rbp-1h]
  int v36; // [rsp+84h] [rbp+3h]
  ULONG *p_Timeout; // [rsp+88h] [rbp+7h]
  int v38; // [rsp+90h] [rbp+Fh]
  int v39; // [rsp+94h] [rbp+13h]
  ULONG *p_Reserved2; // [rsp+98h] [rbp+17h]
  int v41; // [rsp+A0h] [rbp+1Fh]
  int v42; // [rsp+A4h] [rbp+23h]

  ReplyRequested = Notification->ReplyRequested;
  v2 = 0;
  Timeout = Notification->Timeout;
  v3 = 0;
  v32[0] = 0LL;
  v4 = Notification->NotificationType == EtwNotificationTypeEnable;
  v5 = 0;
  Reserved2 = 0;
  v6 = 0;
  v27 = 0;
  v26 = 0;
  v28 = 0;
  if ( v4 && (Notification[1].NotificationSize & 0x80000000) != 0 )
  {
    v6 = 1;
    LODWORD(Notification->Reserved2) = -1;
    v28 = 1;
  }
  if ( LODWORD(Notification->Reserved2) != -1 )
  {
    Registration = EtwpFindRegistration((__int64)&Notification->DestinationGuid, Notification->Reserved2);
    NextRegistration = (__int64)Registration;
    if ( Registration )
    {
      RtlAcquireSRWLockExclusive(Registration + 8);
      v9 = 1;
      *(_DWORD *)(NextRegistration + 80) = NtCurrentTeb()->ClientId.UniqueThread;
      EtwpProcessNotification(NextRegistration, (__int64)Notification, v32, &Reserved2, &v27);
      v10 = v32[0];
      v2 = Reserved2;
      v3 = v27;
      goto LABEL_7;
    }
    v9 = 0;
    goto LABEL_56;
  }
  p_DestinationGuid = &Notification->DestinationGuid;
  NextRegistration = EtwpGetNextRegistration(0LL);
  if ( !NextRegistration )
  {
LABEL_19:
    if ( v6 )
    {
      if ( PrivateLoggerNotificationEntry )
      {
        v10 = *(_QWORD *)(PrivateLoggerNotificationEntry + 88);
        if ( Notification[1].NotificationType != EtwNotificationTypeLegacyEnable )
        {
          GuidEntry = (char *)EtwpFindGuidEntry(&Notification->DestinationGuid.Data1);
          if ( GuidEntry
            || Notification[1].NotificationType
            && (GuidEntry = EtwpAllocateUmGuidEntry(&Notification->DestinationGuid.Data1)) != 0LL )
          {
            EtwpAcquireGuidEntryExclusive((__int64)GuidEntry);
            v16 = BYTE2(Notification[1].NotificationSize);
            v17 = GuidEntry + 78;
            v18 = 0LL;
            while ( !*(v17 - 2) || *v17 != v16 )
            {
              v18 = (unsigned int)(v18 + 1);
              v17 += 24;
              if ( (unsigned int)v18 >= 4 )
              {
                goto LABEL_28;
              }
            }
            v22 = &GuidEntry[16 * v18 + 56 + 8 * (unsigned int)v18];
            if ( !v22 )
            {
LABEL_28:
              if ( !Notification[1].NotificationType )
              {
                goto LABEL_34;
              }
              v19 = 0LL;
              v20 = GuidEntry + 76;
              while ( *v20 )
              {
                v19 = (unsigned int)(v19 + 1);
                v20 += 24;
                if ( (unsigned int)v19 >= 4 )
                {
                  goto LABEL_34;
                }
              }
              v21 = &GuidEntry[16 * v19 + 56 + 8 * v19];
              if ( !v21 )
              {
LABEL_34:
                if ( HIBYTE(Notification[1].TargetPID) == 1 )
                {
                  *((_QWORD *)GuidEntry + 19) = *(_QWORD *)&Notification[1].TargetPID;
                  *((_DWORD *)GuidEntry + 40) = Notification[1].NotificationType;
                }
                *((_DWORD *)GuidEntry + 12) = 0;
                RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)GuidEntry + 5);
                EtwpDereferenceUmGuidEntry((PRTL_BALANCED_NODE)GuidEntry);
                v9 = v26;
                v5 = 1;
LABEL_7:
                if ( v3 || v5 )
                {
                  goto LABEL_8;
                }
                goto LABEL_56;
              }
              v21[22] = v16;
              EtwpReferenceUmGuidEntry((__int64)GuidEntry);
            }
            *(_QWORD *)v22 = Notification[1].Reserved2;
            *((_QWORD *)v22 + 1) = *(_QWORD *)&Notification[1].Timeout;
            v22[21] = Notification[1].NotificationSize;
            *((_DWORD *)v22 + 4) = Notification[1].Offset;
            v22[20] = Notification[1].NotificationType != 0;
            goto LABEL_34;
          }
        }
      }
    }
    v9 = v26;
LABEL_56:
    v2 = 4201;
    if ( ReplyRequested && (unsigned int)dword_1801814A0 > 3 && tlgKeywordOn((__int64)&dword_1801814A0, 9LL) )
    {
      v36 = 0;
      v39 = 0;
      v42 = 0;
      v34 = &Notification->DestinationGuid;
      Timeout = Notification->NotificationType;
      p_Timeout = &Timeout;
      Reserved2 = Notification->Reserved2;
      p_Reserved2 = &Reserved2;
      v38 = 4;
      v41 = 4;
      v35 = 16;
      tlgWriteTransfer_EtwEventWriteTransfer(v23, (unsigned __int8 *)dword_18014E74E, v24, v25, 5u, &v33);
    }
    goto LABEL_9;
  }
  v13 = 0;
  do
  {
    v14 = *(_QWORD *)&p_DestinationGuid->Data1 - *(_QWORD *)(NextRegistration + 32);
    if ( *(_QWORD *)&p_DestinationGuid->Data1 == *(_QWORD *)(NextRegistration + 32) )
    {
      v14 = *(_QWORD *)Notification->DestinationGuid.Data4 - *(_QWORD *)(NextRegistration + 40);
    }
    if ( v14 )
    {
      goto LABEL_17;
    }
    if ( *(_DWORD *)(NextRegistration + 80) != LODWORD(NtCurrentTeb()->ClientId.UniqueThread) )
    {
      RtlAcquireSRWLockExclusive((PRTL_SRWLOCK)(NextRegistration + 64));
      v13 = 1;
      *(_DWORD *)(NextRegistration + 80) = NtCurrentTeb()->ClientId.UniqueThread;
    }
    if ( EtwpProcessNotification(NextRegistration, (__int64)Notification, v32, &Reserved2, &v27) )
    {
      break;
    }
    if ( v13 )
    {
      *(_DWORD *)(NextRegistration + 80) = 0;
      RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)(NextRegistration + 64));
      v13 = 0;
    }
LABEL_17:
    NextRegistration = EtwpGetNextRegistration((_RTL_SRWLOCK *)NextRegistration);
  }
  while ( NextRegistration );
  v3 = v27;
  v2 = Reserved2;
  v26 = v13;
  v6 = v28;
  if ( !v27 )
  {
    goto LABEL_19;
  }
  v10 = v32[0];
  v9 = v26;
LABEL_8:
  if ( ReplyRequested == 1 )
  {
    if ( v2 )
    {
      Notification->NotificationType = EtwNotificationTypeNoReply;
      Notification->NotificationSize = 72;
    }
    if ( Notification->NotificationType == EtwNotificationTypeEnable )
    {
      Notification->NotificationSize = 72;
    }
    Notification->Timeout = Timeout;
    Notification->ReplyRequested = 0;
    Notification->Reserved2 = v10;
    v2 = EtwReplyNotification(Notification);
  }
LABEL_9:
  if ( v9 )
  {
    *(_DWORD *)(NextRegistration + 80) = 0;
    RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)(NextRegistration + 64));
    RtlReleaseSRWLockShared((PRTL_SRWLOCK)(NextRegistration + 72));
  }
  return v2;
}
