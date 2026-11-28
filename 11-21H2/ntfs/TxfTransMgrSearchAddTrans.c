/*
 * XREFs of TxfTransMgrSearchAddTrans @ 0x1C0192C90
 * Callers:
 *     NtfsPreRequestProcessingExtend @ 0x1C000A290 (NtfsPreRequestProcessingExtend.c)
 *     TxfKtmNotification @ 0x1C002F030 (TxfKtmNotification.c)
 *     TxfSetupTransactionContextFromCcb @ 0x1C00F3A10 (TxfSetupTransactionContextFromCcb.c)
 *     NtfsUpdateFileNameInParent @ 0x1C01233C0 (NtfsUpdateFileNameInParent.c)
 *     TxfGetImplicitTrans @ 0x1C016DB58 (TxfGetImplicitTrans.c)
 *     TxfDeleteTxfFo @ 0x1C017330C (TxfDeleteTxfFo.c)
 *     TxfReferenceTransaction @ 0x1C017C64C (TxfReferenceTransaction.c)
 *     TxfReferenceTransactionForCreate @ 0x1C01852E4 (TxfReferenceTransactionForCreate.c)
 *     TxfSetupImplicitTransaction @ 0x1C01928CC (TxfSetupImplicitTransaction.c)
 *     TxfActOnAllDirtyFilesInRm @ 0x1C01AB088 (TxfActOnAllDirtyFilesInRm.c)
 *     TxfRollforwardRedo @ 0x1C01B67A4 (TxfRollforwardRedo.c)
 *     TxfProcessTransactionSummaryRecord @ 0x1C0275B54 (TxfProcessTransactionSummaryRecord.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     TxfGetTransactionRequest @ 0x1C003073C (TxfGetTransactionRequest.c)
 *     TxfWaitForEnlistmentCompletion @ 0x1C0066F20 (TxfWaitForEnlistmentCompletion.c)
 *     TxfTransFreeze @ 0x1C0174070 (TxfTransFreeze.c)
 *     TxfRemoveTransactionFromList @ 0x1C017417C (TxfRemoveTransactionFromList.c)
 *     TxfDeleteTxfRmcb @ 0x1C01879F4 (TxfDeleteTxfRmcb.c)
 *     TxfDereferenceTransaction @ 0x1C0192A90 (TxfDereferenceTransaction.c)
 *     TxfTransAllocate @ 0x1C01937D0 (TxfTransAllocate.c)
 *     TxfSearchAddTxfFcbCleanupList @ 0x1C01A8344 (TxfSearchAddTxfFcbCleanupList.c)
 */

