/*
 * XREFs of TxfTransMgrSearchAddTrans
 * Callers:
 *     NtfsPreRequestProcessingExtend
 *     NtfsUpdateFileNameInParent
 *     TxfActOnAllDirtyFilesInRm
 *     TxfDeleteTxfFo
 *     TxfGetImplicitTrans
 *     TxfKtmNotification
 *     TxfProcessTransactionSummaryRecord
 *     TxfReferenceTransaction
 *     TxfReferenceTransactionForCreate
 *     TxfRollforwardRedo
 *     TxfSetupImplicitTransaction
 *     TxfSetupTransactionContextFromCcb
 * Callees:
 *     NtfsStatusTraceAndDebugInternal
 *     TxfDeleteTxfRmcb
 *     TxfDereferenceTransaction
 *     TxfGetTransactionRequest
 *     TxfRemoveTransactionFromList
 *     TxfSearchAddTxfFcbCleanupList
 *     TxfTransAllocate
 *     TxfTransFreeze
 *     TxfWaitForEnlistmentCompletion
 */

__int64 __fastcall TxfTransMgrSearchAddTrans(__int64 a1, GUID *a2, _KTRANSACTION *a3, char a4, __int64 a5, GUID **a6)
{
  GUID *v8; // r9
  __int64 v10; // r15
  GUID **v11; // rsi
  _ERESOURCE *v12; // rcx
  char v13; // di
  void *v14; // rax
  _DWORD *v15; // rcx
  GUID *v16; // rdi
  char *v17; // rsi
  int v18; // r15d
  _DWORD *v19; // rdi
  volatile signed __int32 *v20; // rdi
  PVOID *v21; // rsi
  HANDLE *v22; // r15
  _KEVENT *v23; // rcx
  _DWORD *v24; // rcx
  _QWORD *v25; // rdi
  GUID *v26; // rsi
  signed __int64 v27; // rcx
  char **v28; // rdi
  __int64 v29; // rax
  _DWORD *v30; // rdi
  _QWORD *v31; // rdi
  __int64 v32; // rax
  PVOID v33; // rdi
  unsigned int v34; // r8d
  _DWORD *v35; // roff
  PVOID v36; // rdi
  __int64 result; // rax
  signed int TransactionRequest; // [rsp+50h] [rbp-98h]
  PVOID EnlistmentKey; // [rsp+58h] [rbp-90h] BYREF
  char v40; // [rsp+60h] [rbp-88h]
  __int64 v41[2]; // [rsp+68h] [rbp-80h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+78h] [rbp-70h] BYREF
  char v43; // [rsp+F0h] [rbp+8h] BYREF
  GUID *v44; // [rsp+F8h] [rbp+10h]
  char v45; // [rsp+108h] [rbp+20h] BYREF

  v44 = a2;
  v8 = a2;
  TransactionRequest = 0;
  EnlistmentKey = 0LL;
  v43 = 0;
  v45 = 0;
  memset(&ObjectAttributes, 0, 44);
  v10 = a1 + 144;
  v41[1] = a1 + 144;
  v11 = a6;
  *a6 = 0LL;
  do
  {
    if ( !v43 )
    {
      v12 = *(_ERESOURCE **)(v10 + 16);
      if ( (a4 & 2) != 0 )
      {
        ExAcquireResourceExclusiveLite(v12, 1u);
      }
      else
      {
        ExAcquireResourceSharedLite(v12, 1u);
      }
      v43 = 1;
      v8 = v44;
    }
    if ( (a4 & 0xC) == 0
      && _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 132), 4, 4) != 1
      && _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 132), 4, 4) != 2 )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0190005, 0x3109DAu);
      }
      TransactionRequest = -1072103419;
      goto LABEL_132;
    }
    if ( (*(_DWORD *)(a1 + 136) & 0x1000) != 0
      && _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 132), 4, 4) == 2
      && (a4 & 4) == 0 )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC01A002C, 0x3109E7u);
      }
      TransactionRequest = -1072037844;
      goto LABEL_132;
    }
    if ( (*(_DWORD *)(a1 + 136) & 0xA00000) != 0
      && _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 132), 4, 4) == 2
      && (a4 & 4) == 0 )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000009A, 0x3109F7u);
      }
      TransactionRequest = -1073741670;
      goto LABEL_132;
    }
    v13 = 0;
    v40 = 0;
    if ( a3 || v8 || (a4 & 8) == 0 )
    {
      v14 = *(void **)(v10 + 8);
      EnlistmentKey = v14;
      v15 = v14;
      while ( v14 )
      {
        if ( ((v15[4] & 0x2000) == 0 || (a4 & 0x40) != 0)
          && (a3 && *((_KTRANSACTION **)EnlistmentKey + 29) == a3
           || v8 && RtlCompareMemory(v8, (char *)EnlistmentKey + 256, 0x10uLL) == 16) )
        {
          v40 = 1;
          goto LABEL_18;
        }
        v14 = (void *)*((_QWORD *)EnlistmentKey + 13);
        v15 = v14;
        EnlistmentKey = v14;
        v8 = v44;
      }
    }
    else if ( *(_QWORD *)(a1 + 696) )
    {
      EnlistmentKey = *(PVOID *)(a1 + 696);
      v13 = 1;
      v40 = 1;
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
            {
              NtfsStatusTraceAndDebugInternal(0LL, 0xC0190005, 0x310ACEu);
            }
            TransactionRequest = -1072103419;
            v10 = a1 + 144;
            goto LABEL_132;
          }
          goto LABEL_22;
        }
        if ( NtfsStatusDebugFlags )
        {
          v34 = 3214017;
          goto LABEL_97;
        }
      }
      else
      {
        if ( !a3 || TmIsTransactionActive(a3) )
        {
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal(0LL, 0xC0190061, 0x310AA3u);
          }
          TransactionRequest = -1072103327;
          goto LABEL_132;
        }
        if ( NtfsStatusDebugFlags )
        {
          v34 = 3213983;
LABEL_97:
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0190003, v34);
        }
      }
      TransactionRequest = -1072103421;
      goto LABEL_132;
    }
