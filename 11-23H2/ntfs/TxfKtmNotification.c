/*
 * XREFs of TxfKtmNotification @ 0x1C002CEC0
 * Callers:
 *     <none>
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     McTemplateU0spjpj_EtwWriteTransfer @ 0x1C0062208 (McTemplateU0spjpj_EtwWriteTransfer.c)
 *     TxfHardErrorFcn @ 0x1C0062C30 (TxfHardErrorFcn.c)
 *     McTemplateU0sdsjpjd_EtwWriteTransfer @ 0x1C0068B18 (McTemplateU0sdsjpjd_EtwWriteTransfer.c)
 *     TxfKtmNotificationExceptionFilter @ 0x1C0069E60 (TxfKtmNotificationExceptionFilter.c)
 *     TxfWaitForEnlistmentCompletion @ 0x1C006A254 (TxfWaitForEnlistmentCompletion.c)
 *     TxfTransMgrPrepareCommit @ 0x1C017D9DC (TxfTransMgrPrepareCommit.c)
 *     TxfTransMgrSearchAddTrans @ 0x1C019C594 (TxfTransMgrSearchAddTrans.c)
 *     TxfDereferenceTransaction @ 0x1C019D3A4 (TxfDereferenceTransaction.c)
 *     TxfAuditTransactionState @ 0x1C0276C20 (TxfAuditTransactionState.c)
 *     TxfTransMgrRebuildIsolation @ 0x1C02830F0 (TxfTransMgrRebuildIsolation.c)
 *     TxfTransMgrAbort @ 0x1C0298F58 (TxfTransMgrAbort.c)
 */

