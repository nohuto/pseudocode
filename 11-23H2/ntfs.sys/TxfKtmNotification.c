/*
 * XREFs of TxfKtmNotification
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateU0sdsjpjd_EtwWriteTransfer
 *     McTemplateU0spjpj_EtwWriteTransfer
 *     NtfsStatusTraceAndDebugInternal
 *     TxfAuditTransactionState
 *     TxfDereferenceTransaction
 *     TxfHardErrorFcn
 *     TxfKtmNotificationExceptionFilter
 *     TxfTransMgrAbort
 *     TxfTransMgrPrepareCommit
 *     TxfTransMgrRebuildIsolation
 *     TxfTransMgrSearchAddTrans
 *     TxfWaitForEnlistmentCompletion
 */

__int64 __fastcall TxfKtmNotification(
        PKENLISTMENT EnlistmentObject,
        char *RMContext,
        signed __int32 *TransactionContext,
        int TransactionNotification,
        PLARGE_INTEGER TmVirtualClock,
        ULONG ArgumentLength,
        GUID *Argument)
{
  NTSTATUS OnlyEnlistment; // ebx
  _QWORD *v11; // rcx
  PLARGE_INTEGER v12; // rbx
  LONGLONG v13; // rcx
  int v14; // eax
  bool v15; // zf
  NTSTATUS v16; // eax
  void *v17; // rcx
  char v18; // r15
  int v19; // eax
  __int64 v20; // r8
  __int64 v21; // rcx
  volatile signed __int64 *v22; // rcx
  GUID *v23; // rsi
  int v24; // eax
  unsigned int v25; // r9d
  int v26; // r8d
  HANDLE *p_EnlistmentHandle; // rcx
  PVOID v28; // rcx
  HANDLE v29; // rax
  NTSTATUS v30; // eax
  char v31; // bl
  unsigned int v32; // r8d
  int v33; // eax
  PVOID v34; // rdx
  int v35; // edi
  _ERESOURCE *v36; // rcx
  __int64 v37; // rcx
  _QWORD *v38; // rdx
  const char *v39; // rax
  _QWORD *v40; // rcx
  NTSTATUS v42; // [rsp+50h] [rbp-88h]
  char v43; // [rsp+54h] [rbp-84h]
  BOOLEAN LastReference[3]; // [rsp+55h] [rbp-83h] BYREF
  PVOID EnlistmentKey; // [rsp+58h] [rbp-80h] BYREF
  bool v46; // [rsp+60h] [rbp-78h] BYREF
  _BYTE v47[7]; // [rsp+61h] [rbp-77h] BYREF
  HANDLE EnlistmentHandle; // [rsp+68h] [rbp-70h] BYREF
  UNICODE_STRING GuidString; // [rsp+70h] [rbp-68h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+80h] [rbp-58h] BYREF
  signed __int32 *v51; // [rsp+F0h] [rbp+18h] BYREF

  v51 = TransactionContext;
  EnlistmentKey = 0LL;
  v43 = 0;
  LastReference[0] = 0;
  *(_QWORD *)&GuidString.Length = 0LL;
  GuidString.Buffer = 0LL;
  memset(&ObjectAttributes, 0, 44);
  v46 = 0;
  EnlistmentHandle = 0LL;
  if ( (*((_DWORD *)RMContext + 34) & 0x8000) != 0 )
  {
    return 259;
  }
  if ( TransactionNotification != 256 )
  {
    if ( TransactionNotification != 0x2000 )
    {
      OnlyEnlistment = TmReferenceEnlistmentKey(EnlistmentObject, (PVOID *)&v51);
      v11 = v51;
      if ( v51 )
      {
        EnlistmentKey = v51;
        if ( _bittest(v51 + 4, 0x11u) )
        {
          v31 = 1;
          LOBYTE(Argument) = 1;
          v47[0] = 0;
          ExAcquireResourceExclusiveLite((PERESOURCE)(*((_QWORD *)v51 + 3) + 80LL), 1u);
          v11 = EnlistmentKey;
          if ( _bittest((const signed __int32 *)EnlistmentKey + 4, 0x11u) )
          {
            TxfWaitForEnlistmentCompletion(
              0LL,
              (__int64)EnlistmentKey,
              &Argument,
              *((_QWORD *)EnlistmentKey + 26) + 144LL,
              v47);
            v11 = EnlistmentKey;
            v31 = (char)Argument;
          }
          if ( v31 )
          {
            ExReleaseResourceLite((PERESOURCE)(v11[3] + 80LL));
            v11 = EnlistmentKey;
          }
        }
        v12 = TmVirtualClock;
        if ( TmVirtualClock )
        {
          KeWaitForSingleObject(*((PVOID *)RMContext + 68), Executive, 0, 0, 0LL);
          v13 = *((_QWORD *)RMContext + 67);
          if ( v12->QuadPart <= v13 )
          {
            v12->QuadPart = v13;
          }
          else
          {
            *((LARGE_INTEGER *)RMContext + 67) = *v12;
          }
          KeReleaseMutex(*((PRKMUTEX *)RMContext + 68), 0);
          v11 = EnlistmentKey;
        }
        switch ( TransactionNotification )
        {
          case 2:
            v14 = TxfTransMgrPrepareCommit(v11, 0, &v46);
            OnlyEnlistment = v14;
            v42 = v14;
            v15 = v14 == 0;
            if ( v14 >= 0 )
            {
              if ( v46 )
              {
                OnlyEnlistment = TmReadOnlyEnlistment(EnlistmentObject, 0LL);
                v42 = OnlyEnlistment;
                v43 = 1;
                goto LABEL_17;
              }
              v15 = v14 == 0;
            }
            if ( v15 )
            {
              v16 = TmPrepareComplete(EnlistmentObject, 0LL);
LABEL_16:
              OnlyEnlistment = v16;
              v42 = v16;
              goto LABEL_17;
            }
            if ( v14 >= 0 )
            {
LABEL_17:
              TmDereferenceEnlistmentKey(EnlistmentObject, LastReference);
              v51 = 0LL;
              if ( v43 )
              {
                v17 = (void *)_InterlockedExchange64((volatile __int64 *)EnlistmentKey + 31, 0LL);
                if ( v17 )
                {
                  ZwClose(v17);
                }
                OnlyEnlistment = v42;
              }
              goto LABEL_116;
            }
            OnlyEnlistment = STATUS_TRANSACTION_NOT_ACTIVE;
            if ( NtfsStatusDebugFlags )
            {
              v32 = 3218061;
              goto LABEL_114;
            }
            goto LABEL_115;
          case 4:
            goto LABEL_22;
          case 8:
            ExAcquireResourceExclusiveLite((PERESOURCE)(v11[3] + 80LL), 1u);
            *((_DWORD *)EnlistmentKey + 109) |= 1u;
            v34 = EnlistmentKey;
            if ( *((PVOID *)EnlistmentKey + 52) == (char *)EnlistmentKey + 416 )
            {
              if ( (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 0x8000000) != 0 )
              {
                McTemplateU0spjpj_EtwWriteTransfer(
                  (__int64)(RMContext + 672),
                  &txftrans_c6691,
                  "TxfKtmNotification",
                  RMContext,
                  RMContext + 672,
                  EnlistmentKey,
                  (char *)EnlistmentKey + 256);
                v34 = EnlistmentKey;
              }
              ExReleaseResourceLite((PERESOURCE)(*((_QWORD *)v34 + 3) + 80LL));
              v35 = TxfTransMgrAbort(0LL, (LONGLONG)EnlistmentKey);
              ExAcquireResourceExclusiveLite((PERESOURCE)(*((_QWORD *)EnlistmentKey + 3) + 80LL), 1u);
              OnlyEnlistment = STATUS_PENDING;
              v34 = EnlistmentKey;
            }
            else
            {
              OnlyEnlistment = STATUS_PENDING;
              v35 = 259;
            }
            if ( _bittest((const signed __int32 *)v34 + 4, 0x13u) && *((int *)v34 + 108) >= 0 )
            {
              *((_DWORD *)v34 + 108) = v35;
              v34 = EnlistmentKey;
            }
            v36 = (_ERESOURCE *)(*((_QWORD *)v34 + 3) + 80LL);
            if ( v35 >= 0 )
            {
              ExReleaseResourceLite(v36);
              OnlyEnlistment = TmRollbackComplete(EnlistmentObject, 0LL);
              v42 = OnlyEnlistment;
              v43 = 1;
              if ( (*((_DWORD *)EnlistmentKey + 4) & 0x40000) != 0 )
              {
                TxfAuditTransactionState(v37, (__int64)EnlistmentKey, 8u);
              }
              goto LABEL_17;
            }
            if ( _bittest((const signed __int32 *)v34 + 4, 0x13u) )
            {
              ExReleaseResourceLite(v36);
              v16 = TmRollbackComplete(EnlistmentObject, 0LL);
              goto LABEL_16;
            }
            ExReleaseResourceLite(v36);
            goto LABEL_115;
          case 0x200:
LABEL_22:
            v18 = v11[2] & 1;
            v19 = TxfTransMgrPrepareCommit(v11, 1, &v46);
            v20 = (unsigned int)v19;
            if ( v19 >= 0 )
            {
              v42 = TmCommitComplete(EnlistmentObject, 0LL);
              v43 = 1;
              v21 = *((_QWORD *)EnlistmentKey + 26);
              if ( v18 )
              {
                v22 = (volatile signed __int64 *)(v21 + 272);
              }
              else
              {
                v22 = (volatile signed __int64 *)(v21 + 264);
              }
              _InterlockedIncrement64(v22);
              if ( (*((_DWORD *)EnlistmentKey + 4) & 0x40000) != 0 )
              {
                TxfAuditTransactionState((__int64)v22, (__int64)EnlistmentKey, 4u);
              }
              OnlyEnlistment = v42;
              goto LABEL_17;
            }
            if ( (*((_DWORD *)RMContext + 34) & 0x8000) == 0 )
            {
              v38 = EnlistmentKey;
              if ( !_bittest((const signed __int32 *)EnlistmentKey + 4, 0x13u) )
              {
                if ( (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 0x8000000) != 0 )
                {
                  v39 = " **PREPARED** ";
                  if ( !v18 )
                  {
                    v39 = " ";
                  }
                  McTemplateU0sdsjpjd_EtwWriteTransfer(
                    (__int64)EnlistmentKey + 256,
                    (__int64)" ",
                    v20,
                    TransactionNotification,
                    v39,
                    (__int64)EnlistmentKey + 256,
                    (char)RMContext,
                    (__int64)(RMContext + 672),
                    v20);
                  v38 = EnlistmentKey;
                }
                if ( TransactionNotification != 512 )
                {
                  ExAcquireResourceExclusiveLite((PERESOURCE)(v38[3] + 80LL), 1u);
                  *((_DWORD *)EnlistmentKey + 109) |= 1u;
                  v40 = EnlistmentKey;
                  if ( *((PVOID *)EnlistmentKey + 52) == (char *)EnlistmentKey + 416 )
                  {
                    if ( (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 0x8000000) != 0 )
                    {
                      McTemplateU0spjpj_EtwWriteTransfer(
                        (__int64)EnlistmentKey,
                        &txftrans_c6643,
                        "TxfKtmNotification",
                        RMContext,
                        RMContext + 672,
                        EnlistmentKey,
                        (char *)EnlistmentKey + 256);
                      v40 = EnlistmentKey;
                    }
                    ExReleaseResourceLite((PERESOURCE)(v40[3] + 80LL));
                    TxfTransMgrAbort(0LL, (LONGLONG)EnlistmentKey);
                  }
                  else
                  {
                    ExReleaseResourceLite((PERESOURCE)(*((_QWORD *)EnlistmentKey + 3) + 80LL));
                  }
                  OnlyEnlistment = STATUS_TRANSACTION_NOT_ACTIVE;
                  if ( !NtfsStatusDebugFlags )
                  {
                    goto LABEL_115;
                  }
                  v32 = 3217926;
                  goto LABEL_114;
                }
                TmRollbackEnlistment(EnlistmentObject, 0LL);
                OnlyEnlistment = 0;
                goto LABEL_115;
              }
            }
            break;
          case 0x4000:
            v33 = TxfTransMgrRebuildIsolation((__int64)v11, (__int64)v11);
            OnlyEnlistment = v33;
            v42 = v33;
            if ( v33 >= 0 )
            {
              goto LABEL_17;
            }
            TxfHardErrorFcn(0LL, (__int64)RMContext, v33, 0x311AA6u);
            break;
          default:
            OnlyEnlistment = STATUS_INVALID_PARAMETER;
            if ( NtfsStatusDebugFlags )
            {
              v32 = 3218095;
LABEL_114:
              NtfsStatusTraceAndDebugInternal(0LL, OnlyEnlistment, v32);
            }
LABEL_115:
            v42 = OnlyEnlistment;
            goto LABEL_17;
        }
        OnlyEnlistment = STATUS_PENDING;
        goto LABEL_115;
      }
      if ( TransactionNotification == 2 )
      {
        v30 = TmPrepareComplete(EnlistmentObject, 0LL);
        goto LABEL_66;
      }
      if ( TransactionNotification != 4 )
      {
        if ( TransactionNotification == 8 )
        {
          v30 = TmRollbackComplete(EnlistmentObject, 0LL);
LABEL_66:
          OnlyEnlistment = v30;
LABEL_67:
          TmDereferenceEnlistmentKey(EnlistmentObject, 0LL);
          goto LABEL_116;
        }
        if ( TransactionNotification != 512 )
        {
          if ( TransactionNotification != 0x4000 )
          {
            OnlyEnlistment = STATUS_INVALID_PARAMETER;
            if ( NtfsStatusDebugFlags )
            {
              NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x311923u);
            }
          }
          goto LABEL_67;
        }
      }
      v30 = TmCommitComplete(EnlistmentObject, 0LL);
      goto LABEL_66;
    }
    _InterlockedOr((volatile signed __int32 *)RMContext + 34, 0x100u);
    KeSetEvent((PRKEVENT)(*((_QWORD *)RMContext + 3) + 448LL), 0, 0);
    goto LABEL_54;
  }
  v23 = Argument;
  v24 = TxfTransMgrSearchAddTrans((__int64)RMContext, Argument + 1, 0LL, 1, 0LL, (GUID **)&EnlistmentKey);
  OnlyEnlistment = v24;
  if ( v24 == -1072103327 )
  {
    EnlistmentKey = 0LL;
  }
  else
  {
    if ( v24 < 0 )
    {
      v25 = 3217542;
LABEL_34:
      v26 = v24;
      goto LABEL_36;
    }
    ExAcquireResourceExclusiveLite((PERESOURCE)(*((_QWORD *)EnlistmentKey + 3) + 80LL), 1u);
    ++*((_DWORD *)EnlistmentKey + 1);
    LastReference[0] = 1;
    ExReleaseResourceLite((PERESOURCE)(*((_QWORD *)EnlistmentKey + 3) + 80LL));
  }
  v24 = RtlStringFromGUID(v23, &GuidString);
  OnlyEnlistment = v24;
  if ( v24 < 0 )
  {
    v25 = 3217563;
    goto LABEL_34;
  }
  ObjectAttributes.Length = 48;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
  ObjectAttributes.ObjectName = 0LL;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  p_EnlistmentHandle = (HANDLE *)((char *)EnlistmentKey + 248);
  if ( !EnlistmentKey )
  {
    p_EnlistmentHandle = &EnlistmentHandle;
  }
  v24 = ZwOpenEnlistment(p_EnlistmentHandle, 0xF001Fu, *((HANDLE *)RMContext + 82), v23, &ObjectAttributes);
  OnlyEnlistment = v24;
  if ( v24 < 0 )
  {
    v25 = 3217585;
    goto LABEL_34;
  }
  v28 = EnlistmentKey;
  if ( !EnlistmentKey )
  {
    goto LABEL_48;
  }
  v24 = ObReferenceObjectByHandle(
          *((HANDLE *)EnlistmentKey + 31),
          0,
          (POBJECT_TYPE)TmEnlistmentObjectType,
          0,
          (PVOID *)EnlistmentKey + 30,
          0LL);
  OnlyEnlistment = v24;
  if ( v24 < 0 )
  {
    v25 = 3217606;
    goto LABEL_34;
  }
  v28 = EnlistmentKey;
  if ( !EnlistmentKey )
  {
LABEL_48:
    v29 = EnlistmentHandle;
    goto LABEL_49;
  }
  v29 = (HANDLE)*((_QWORD *)EnlistmentKey + 31);
LABEL_49:
  OnlyEnlistment = ZwRecoverEnlistment(v29, v28);
  if ( OnlyEnlistment >= 0 )
  {
LABEL_54:
    OnlyEnlistment = 0;
    goto LABEL_116;
  }
  if ( EnlistmentKey && *((_QWORD *)EnlistmentKey + 30) )
  {
    TxfDereferenceTransaction((__int64 *)&EnlistmentKey, 0);
  }
  v25 = 3217639;
  v26 = OnlyEnlistment;
LABEL_36:
  TxfHardErrorFcn(0LL, (__int64)RMContext, v26, v25);
LABEL_116:
  if ( LastReference[0] )
  {
    TxfDereferenceTransaction((__int64 *)&EnlistmentKey, 0);
  }
  if ( EnlistmentHandle )
  {
    ZwClose(EnlistmentHandle);
  }
  return (unsigned int)OnlyEnlistment;
}