__int64 __fastcall TxfTransMgrSearchAddTrans(
        __int64 a1,
        GUID *a2,
        struct _KTRANSACTION *a3,
        char a4,
        __int64 a5,
        GUID **a6)
{
  GUID *v8; // r9
  __int64 v10; // r15
  GUID **v11; // rsi
  struct _ERESOURCE *v12; // rcx
  char v13; // di
  __int64 v14; // rdx
  GUID *v15; // rdi
  char *v16; // rsi
  __int64 v17; // rdi
  volatile signed __int32 *v18; // rdi
  PVOID *v19; // rsi
  HANDLE *v20; // r15
  struct _KEVENT *v21; // rcx
  unsigned int v22; // r8d
  GUID *v23; // rsi
  signed __int64 v24; // rcx
  char **v25; // rdi
  __int64 v26; // rax
  _DWORD *v27; // rdi
  _QWORD *v28; // rdi
  __int64 v29; // rax
  PVOID v30; // rdi
  unsigned int v31; // r8d
  __int64 result; // rax
  signed int TransactionRequest; // [rsp+50h] [rbp-98h]
  PVOID EnlistmentKey; // [rsp+58h] [rbp-90h] BYREF
  char v35; // [rsp+60h] [rbp-88h]
  __int64 v36[2]; // [rsp+68h] [rbp-80h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+78h] [rbp-70h] BYREF
  char v38; // [rsp+F0h] [rbp+8h] BYREF
  GUID *v39; // [rsp+F8h] [rbp+10h]
  char v40; // [rsp+108h] [rbp+20h] BYREF

  v39 = a2;
  v8 = a2;
  TransactionRequest = 0;
  EnlistmentKey = 0LL;
  v38 = 0;
  v40 = 0;
  memset(&ObjectAttributes, 0, 44);
  v10 = a1 + 144;
  v36[1] = a1 + 144;
  v11 = a6;
  *a6 = 0LL;
  do
  {
    if ( !v38 )
    {
      v12 = *(struct _ERESOURCE **)(v10 + 16);
      if ( (a4 & 2) != 0 )
        ExAcquireResourceExclusiveLite(v12, 1u);
      else
        ExAcquireResourceSharedLite(v12, 1u);
      v38 = 1;
      v8 = v39;
    }
    if ( (a4 & 0xC) == 0
      && _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 132), 4, 4) != 1
      && _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 132), 4, 4) != 2 )
    {
      if ( !NtfsStatusDebugFlags )
        goto LABEL_53;
      v22 = 3213786;
      goto LABEL_52;
    }
    if ( (*(_DWORD *)(a1 + 136) & 0x1000) != 0
      && _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 132), 4, 4) == 2
      && (a4 & 4) == 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC01A002C, 0x3109E7u);
      TransactionRequest = -1072037844;
      goto LABEL_131;
    }
    if ( (*(_DWORD *)(a1 + 136) & 0xA00000) != 0
      && _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 132), 4, 4) == 2
      && (a4 & 4) == 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000009A, 0x3109F7u);
      TransactionRequest = -1073741670;
      goto LABEL_131;
    }
    v13 = 0;
    v35 = 0;
    if ( a3 || v8 || (a4 & 8) == 0 )
    {
      v14 = *(_QWORD *)(v10 + 8);
      EnlistmentKey = (PVOID)v14;
      while ( v14 )
      {
        if ( ((*((_DWORD *)EnlistmentKey + 4) & 0x2000) == 0 || (a4 & 0x40) != 0)
          && (a3 && *((struct _KTRANSACTION **)EnlistmentKey + 29) == a3
           || v8 && RtlCompareMemory(v8, (const void *)(v14 + 256), 0x10uLL) == 16) )
        {
          v35 = 1;
          goto LABEL_18;
        }
        v14 = *((_QWORD *)EnlistmentKey + 13);
        EnlistmentKey = (PVOID)v14;
        v8 = v39;
      }
    }
    else if ( *(_QWORD *)(a1 + 696) )
    {
      EnlistmentKey = *(PVOID *)(a1 + 696);
      v13 = 1;
      v35 = 1;
    }
    if ( !v13 )
    {
      if ( (a4 & 2) != 0 )
      {
        if ( (a4 & 9) != 0 || TmIsTransactionActive(a3) )
        {
          if ( (a4 & 1) == 0 && _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 132), 4, 4) != 2 )
          {
            if ( !NtfsStatusDebugFlags )
            {
LABEL_53:
              TransactionRequest = -1072103419;
              goto LABEL_131;
            }
            v22 = 3214030;
LABEL_52:
            NtfsStatusTraceAndDebugInternal(0LL, 0xC0190005, v22);
            goto LABEL_53;
          }
          goto LABEL_22;
        }
        if ( NtfsStatusDebugFlags )
        {
          v31 = 3214017;
          goto LABEL_96;
        }
      }
      else
      {
        if ( !a3 || TmIsTransactionActive(a3) )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xC0190061, 0x310AA3u);
          TransactionRequest = -1072103327;
          goto LABEL_131;
        }
        if ( NtfsStatusDebugFlags )
        {
          v31 = 3213983;
LABEL_96:
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0190003, v31);
        }
      }
      TransactionRequest = -1072103421;
      goto LABEL_131;
    }
LABEL_18:
    v15 = (GUID *)EnlistmentKey;
    v16 = (char *)EnlistmentKey + 24;
    ExAcquireResourceExclusiveLite((PERESOURCE)(*((_QWORD *)EnlistmentKey + 3) + 80LL), 1u);
    v40 = 1;
    if ( (v15[1].Data1 & 0x20000) != 0 )
    {
      TransactionRequest = TxfWaitForEnlistmentCompletion(a5, (__int64)v15, &v40, v10, &v38);
      EnlistmentKey = 0LL;
      if ( TransactionRequest >= 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC000022D, 0x310A6Fu);
        TransactionRequest = -1073741267;
      }
      goto LABEL_25;
    }
    TransactionRequest = TxfGetTransactionRequest((__int64)v15, (a4 & 5) != 0, (a4 & 0x10) != 0);
    if ( TransactionRequest >= 0 )
      *a6 = v15;
    ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)v16 + 80LL));
    v40 = 0;
    v11 = a6;