__int64 __fastcall TxfKtmNotification(
        PKENLISTMENT EnlistmentObject,
        PVOID RMContext,
        signed __int32 *TransactionContext,
        ULONG TransactionNotification,
        PLARGE_INTEGER TmVirtualClock,
        ULONG ArgumentLength,
        GUID *Argument)
{
  NTSTATUS OnlyEnlistment; // ebx
  signed __int32 *v11; // rcx
  PLARGE_INTEGER v12; // rbx
  LONGLONG v13; // rcx
  int v14; // eax
  bool v15; // zf
  NTSTATUS v16; // eax
  void *v17; // rcx
  char v18; // r15
  int v19; // r8d
  __int64 v20; // rcx
  volatile signed __int64 *v21; // rcx
  GUID *v22; // rsi
  NTSTATUS v23; // eax
  __int64 v24; // r9
  __int64 v25; // r8
  HANDLE *p_EnlistmentHandle; // rcx
  PVOID v27; // rcx
  HANDLE v28; // rax
  NTSTATUS v29; // eax
  char v30; // bl
  unsigned int v31; // r8d
  int v32; // eax
  PVOID v33; // rdx
  int v34; // edi
  struct _ERESOURCE *v35; // rcx
  __int64 v36; // rcx
  _QWORD *v37; // rdx
  const char *v38; // rax
  _QWORD *v39; // rcx
  NTSTATUS v41; // [rsp+50h] [rbp-88h]
  char v42; // [rsp+54h] [rbp-84h]
  BOOLEAN LastReference[3]; // [rsp+55h] [rbp-83h] BYREF
  PVOID EnlistmentKey; // [rsp+58h] [rbp-80h] BYREF
  char v45; // [rsp+60h] [rbp-78h] BYREF
  _BYTE v46[7]; // [rsp+61h] [rbp-77h] BYREF
  HANDLE EnlistmentHandle; // [rsp+68h] [rbp-70h] BYREF
  _UNICODE_STRING GuidString; // [rsp+70h] [rbp-68h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+80h] [rbp-58h] BYREF
  signed __int32 *v50; // [rsp+F0h] [rbp+18h] BYREF

  v50 = TransactionContext;
  EnlistmentKey = 0LL;
  v42 = 0;
  LastReference[0] = 0;
  *(_QWORD *)&GuidString.Length = 0LL;
  GuidString.Buffer = 0LL;
  memset(&ObjectAttributes, 0, 44);
  v45 = 0;
  EnlistmentHandle = 0LL;
  if ( (*((_DWORD *)RMContext + 34) & 0x8000) != 0 )
    return 259;
  if ( TransactionNotification != 256 )
  {
    if ( TransactionNotification != 0x2000 )
    {
      OnlyEnlistment = TmReferenceEnlistmentKey(EnlistmentObject, (PVOID *)&v50);
      v11 = v50;
      if ( v50 )
      {
        EnlistmentKey = v50;
        if ( _bittest(v50 + 4, 0x11u) )
        {
          v30 = 1;
          LOBYTE(Argument) = 1;
          v46[0] = 0;
          ExAcquireResourceExclusiveLite((PERESOURCE)(*((_QWORD *)v50 + 3) + 80LL), 1u);
          v11 = (signed __int32 *)EnlistmentKey;
          if ( _bittest((const signed __int32 *)EnlistmentKey + 4, 0x11u) )
          {
            TxfWaitForEnlistmentCompletion(
              0,
              (_DWORD)EnlistmentKey,
              (unsigned int)&Argument,
              *((_DWORD *)EnlistmentKey + 52) + 144,
              (__int64)v46);
            v11 = (signed __int32 *)EnlistmentKey;
            v30 = (char)Argument;
          }
          if ( v30 )
          {
            ExReleaseResourceLite((PERESOURCE)(*((_QWORD *)v11 + 3) + 80LL));
            v11 = (signed __int32 *)EnlistmentKey;
          }
        }
        v12 = TmVirtualClock;
        if ( TmVirtualClock )
        {
          KeWaitForSingleObject(*((PVOID *)RMContext + 68), Executive, 0, 0, 0LL);
          v13 = *((_QWORD *)RMContext + 67);
          if ( v12->QuadPart <= v13 )
            v12->QuadPart = v13;
          else
            *((LARGE_INTEGER *)RMContext + 67) = *v12;
          KeReleaseMutex(*((PRKMUTEX *)RMContext + 68), 0);
          v11 = (signed __int32 *)EnlistmentKey;
        }
        switch ( TransactionNotification )
        {
          case 2u:
            v14 = TxfTransMgrPrepareCommit(v11, 0LL, &v45);
            OnlyEnlistment = v14;
            v41 = v14;
            v15 = v14 == 0;
            if ( v14 >= 0 )
            {
              if ( v45 )
              {
                OnlyEnlistment = TmReadOnlyEnlistment(EnlistmentObject, 0LL);
                v41 = OnlyEnlistment;
                v42 = 1;
                goto LABEL_17;
              }
              v15 = v14 == 0;
            }
            if ( v15 )
            {
              v16 = TmPrepareComplete(EnlistmentObject, 0LL);
LABEL_16:
              OnlyEnlistment = v16;
              v41 = v16;
              goto LABEL_17;
            }
            if ( v14 >= 0 )
            {
LABEL_17:
              TmDereferenceEnlistmentKey(EnlistmentObject, LastReference);
              v50 = 0LL;
              if ( v42 )
              {
                v17 = (void *)_InterlockedExchange64((volatile __int64 *)EnlistmentKey + 31, 0LL);
                if ( v17 )
                  ZwClose(v17);
                OnlyEnlistment = v41;
              }
              goto LABEL_116;
            }
            OnlyEnlistment = -1072103421;
            if ( NtfsStatusDebugFlags )
            {
              v31 = 3218061;
              goto LABEL_114;
            }
            goto LABEL_115;
          case 4u:
            goto LABEL_22;
          case 8u:
            ExAcquireResourceExclusiveLite((PERESOURCE)(*((_QWORD *)v11 + 3) + 80LL), 1u);
            *((_DWORD *)EnlistmentKey + 109) |= 1u;
            v33 = EnlistmentKey;
            if ( *((PVOID *)EnlistmentKey + 52) == (char *)EnlistmentKey + 416 )
            {
              if ( (Microsoft_Windows_NtfsLog_3d2d318d30b039163fc0c49044ffdb87EnableBits & 0x8000000) != 0 )
              {
                McTemplateU0spjpj_EtwWriteTransfer(
                  (_DWORD)RMContext + 672,
                  (unsigned int)&txftrans_c6691,
                  (unsigned int)"TxfKtmNotification",
                  (_DWORD)RMContext,
                  (__int64)RMContext + 672,
                  (char)EnlistmentKey,
                  (__int64)EnlistmentKey + 256);
                v33 = EnlistmentKey;
              }
              ExReleaseResourceLite((PERESOURCE)(*((_QWORD *)v33 + 3) + 80LL));
              v34 = TxfTransMgrAbort(0LL, EnlistmentKey);
              ExAcquireResourceExclusiveLite((PERESOURCE)(*((_QWORD *)EnlistmentKey + 3) + 80LL), 1u);
              OnlyEnlistment = 259;
              v33 = EnlistmentKey;
            }
            else
            {
              OnlyEnlistment = 259;
              v34 = 259;
            }
            if ( _bittest((const signed __int32 *)v33 + 4, 0x13u) && *((int *)v33 + 108) >= 0 )
            {
              *((_DWORD *)v33 + 108) = v34;
              v33 = EnlistmentKey;
            }
            v35 = (struct _ERESOURCE *)(*((_QWORD *)v33 + 3) + 80LL);
            if ( v34 >= 0 )
            {
              ExReleaseResourceLite(v35);
              OnlyEnlistment = TmRollbackComplete(EnlistmentObject, 0LL);
              v41 = OnlyEnlistment;
              v42 = 1;
              if ( (*((_DWORD *)EnlistmentKey + 4) & 0x40000) != 0 )
                TxfAuditTransactionState(v36, EnlistmentKey, 8LL);
              goto LABEL_17;
            }
            if ( _bittest((const signed __int32 *)v33 + 4, 0x13u) )
            {
              ExReleaseResourceLite(v35);
              v16 = TmRollbackComplete(EnlistmentObject, 0LL);
              goto LABEL_16;
            }
            ExReleaseResourceLite(v35);
            goto LABEL_115;
          case 0x200u:
LABEL_22:
            v18 = v11[4] & 1;
            v19 = TxfTransMgrPrepareCommit(v11, 1LL, &v45);
            if ( v19 >= 0 )
            {
              v41 = TmCommitComplete(EnlistmentObject, 0LL);
              v42 = 1;
              v20 = *((_QWORD *)EnlistmentKey + 26);
              if ( v18 )
                v21 = (volatile signed __int64 *)(v20 + 272);
              else
                v21 = (volatile signed __int64 *)(v20 + 264);
              _InterlockedIncrement64(v21);
              if ( (*((_DWORD *)EnlistmentKey + 4) & 0x40000) != 0 )
                TxfAuditTransactionState(v21, EnlistmentKey, 4LL);
              OnlyEnlistment = v41;
              goto LABEL_17;
            }
            if ( (*((_DWORD *)RMContext + 34) & 0x8000) == 0 )
            {
              v37 = EnlistmentKey;
              if ( !_bittest((const signed __int32 *)EnlistmentKey + 4, 0x13u) )
              {
                if ( (Microsoft_Windows_NtfsLog_3d2d318d30b039163fc0c49044ffdb87EnableBits & 0x8000000) != 0 )
                {
                  v38 = " **PREPARED** ";
                  if ( !v18 )
                    v38 = " ";
                  McTemplateU0sdsjpjd_EtwWriteTransfer(
                    (_DWORD)EnlistmentKey + 256,
                    (unsigned int)" ",
                    v19,
                    TransactionNotification,
                    (__int64)v38,
                    (__int64)EnlistmentKey + 256,
                    (char)RMContext,
                    (__int64)RMContext + 672,
                    v19);
                  v37 = EnlistmentKey;
                }
                if ( TransactionNotification != 512 )
                {
                  ExAcquireResourceExclusiveLite((PERESOURCE)(v37[3] + 80LL), 1u);
                  *((_DWORD *)EnlistmentKey + 109) |= 1u;
                  v39 = EnlistmentKey;
                  if ( *((PVOID *)EnlistmentKey + 52) == (char *)EnlistmentKey + 416 )
                  {
                    if ( (Microsoft_Windows_NtfsLog_3d2d318d30b039163fc0c49044ffdb87EnableBits & 0x8000000) != 0 )
                    {
                      McTemplateU0spjpj_EtwWriteTransfer(
                        (_DWORD)EnlistmentKey,
                        (unsigned int)&txftrans_c6643,
                        (unsigned int)"TxfKtmNotification",
                        (_DWORD)RMContext,
                        (__int64)RMContext + 672,
                        (char)EnlistmentKey,
                        (__int64)EnlistmentKey + 256);
                      v39 = EnlistmentKey;
                    }
                    ExReleaseResourceLite((PERESOURCE)(v39[3] + 80LL));
                    TxfTransMgrAbort(0LL, EnlistmentKey);
                  }
                  else
                  {
                    ExReleaseResourceLite((PERESOURCE)(*((_QWORD *)EnlistmentKey + 3) + 80LL));
                  }
                  OnlyEnlistment = -1072103421;
                  if ( !NtfsStatusDebugFlags )
                    goto LABEL_115;
                  v31 = 3217926;
                  goto LABEL_114;
                }
                TmRollbackEnlistment(EnlistmentObject, 0LL);
                OnlyEnlistment = 0;
                goto LABEL_115;
              }
            }
            break;
          case 0x4000u:
            v32 = TxfTransMgrRebuildIsolation(v11, v11);
            OnlyEnlistment = v32;
            v41 = v32;
            if ( v32 >= 0 )
              goto LABEL_17;
            TxfHardErrorFcn(0LL, RMContext, (unsigned int)v32, 3218086LL);
            break;
          default:
            OnlyEnlistment = -1073741811;
            if ( NtfsStatusDebugFlags )
            {
              v31 = 3218095;
LABEL_114:
              NtfsStatusTraceAndDebugInternal(0LL, OnlyEnlistment, v31);
            }
LABEL_115:
            v41 = OnlyEnlistment;
            goto LABEL_17;
        }
        OnlyEnlistment = 259;
        goto LABEL_115;
      }
      if ( TransactionNotification == 2 )
      {
        v29 = TmPrepareComplete(EnlistmentObject, 0LL);
        goto LABEL_66;
      }
      if ( TransactionNotification != 4 )
      {
        if ( TransactionNotification == 8 )
        {
          v29 = TmRollbackComplete(EnlistmentObject, 0LL);
LABEL_66:
          OnlyEnlistment = v29;
LABEL_67:
          TmDereferenceEnlistmentKey(EnlistmentObject, 0LL);
          goto LABEL_116;
        }
        if ( TransactionNotification != 512 )
        {
          if ( TransactionNotification != 0x4000 )
          {
            OnlyEnlistment = -1073741811;
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x311923u);
          }
          goto LABEL_67;
        }
      }
      v29 = TmCommitComplete(EnlistmentObject, 0LL);
      goto LABEL_66;
    }
    _InterlockedOr((volatile signed __int32 *)RMContext + 34, 0x100u);
    KeSetEvent((PRKEVENT)(*((_QWORD *)RMContext + 3) + 448LL), 0, 0);
    goto LABEL_54;
  }
  v22 = Argument;
  v23 = TxfTransMgrSearchAddTrans(RMContext, &Argument[1], 0LL, 1LL, 0LL, &EnlistmentKey);
  OnlyEnlistment = v23;
  if ( v23 == -1072103327 )
  {
    EnlistmentKey = 0LL;
  }
  else
  {
    if ( v23 < 0 )
    {
      v24 = 3217542LL;
LABEL_34:
      v25 = (unsigned int)v23;
      goto LABEL_36;
    }
    ExAcquireResourceExclusiveLite((PERESOURCE)(*((_QWORD *)EnlistmentKey + 3) + 80LL), 1u);
    ++*((_DWORD *)EnlistmentKey + 1);
    LastReference[0] = 1;
    ExReleaseResourceLite((PERESOURCE)(*((_QWORD *)EnlistmentKey + 3) + 80LL));
  }
  v23 = RtlStringFromGUID(v22, &GuidString);
  OnlyEnlistment = v23;
  if ( v23 < 0 )
  {
    v24 = 3217563LL;
    goto LABEL_34;
  }
  ObjectAttributes.Length = 48;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Attributes = 576;
  ObjectAttributes.ObjectName = 0LL;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  p_EnlistmentHandle = (HANDLE *)((char *)EnlistmentKey + 248);
  if ( !EnlistmentKey )
    p_EnlistmentHandle = &EnlistmentHandle;
  v23 = ZwOpenEnlistment(p_EnlistmentHandle, 0xF001Fu, *((HANDLE *)RMContext + 82), v22, &ObjectAttributes);
  OnlyEnlistment = v23;
  if ( v23 < 0 )
  {
    v24 = 3217585LL;
    goto LABEL_34;
  }
  v27 = EnlistmentKey;
  if ( !EnlistmentKey )
    goto LABEL_48;
  v23 = ObReferenceObjectByHandle(
          *((HANDLE *)EnlistmentKey + 31),
          0,
          (POBJECT_TYPE)TmEnlistmentObjectType,
          0,
          (PVOID *)EnlistmentKey + 30,
          0LL);
  OnlyEnlistment = v23;
  if ( v23 < 0 )
  {
    v24 = 3217606LL;
    goto LABEL_34;
  }
  v27 = EnlistmentKey;
  if ( !EnlistmentKey )
  {
LABEL_48:
    v28 = EnlistmentHandle;
    goto LABEL_49;
  }
  v28 = (HANDLE)*((_QWORD *)EnlistmentKey + 31);
LABEL_49:
  OnlyEnlistment = ZwRecoverEnlistment(v28, v27);
  if ( OnlyEnlistment >= 0 )
  {
LABEL_54:
    OnlyEnlistment = 0;
    goto LABEL_116;
  }
  if ( EnlistmentKey && *((_QWORD *)EnlistmentKey + 30) )
    TxfDereferenceTransaction(&EnlistmentKey, 0LL);
  v24 = 3217639LL;
  v25 = (unsigned int)OnlyEnlistment;
LABEL_36:
  TxfHardErrorFcn(0LL, RMContext, v25, v24);
LABEL_116:
  if ( LastReference[0] )
    TxfDereferenceTransaction(&EnlistmentKey, 0LL);
  if ( EnlistmentHandle )
    ZwClose(EnlistmentHandle);
  return (unsigned int)OnlyEnlistment;
}
