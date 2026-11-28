/*
 * XREFs of TxfTransMgrSearchAddTrans @ 0x1C019C594
 * Callers:
 *     NtfsPreRequestProcessingExtend @ 0x1C000A4F0 (NtfsPreRequestProcessingExtend.c)
 *     TxfKtmNotification @ 0x1C002CEC0 (TxfKtmNotification.c)
 *     TxfSetupTransactionContextFromCcb @ 0x1C00F8100 (TxfSetupTransactionContextFromCcb.c)
 *     NtfsUpdateFileNameInParent @ 0x1C012C510 (NtfsUpdateFileNameInParent.c)
 *     TxfDeleteTxfFo @ 0x1C017D168 (TxfDeleteTxfFo.c)
 *     TxfReferenceTransaction @ 0x1C01864F0 (TxfReferenceTransaction.c)
 *     TxfReferenceTransactionForCreate @ 0x1C0187A3C (TxfReferenceTransactionForCreate.c)
 *     TxfGetImplicitTrans @ 0x1C018D5D4 (TxfGetImplicitTrans.c)
 *     TxfSetupImplicitTransaction @ 0x1C019C1C8 (TxfSetupImplicitTransaction.c)
 *     TxfActOnAllDirtyFilesInRm @ 0x1C01B4064 (TxfActOnAllDirtyFilesInRm.c)
 *     TxfRollforwardRedo @ 0x1C01BF3B4 (TxfRollforwardRedo.c)
 *     TxfProcessTransactionSummaryRecord @ 0x1C0282D78 (TxfProcessTransactionSummaryRecord.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     TxfGetTransactionRequest @ 0x1C002E8EC (TxfGetTransactionRequest.c)
 *     TxfWaitForEnlistmentCompletion @ 0x1C006A254 (TxfWaitForEnlistmentCompletion.c)
 *     TxfRemoveTransactionFromList @ 0x1C017D78C (TxfRemoveTransactionFromList.c)
 *     TxfTransFreeze @ 0x1C017DF90 (TxfTransFreeze.c)
 *     TxfDeleteTxfRmcb @ 0x1C0189394 (TxfDeleteTxfRmcb.c)
 *     TxfTransAllocate @ 0x1C019D10C (TxfTransAllocate.c)
 *     TxfDereferenceTransaction @ 0x1C019D3A4 (TxfDereferenceTransaction.c)
 *     TxfSearchAddTxfFcbCleanupList @ 0x1C019D850 (TxfSearchAddTxfFcbCleanupList.c)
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
  void *v14; // rax
  _DWORD *v15; // rcx
  GUID *v16; // rdi
  char *v17; // rsi
  int v18; // r15d
  __int64 v19; // rdx
  __int64 v20; // rdi
  volatile signed __int32 *v21; // rdi
  PVOID *v22; // rsi
  HANDLE *v23; // r15
  __int64 v24; // rdx
  struct _KEVENT *v25; // rcx
  _DWORD *v26; // rcx
  _QWORD *v27; // rdi
  GUID *v28; // rsi
  signed __int64 v29; // rcx
  char **v30; // rdi
  __int64 v31; // rax
  _DWORD *v32; // rdi
  _QWORD *v33; // rdi
  __int64 v34; // rax
  PVOID v35; // rdi
  unsigned int v36; // r8d
  _DWORD *v37; // roff
  PVOID v38; // rdi
  __int64 v39; // rdx
  __int64 result; // rax
  signed int TransactionRequest; // [rsp+50h] [rbp-98h]
  PVOID EnlistmentKey; // [rsp+58h] [rbp-90h] BYREF
  char v43; // [rsp+60h] [rbp-88h]
  _QWORD v44[2]; // [rsp+68h] [rbp-80h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+78h] [rbp-70h] BYREF
  char v46; // [rsp+F0h] [rbp+8h] BYREF
  GUID *v47; // [rsp+F8h] [rbp+10h]
  char v48; // [rsp+108h] [rbp+20h] BYREF

  v47 = a2;
  v8 = a2;
  TransactionRequest = 0;
  EnlistmentKey = 0LL;
  v46 = 0;
  v48 = 0;
  memset(&ObjectAttributes, 0, 44);
  v10 = a1 + 144;
  v44[1] = a1 + 144;
  v11 = a6;
  *a6 = 0LL;
  do
  {
    if ( !v46 )
    {
      v12 = *(struct _ERESOURCE **)(v10 + 16);
      if ( (a4 & 2) != 0 )
        ExAcquireResourceExclusiveLite(v12, 1u);
      else
        ExAcquireResourceSharedLite(v12, 1u);
      v46 = 1;
      v8 = v47;
    }
    if ( (a4 & 0xC) == 0
      && _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 132), 4, 4) != 1
      && _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 132), 4, 4) != 2 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0190005, 0x3109DAu);
      TransactionRequest = -1072103419;
      goto LABEL_132;
    }
    if ( (*(_DWORD *)(a1 + 136) & 0x1000) != 0
      && _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 132), 4, 4) == 2
      && (a4 & 4) == 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC01A002C, 0x3109E7u);
      TransactionRequest = -1072037844;
      goto LABEL_132;
    }
    if ( (*(_DWORD *)(a1 + 136) & 0xA00000) != 0
      && _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 132), 4, 4) == 2
      && (a4 & 4) == 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000009A, 0x3109F7u);
      TransactionRequest = -1073741670;
      goto LABEL_132;
    }
    v13 = 0;
    v43 = 0;
    if ( a3 || v8 || (a4 & 8) == 0 )
    {
      v14 = *(void **)(v10 + 8);
      EnlistmentKey = v14;
      v15 = v14;
      while ( v14 )
      {
        if ( ((v15[4] & 0x2000) == 0 || (a4 & 0x40) != 0)
          && (a3 && *((struct _KTRANSACTION **)EnlistmentKey + 29) == a3
           || v8 && RtlCompareMemory(v8, (char *)EnlistmentKey + 256, 0x10uLL) == 16) )
        {
          v43 = 1;
          goto LABEL_18;
        }
        v14 = (void *)*((_QWORD *)EnlistmentKey + 13);
        v15 = v14;
        EnlistmentKey = v14;
        v8 = v47;
      }
    }
    else if ( *(_QWORD *)(a1 + 696) )
    {
      EnlistmentKey = *(PVOID *)(a1 + 696);
      v13 = 1;
      v43 = 1;
    }
    if ( !v13 )
    {
      if ( (a4 & 2) != 0 )
      {
        if ( (a4 & 9) != 0 || TmIsTransactionActive(a3) )
        {
          v18 = a4 & 1;
          if ( (a4 & 1) == 0 && _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 132), 4, 4) != 2 )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 0xC0190005, 0x310ACEu);
            TransactionRequest = -1072103419;
            v10 = a1 + 144;
            goto LABEL_132;
          }
          goto LABEL_22;
        }
        if ( NtfsStatusDebugFlags )
        {
          v36 = 3214017;
          goto LABEL_97;
        }
      }
      else
      {
        if ( !a3 || TmIsTransactionActive(a3) )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xC0190061, 0x310AA3u);
          TransactionRequest = -1072103327;
          goto LABEL_132;
        }
        if ( NtfsStatusDebugFlags )
        {
          v36 = 3213983;
LABEL_97:
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0190003, v36);
        }
      }
      TransactionRequest = -1072103421;
      goto LABEL_132;
    }
LABEL_18:
    v16 = (GUID *)EnlistmentKey;
    v17 = (char *)EnlistmentKey + 24;
    ExAcquireResourceExclusiveLite((PERESOURCE)(*((_QWORD *)EnlistmentKey + 3) + 80LL), 1u);
    v48 = 1;
    if ( (v16[1].Data1 & 0x20000) != 0 )
    {
      TransactionRequest = TxfWaitForEnlistmentCompletion(a5, (__int64)v16, &v48, v10, &v46);
      EnlistmentKey = 0LL;
      if ( TransactionRequest >= 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC000022D, 0x310A6Fu);
        TransactionRequest = -1073741267;
      }
      goto LABEL_26;
    }
    TransactionRequest = TxfGetTransactionRequest((__int64)v16, (a4 & 5) != 0, (a4 & 0x10) != 0);
    if ( TransactionRequest >= 0 )
      *a6 = v16;
    ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)v17 + 80LL));
    v48 = 0;
    v18 = a4 & 1;
    v11 = a6;
LABEL_22:
    if ( (a4 & 0x20) != 0 && (!EnlistmentKey || !*((_QWORD *)EnlistmentKey + 30)) && a3 && a5 )
    {
      v20 = TxfSearchAddTxfFcbCleanupList(*(_QWORD *)(a5 + 136), 0, 5, 0, 1);
      *(_DWORD *)(v20 + 16) |= 0x10000u;
      if ( *v11 )
      {
        *v11 = 0LL;
        if ( (a4 & 0x10) != 0 )
        {
          LOBYTE(v19) = 1;
          TxfDereferenceTransaction(&EnlistmentKey, v19);
        }
      }
      *(_QWORD *)(v20 + 24) = 0LL;
      *(_QWORD *)(v20 + 32) = a1;
      _InterlockedAdd((volatile signed __int32 *)(a1 + 64), 1u);
      _InterlockedAdd((volatile signed __int32 *)(*(_QWORD *)(v20 + 32) + 48LL), 1u);
      ObfReferenceObject(a3);
      *(_QWORD *)(v20 + 40) = a3;
      ExRaiseStatus(-1073741608);
    }
    if ( EnlistmentKey )
    {
      v10 = a1 + 144;
    }
    else
    {
      v28 = (GUID *)TxfTransAllocate();
      EnlistmentKey = v28;
      *a6 = v28;
      if ( v18 )
      {
        _InterlockedOr((volatile signed __int32 *)&v28[1], 0x62u);
        v28 = (GUID *)EnlistmentKey;
      }
      if ( v47 )
        v28[16] = *v47;
      else
        TmGetTransactionId(a3, v28 + 16);
      if ( a3 )
      {
        ObfReferenceObject(a3);
        *(_QWORD *)v28[14].Data4 = a3;
      }
      _InterlockedOr((volatile signed __int32 *)&v28[1], 0x2000000u);
      if ( a1 != *(_QWORD *)(*(_QWORD *)(a1 + 16) + 6328LL) && (*(_DWORD *)(a1 + 128) & 0x10) != 0 )
        _InterlockedOr((volatile signed __int32 *)&v28[1], 0x1000000u);
      v29 = _InterlockedIncrement64((volatile signed __int64 *)(a1 + 224));
      *((_QWORD *)EnlistmentKey + 38) = v29;
      _InterlockedAdd((volatile signed __int32 *)(a1 + 64), 1u);
      _InterlockedAdd((volatile signed __int32 *)(a1 + 40), 1u);
      v30 = (char **)EnlistmentKey;
      v31 = *((_QWORD *)EnlistmentKey + 26);
      if ( v31 )
      {
        _InterlockedDecrement((volatile signed __int32 *)(v31 + 40));
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)v30[26] + 16, 0xFFFFFFFF) == 1 )
          TxfDeleteTxfRmcb(v30[26]);
      }
      v30[26] = (char *)a1;
      v32 = EnlistmentKey;
      *((_WORD *)EnlistmentKey + 4) = 1;
      v32[1] = 1;
      if ( v18 )
        v32[1] = 2;
      v33 = EnlistmentKey;
      *((_QWORD *)EnlistmentKey + 5) = CLFS_LSN_NULL_EXT;
      v33[6] = CLFS_LSN_NULL_EXT;
      v33[4] = CLFS_LSN_NULL_EXT;
      v33[8] = CLFS_LSN_NULL_EXT;
      v33[37] = CLFS_LSN_NULL_EXT;
      v33[48] = CLFS_LSN_NULL_EXT;
      v33[9] = CLFS_LSN_NULL_EXT;
      v33[23] = v33 + 22;
      v33[22] = v33 + 22;
      v33[41] = v33 + 40;
      v33[40] = v33 + 40;
      if ( (*(_DWORD *)(a1 + 136) & 0x400000) != 0 )
      {
        TxfTransFreeze((__int64)v33, 68);
        _InterlockedOr((volatile signed __int32 *)&v28[1], 0x10000000u);
      }
      v10 = a1 + 144;
      v34 = *(_QWORD *)(a1 + 152);
      if ( v34 )
      {
        v35 = EnlistmentKey;
        *((_QWORD *)EnlistmentKey + 13) = v34;
        *(_QWORD *)(*(_QWORD *)(a1 + 152) + 112LL) = v35;
      }
      *(_QWORD *)(a1 + 152) = EnlistmentKey;
    }
    if ( (a4 & 0x20) == 0 )
      goto LABEL_26;
    v21 = (volatile signed __int32 *)EnlistmentKey;
    v22 = (PVOID *)((char *)EnlistmentKey + 240);
    if ( *((_QWORD *)EnlistmentKey + 30) )
      goto LABEL_26;
    ExAcquireResourceExclusiveLite((PERESOURCE)(*((_QWORD *)EnlistmentKey + 3) + 80LL), 1u);
    v48 = 1;
    ExReleaseResourceLite(*(PERESOURCE *)(v10 + 16));
    v46 = 0;
    _InterlockedOr(v21 + 4, 0x20000u);
    ExReleaseResourceLite((PERESOURCE)(*((_QWORD *)v21 + 3) + 80LL));
    v48 = 0;
    ObjectAttributes.Length = 48;
    ObjectAttributes.RootDirectory = 0LL;
    ObjectAttributes.Attributes = 512;
    ObjectAttributes.ObjectName = 0LL;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    v23 = (HANDLE *)((char *)EnlistmentKey + 248);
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
    ExAcquireResourceExclusiveLite((PERESOURCE)(*((_QWORD *)v21 + 3) + 80LL), 1u);
    v48 = 1;
    _InterlockedAnd(v21 + 4, 0xFFFDFFFF);
    v25 = (struct _KEVENT *)*((_QWORD *)EnlistmentKey + 49);
    if ( v25 )
      KeSetEvent(v25, 0, 0);
    if ( TransactionRequest >= 0 )
    {
      TransactionRequest = ObReferenceObjectByHandle(*v23, 0, (POBJECT_TYPE)TmEnlistmentObjectType, 0, v22, 0LL);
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
      v26 = EnlistmentKey;
      ++*((_DWORD *)EnlistmentKey + 1);
      if ( (v26[4] & 0x200) != 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0x1Du, 0x310C53u);
        TransactionRequest = 29;
      }
      v27 = EnlistmentKey;
      *((_QWORD *)EnlistmentKey + 47) = MEMORY[0xFFFFF78000000014];
      ExReleaseResourceLite((PERESOURCE)(v27[3] + 80LL));
      v48 = 0;
      v10 = a1 + 144;
LABEL_26:
      v11 = a6;
      goto LABEL_132;
    }
    if ( NtfsStatusDebugFlags )
    {
      v24 = (unsigned int)TransactionRequest;
      if ( (unsigned int)TransactionRequest < 0xFFFFFFED
        && TransactionRequest != -1073741802
        && TransactionRequest != -1073741807
        && (unsigned int)(TransactionRequest + 2147483643) > 1
        && TransactionRequest != -1073741608 )
      {
        NtfsStatusTraceAndDebugInternal(0LL, TransactionRequest, 0x310C11u);
      }
    }
    v37 = (char *)EnlistmentKey + 16;
    _InterlockedOr((volatile signed __int32 *)EnlistmentKey + 4, 2u);
    if ( (*v37 & 0x200) != 0 )
    {
      v44[0] = EnlistmentKey;
      LOBYTE(v24) = 1;
      TxfDereferenceTransaction(v44, v24);
    }
    v38 = EnlistmentKey;
    ExReleaseResourceLite((PERESOURCE)(*((_QWORD *)EnlistmentKey + 3) + 80LL));
    v48 = 0;
    TxfRemoveTransactionFromList((__int64)v38);
    v11 = a6;
    *a6 = 0LL;
    LOBYTE(v39) = 1;
    TxfDereferenceTransaction(&EnlistmentKey, v39);
    v10 = a1 + 144;
LABEL_132:
    if ( v46 )
    {
      ExReleaseResourceLite(*(PERESOURCE *)(v10 + 16));
      v46 = 0;
    }
    if ( v48 )
      ExReleaseResourceLite((PERESOURCE)(*((_QWORD *)EnlistmentKey + 3) + 80LL));
    result = (unsigned int)TransactionRequest;
    v8 = v47;
  }
  while ( TransactionRequest == -1073741267 );
  return result;
}