LABEL_22:
    if ( (a4 & 0x20) != 0 && (!EnlistmentKey || !*((_QWORD *)EnlistmentKey + 30)) && a3 && a5 )
    {
      v17 = TxfSearchAddTxfFcbCleanupList(*(_QWORD *)(a5 + 136), 0, 5, 0, 1);
      *(_DWORD *)(v17 + 16) |= 0x10000u;
      if ( *v11 )
      {
        *v11 = 0LL;
        if ( (a4 & 0x10) != 0 )
          TxfDereferenceTransaction((__int64 *)&EnlistmentKey, 1);
      }
      *(_QWORD *)(v17 + 24) = 0LL;
      *(_QWORD *)(v17 + 32) = a1;
      _InterlockedAdd((volatile signed __int32 *)(a1 + 64), 1u);
      _InterlockedAdd((volatile signed __int32 *)(*(_QWORD *)(v17 + 32) + 48LL), 1u);
      ObfReferenceObject(a3);
      *(_QWORD *)(v17 + 40) = a3;
      ExRaiseStatus(-1073741608);
    }
    if ( !EnlistmentKey )
    {
      v23 = (GUID *)TxfTransAllocate();
      EnlistmentKey = v23;
      *a6 = v23;
      if ( (a4 & 1) != 0 )
      {
        _InterlockedOr((volatile signed __int32 *)&v23[1], 0x62u);
        v23 = (GUID *)EnlistmentKey;
      }
      if ( v39 )
        v23[16] = *v39;
      else
        TmGetTransactionId(a3, v23 + 16);
      if ( a3 )
      {
        ObfReferenceObject(a3);
        *(_QWORD *)v23[14].Data4 = a3;
      }
      _InterlockedOr((volatile signed __int32 *)&v23[1], 0x2000000u);
      if ( a1 != *(_QWORD *)(*(_QWORD *)(a1 + 16) + 6312LL) && (*(_DWORD *)(a1 + 128) & 0x10) != 0 )
        _InterlockedOr((volatile signed __int32 *)&v23[1], 0x1000000u);
      v24 = _InterlockedIncrement64((volatile signed __int64 *)(a1 + 224));
      *((_QWORD *)EnlistmentKey + 38) = v24;
      _InterlockedAdd((volatile signed __int32 *)(a1 + 64), 1u);
      _InterlockedAdd((volatile signed __int32 *)(a1 + 40), 1u);
      v25 = (char **)EnlistmentKey;
      v26 = *((_QWORD *)EnlistmentKey + 26);
      if ( v26 )
      {
        _InterlockedDecrement((volatile signed __int32 *)(v26 + 40));
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)v25[26] + 16, 0xFFFFFFFF) == 1 )
          TxfDeleteTxfRmcb(v25[26]);
      }
      v25[26] = (char *)a1;
      v27 = EnlistmentKey;
      *((_WORD *)EnlistmentKey + 4) = 1;
      v27[1] = 1;
      if ( (a4 & 1) != 0 )
        v27[1] = 2;
      v28 = EnlistmentKey;
      *((_QWORD *)EnlistmentKey + 5) = CLFS_LSN_NULL_EXT;
      v28[6] = CLFS_LSN_NULL_EXT;
      v28[4] = CLFS_LSN_NULL_EXT;
      v28[8] = CLFS_LSN_NULL_EXT;
      v28[37] = CLFS_LSN_NULL_EXT;
      v28[48] = CLFS_LSN_NULL_EXT;
      v28[9] = CLFS_LSN_NULL_EXT;
      v28[23] = v28 + 22;
      v28[22] = v28 + 22;
      v28[41] = v28 + 40;
      v28[40] = v28 + 40;
      if ( (*(_DWORD *)(a1 + 136) & 0x400000) != 0 )
      {
        TxfTransFreeze((__int64)v28, 68);
        _InterlockedOr((volatile signed __int32 *)&v23[1], 0x10000000u);
      }
      v10 = a1 + 144;
      v29 = *(_QWORD *)(a1 + 152);
      if ( v29 )
      {
        v30 = EnlistmentKey;
        *((_QWORD *)EnlistmentKey + 13) = v29;
        *(_QWORD *)(*(_QWORD *)(a1 + 152) + 112LL) = v30;
      }
      *(_QWORD *)(a1 + 152) = EnlistmentKey;
    }
    if ( (a4 & 0x20) == 0 )
      goto LABEL_25;
    v18 = (volatile signed __int32 *)EnlistmentKey;
    v19 = (PVOID *)((char *)EnlistmentKey + 240);
    if ( *((_QWORD *)EnlistmentKey + 30) )
      goto LABEL_25;
    ExAcquireResourceExclusiveLite((PERESOURCE)(*((_QWORD *)EnlistmentKey + 3) + 80LL), 1u);
    v40 = 1;
    ExReleaseResourceLite(*(PERESOURCE *)(v10 + 16));
    v38 = 0;
    _InterlockedOr(v18 + 4, 0x20000u);
    ExReleaseResourceLite((PERESOURCE)(*((_QWORD *)v18 + 3) + 80LL));
    v40 = 0;
    ObjectAttributes.Length = 48;
    ObjectAttributes.RootDirectory = 0LL;
    ObjectAttributes.Attributes = 512;
    ObjectAttributes.ObjectName = 0LL;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    v20 = (HANDLE *)((char *)EnlistmentKey + 248);
    TransactionRequest = TmCreateEnlistment(
                           (PHANDLE)EnlistmentKey + 31,
                           0,
                           0xF001Fu,
                           &ObjectAttributes,
                           *(PRKRESOURCEMANAGER *)(a1 + 648),
                           a3,
                           0,
                           0x20Eu,
                           EnlistmentKey);
    ExAcquireResourceExclusiveLite((PERESOURCE)(*((_QWORD *)v18 + 3) + 80LL), 1u);
    v40 = 1;
    _InterlockedAnd(v18 + 4, 0xFFFDFFFF);
    v21 = (struct _KEVENT *)*((_QWORD *)EnlistmentKey + 49);
    if ( v21 )
      KeSetEvent(v21, 0, 0);
    if ( TransactionRequest >= 0 )
    {
      TransactionRequest = ObReferenceObjectByHandle(*v20, 0, (POBJECT_TYPE)TmEnlistmentObjectType, 0, v19, 0LL);
      if ( NtfsStatusDebugFlags
        && TransactionRequest
        && TransactionRequest != 294
        && (unsigned int)(TransactionRequest - 298) > 1
        && (unsigned int)TransactionRequest < 0xFFFFFFED
        && TransactionRequest != -1073741608
        && TransactionRequest != -1073741802
        && TransactionRequest != -1073741807
        && (unsigned int)(TransactionRequest + 2147483643) > 1
        && TransactionRequest != 259 )
      {
        NtfsStatusTraceAndDebugInternal(0LL, TransactionRequest, 0x310C40u);
      }
      ++*((_DWORD *)EnlistmentKey + 1);
      if ( (v18[4] & 0x200) != 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0x1Du, 0x310C53u);
        TransactionRequest = 29;
      }
      *((_QWORD *)EnlistmentKey + 47) = MEMORY[0xFFFFF78000000014];
      ExReleaseResourceLite((PERESOURCE)(*((_QWORD *)v18 + 3) + 80LL));
      v40 = 0;