LABEL_18:
    v16 = (GUID *)EnlistmentKey;
    v17 = (char *)EnlistmentKey + 24;
    ExAcquireResourceExclusiveLite((PERESOURCE)(*((_QWORD *)EnlistmentKey + 3) + 80LL), 1u);
    v45 = 1;
    if ( (v16[1].Data1 & 0x20000) != 0 )
    {
      TransactionRequest = TxfWaitForEnlistmentCompletion(a5, (__int64)v16, &v45, v10, &v43);
      EnlistmentKey = 0LL;
      if ( TransactionRequest >= 0 )
      {
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(0LL, 0xC000022D, 0x310A6Fu);
        }
        TransactionRequest = -1073741267;
      }
      goto LABEL_26;
    }
    TransactionRequest = TxfGetTransactionRequest((__int64)v16, (a4 & 5) != 0, (a4 & 0x10) != 0);
    if ( TransactionRequest >= 0 )
    {
      *a6 = v16;
    }
    ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)v17 + 80LL));
    v45 = 0;
    v18 = a4 & 1;
    v11 = a6;
LABEL_22:
    if ( (a4 & 0x20) != 0 && (!EnlistmentKey || !*((_QWORD *)EnlistmentKey + 30)) && a3 && a5 )
    {
      v19 = TxfSearchAddTxfFcbCleanupList(*(_QWORD *)(a5 + 136), 0LL, 5, 0, 1);
      v19[4] |= 0x10000u;
      if ( *v11 )
      {
        *v11 = 0LL;
        if ( (a4 & 0x10) != 0 )
        {
          TxfDereferenceTransaction((__int64 *)&EnlistmentKey, 1);
        }
      }
      *((_QWORD *)v19 + 3) = 0LL;
      *((_QWORD *)v19 + 4) = a1;
      _InterlockedAdd((volatile signed __int32 *)(a1 + 64), 1u);
      _InterlockedAdd((volatile signed __int32 *)(*((_QWORD *)v19 + 4) + 48LL), 1u);
      ObfReferenceObject(a3);
      *((_QWORD *)v19 + 5) = a3;
      ExRaiseStatus(STATUS_CANT_WAIT);
    }
    if ( EnlistmentKey )
    {
      v10 = a1 + 144;
    }
    else
    {
      v26 = (GUID *)TxfTransAllocate();
      EnlistmentKey = v26;
      *a6 = v26;
      if ( v18 )
      {
        _InterlockedOr((volatile signed __int32 *)&v26[1], 0x62u);
        v26 = (GUID *)EnlistmentKey;
      }
      if ( v44 )
      {
        v26[16] = *v44;
      }
      else
      {
        TmGetTransactionId(a3, v26 + 16);
      }
      if ( a3 )
      {
        ObfReferenceObject(a3);
        *(_QWORD *)v26[14].Data4 = a3;
      }
      _InterlockedOr((volatile signed __int32 *)&v26[1], 0x2000000u);
      if ( a1 != *(_QWORD *)(*(_QWORD *)(a1 + 16) + 6328LL) && (*(_DWORD *)(a1 + 128) & 0x10) != 0 )
      {
        _InterlockedOr((volatile signed __int32 *)&v26[1], 0x1000000u);
      }
      v27 = _InterlockedIncrement64((volatile signed __int64 *)(a1 + 224));
      *((_QWORD *)EnlistmentKey + 38) = v27;
      _InterlockedAdd((volatile signed __int32 *)(a1 + 64), 1u);
      _InterlockedAdd((volatile signed __int32 *)(a1 + 40), 1u);
      v28 = (char **)EnlistmentKey;
      v29 = *((_QWORD *)EnlistmentKey + 26);
      if ( v29 )
      {
        _InterlockedDecrement((volatile signed __int32 *)(v29 + 40));
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)v28[26] + 16, 0xFFFFFFFF) == 1 )
        {
          TxfDeleteTxfRmcb(v28[26]);
        }
      }
      v28[26] = (char *)a1;
      v30 = EnlistmentKey;
      *((_WORD *)EnlistmentKey + 4) = 1;
      v30[1] = 1;
      if ( v18 )
      {
        v30[1] = 2;
      }
      v31 = EnlistmentKey;
      *((_QWORD *)EnlistmentKey + 5) = CLFS_LSN_NULL_EXT;
      v31[6] = CLFS_LSN_NULL_EXT;
      v31[4] = CLFS_LSN_NULL_EXT;
      v31[8] = CLFS_LSN_NULL_EXT;
      v31[37] = CLFS_LSN_NULL_EXT;
      v31[48] = CLFS_LSN_NULL_EXT;
      v31[9] = CLFS_LSN_NULL_EXT;
      v31[23] = v31 + 22;
      v31[22] = v31 + 22;
      v31[41] = v31 + 40;
      v31[40] = v31 + 40;
      if ( (*(_DWORD *)(a1 + 136) & 0x400000) != 0 )
      {
        TxfTransFreeze((__int64)v31, 68);
        _InterlockedOr((volatile signed __int32 *)&v26[1], 0x10000000u);
      }
      v10 = a1 + 144;
      v32 = *(_QWORD *)(a1 + 152);
      if ( v32 )
      {
        v33 = EnlistmentKey;
        *((_QWORD *)EnlistmentKey + 13) = v32;
        *(_QWORD *)(*(_QWORD *)(a1 + 152) + 112LL) = v33;
      }
      *(_QWORD *)(a1 + 152) = EnlistmentKey;
    }
    if ( (a4 & 0x20) == 0 )
    {
      goto LABEL_26;
    }
    v20 = (volatile signed __int32 *)EnlistmentKey;
    v21 = (PVOID *)((char *)EnlistmentKey + 240);
    if ( *((_QWORD *)EnlistmentKey + 30) )
    {
      goto LABEL_26;
    }
    ExAcquireResourceExclusiveLite((PERESOURCE)(*((_QWORD *)EnlistmentKey + 3) + 80LL), 1u);
    v45 = 1;
    ExReleaseResourceLite(*(PERESOURCE *)(v10 + 16));
    v43 = 0;
    _InterlockedOr(v20 + 4, 0x20000u);
    ExReleaseResourceLite((PERESOURCE)(*((_QWORD *)v20 + 3) + 80LL));
    v45 = 0;
    ObjectAttributes.Length = 48;
    ObjectAttributes.RootDirectory = 0LL;
    ObjectAttributes.Attributes = OBJ_KERNEL_HANDLE;
    ObjectAttributes.ObjectName = 0LL;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    v22 = (HANDLE *)((char *)EnlistmentKey + 248);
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
    ExAcquireResourceExclusiveLite((PERESOURCE)(*((_QWORD *)v20 + 3) + 80LL), 1u);
    v45 = 1;
    _InterlockedAnd(v20 + 4, 0xFFFDFFFF);
    v23 = (_KEVENT *)*((_QWORD *)EnlistmentKey + 49);
    if ( v23 )
    {
      KeSetEvent(v23, 0, 0);
    }
    if ( TransactionRequest >= 0 )
    {
      TransactionRequest = ObReferenceObjectByHandle(*v22, 0, (POBJECT_TYPE)TmEnlistmentObjectType, 0, v21, 0LL);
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
      v24 = EnlistmentKey;
      ++*((_DWORD *)EnlistmentKey + 1);
      if ( (v24[4] & 0x200) != 0 )
      {
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(0LL, 0x1Du, 0x310C53u);
        }
        TransactionRequest = 29;
      }
      v25 = EnlistmentKey;
      *((_QWORD *)EnlistmentKey + 47) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
      ExReleaseResourceLite((PERESOURCE)(v25[3] + 80LL));
      v45 = 0;
      v10 = a1 + 144;