LABEL_25:
      v11 = a6;
      goto LABEL_131;
    }
    if ( NtfsStatusDebugFlags
      && (unsigned int)TransactionRequest < 0xFFFFFFED
      && TransactionRequest != -1073741802
      && TransactionRequest != -1073741807
      && (unsigned int)(TransactionRequest + 2147483643) > 1
      && TransactionRequest != -1073741608 )
    {
      NtfsStatusTraceAndDebugInternal(0LL, TransactionRequest, 0x310C11u);
    }
    _InterlockedOr(v18 + 4, 2u);
    if ( (v18[4] & 0x200) != 0 )
    {
      v36[0] = (__int64)EnlistmentKey;
      TxfDereferenceTransaction(v36, 1);
    }
    ExReleaseResourceLite((PERESOURCE)(*((_QWORD *)v18 + 3) + 80LL));
    v40 = 0;
    TxfRemoveTransactionFromList((__int64)EnlistmentKey);
    v11 = a6;
    *a6 = 0LL;
    TxfDereferenceTransaction((__int64 *)&EnlistmentKey, 1);
LABEL_131:
    v10 = a1 + 144;
    if ( v38 )
    {
      ExReleaseResourceLite(*(PERESOURCE *)(a1 + 160));
      v38 = 0;
    }
    if ( v40 )
      ExReleaseResourceLite((PERESOURCE)(*((_QWORD *)EnlistmentKey + 3) + 80LL));
    result = (unsigned int)TransactionRequest;
    v8 = v39;
  }
  while ( TransactionRequest == -1073741267 );
  return result;
}