LABEL_26:
      v11 = a6;
      goto LABEL_132;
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
    v35 = (char *)EnlistmentKey + 16;
    _InterlockedOr((volatile signed __int32 *)EnlistmentKey + 4, 2u);
    if ( (*v35 & 0x200) != 0 )
    {
      v41[0] = (__int64)EnlistmentKey;
      TxfDereferenceTransaction(v41, 1);
    }
    v36 = EnlistmentKey;
    ExReleaseResourceLite((PERESOURCE)(*((_QWORD *)EnlistmentKey + 3) + 80LL));
    v45 = 0;
    TxfRemoveTransactionFromList((__int64)v36);
    v11 = a6;
    *a6 = 0LL;
    TxfDereferenceTransaction((__int64 *)&EnlistmentKey, 1);
    v10 = a1 + 144;
LABEL_132:
    if ( v43 )
    {
      ExReleaseResourceLite(*(PERESOURCE *)(v10 + 16));
      v43 = 0;
    }
    if ( v45 )
    {
      ExReleaseResourceLite((PERESOURCE)(*((_QWORD *)EnlistmentKey + 3) + 80LL));
    }
    result = (unsigned int)TransactionRequest;
    v8 = v44;
  }
  while ( TransactionRequest == -1073741267 );
  return result;
}
