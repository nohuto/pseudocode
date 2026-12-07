/*
 * XREFs of ?UmfdClientSendAndWaitForCompletion@@YAJW4FontDriverType@@PEAVFontDriverDdiRequest@@@Z
 * Callers:
 *     ?QueryGlyphMetricsPlusBits@PFFOBJ@@QEAAJPEAUDHPDEV__@@PEAU_FONTOBJ@@KKPEAPEAU_GLYPHDATA@@PEAPEAU_GLYPHBITS@@@Z
 *     UmfdDestroyFont
 *     UmfdDrvFreeInternal
 *     UmfdEscape
 *     UmfdFontManagement
 *     UmfdGetTrueTypeFile
 *     UmfdLoadFontFile
 *     UmfdQueryAdvanceWidths
 *     UmfdQueryFont
 *     UmfdQueryFontFile
 *     UmfdQueryFontTree
 *     UmfdQueryGlyphAttrs
 *     UmfdQueryTrueTypeOutline
 *     UmfdQueryTrueTypeTable
 *     UmfdTrueTypeFreeGlyphset
 *     UmfdUnloadFontFileInternal
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@3@Z
 *     ??1?$CAutoDestroy@VCEventPoolEntry@CEventPool@@@@QEAA@XZ
 *     ??1?$CAutoDestroy@VCWaitableWorkItem@CMultipleConsumerWorkQueue@@@@QEAA@XZ
 *     ??1AutoSharedUmfdLookupLock@@QEAA@XZ
 *     ?Create@CEventPoolEntry@CEventPool@@SAQEAV12@XZ
 *     ?Destroy@CEventPoolEntry@CEventPool@@SAXQEAV12@@Z
 *     ?QueueTryResurrectPffApc@UmfdHostLifeTimeManager@@SAX_K@Z
 *     ?UmfdClientSignalServerAndWaitForCompletion@@YAJPEAX0PEBI@Z
 *     _CMultipleConsumerWorkQueue::WaitForCompletionAndReleaseWorkItem_::_2_::CEventPoolEntryAutoDestroy::_CEventPoolEntryAutoDestroy
 *     _guard_dispatch_icall_nop
 *     _tlgKeywordOn
 */

__int64 __fastcall UmfdClientSendAndWaitForCompletion(__int64 a1, _SLIST_ENTRY *a2)
{
  __int64 v2; // rbx
  __int64 v4; // r8
  CMultipleConsumerWorkQueue *v5; // rdi
  __int64 v6; // rcx
  __int64 *v7; // rsi
  __int64 v8; // rbx
  __int64 v9; // rcx
  __int64 v10; // rcx
  __int64 v11; // rax
  signed int v12; // ebx
  __int64 v13; // rbx
  PSLIST_ENTRY v14; // rax
  PSLIST_ENTRY v15; // r14
  char *v16; // rax
  _SLIST_ENTRY *v17; // rbx
  __int64 v18; // r14
  _SLIST_ENTRY *v19; // rax
  _SLIST_HEADER *v20; // rcx
  bool v21; // zf
  __int64 v22; // rbx
  __int64 v23; // rdi
  __int64 v24; // rcx
  __int64 v25; // r8
  __int64 v26; // r9
  __int64 v27; // r8
  __int64 v28; // r9
  signed __int32 v30[8]; // [rsp+0h] [rbp-70h] BYREF
  signed int v31; // [rsp+30h] [rbp-40h] BYREF
  _QWORD *p_Next; // [rsp+38h] [rbp-38h] BYREF
  _SLIST_ENTRY *v33; // [rsp+40h] [rbp-30h] BYREF
  __int64 v34; // [rsp+48h] [rbp-28h] BYREF
  void *v35; // [rsp+50h] [rbp-20h] BYREF
  _QWORD v36[3]; // [rsp+58h] [rbp-18h] BYREF
  int v37; // [rsp+B0h] [rbp+40h] BYREF
  int v38; // [rsp+C0h] [rbp+50h] BYREF
  unsigned int v39; // [rsp+C8h] [rbp+58h] BYREF

  v2 = (int)a1;
  if ( (unsigned int)a1 > 3 )
  {
    return 3221225485LL;
  }
  v4 = *(_QWORD *)(SGDGetSessionState(a1) + 40);
  _mm_lfence();
  v5 = *(CMultipleConsumerWorkQueue **)(v4 + 8 * v2 + 16);
  v7 = (__int64 *)EngAllocMem(0, 8u, 0x71724446u);
  if ( v7 )
  {
    *v7 = 0LL;
    v8 = *(_QWORD *)(SGDGetSessionState(v6) + 32) + 23520LL;
    v34 = v8;
    KeEnterCriticalRegion();
    GreAcquirePushLockShared(v8);
    if ( !*(_BYTE *)(*(_QWORD *)(SGDGetSessionState(v9) + 32) + 23536LL) )
    {
      if ( v8 )
      {
        GreReleasePushLockShared(v8);
        KeLeaveCriticalRegion();
      }
      goto LABEL_36;
    }
    if ( ((unsigned __int8 (__fastcall *)(_SLIST_ENTRY *))a2->Next[1].Next)(a2)
      && *(struct _KTHREAD **)(*(_QWORD *)(SGDGetSessionState(v10) + 32) + 23504LL) != KeGetCurrentThread() )
    {
      v11 = (*((__int64 (__fastcall **)(_SLIST_ENTRY *))&a2->Next->Next + 1))(a2);
      UmfdHostLifeTimeManager::QueueTryResurrectPffApc(v11);
      v12 = -1073741823;
LABEL_14:
      AutoSharedUmfdLookupLock::~AutoSharedUmfdLookupLock((AutoSharedUmfdLookupLock *)&v34);
      if ( v12 < 0 )
      {
LABEL_37:
        EngFreeMem(v7);
        return (unsigned int)v12;
      }
      v18 = *v7;
      if ( !*v7 )
      {
        v12 = -1073741811;
        goto LABEL_37;
      }
      if ( (unsigned int)WdSetEventAndWaitForSingleObject(
                           **(_QWORD **)(*(_QWORD *)v5 + 8LL),
                           **(_QWORD **)(*(_QWORD *)(v18 + 40) + 8LL),
                           0LL,
                           0LL,
                           (__int64)&UmfdHostLifeTimeManager::TimeoutMS) == 258 )
      {
        if ( (unsigned int)dword_1C035A1B8 > 5 && tlgKeywordOn((__int64)&dword_1C035A1B8, 0x200000000000LL) )
        {
          v37 = 0;
          v38 = (SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24;
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
            v24,
            byte_1C03240E7,
            v25,
            v26,
            (__int64)&v38,
            (__int64)&v37);
        }
        v12 = UmfdClientSignalServerAndWaitForCompletion(
                v5,
                (struct CMultipleConsumerWorkQueue::CWaitableWorkItem **)v7,
                0LL);
        if ( (unsigned int)dword_1C035A1B8 > 5 && tlgKeywordOn((__int64)&dword_1C035A1B8, 0x200000000000LL) )
        {
          v31 = v12;
          v39 = 0;
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
            v39,
            byte_1C0324090,
            v27,
            v28,
            (__int64)&v31,
            (__int64)&v39);
        }
        goto LABEL_37;
      }
      v21 = *(_DWORD *)(v18 + 8) == 3;
      v22 = *((_QWORD *)v5 + 1);
      v23 = *(_QWORD *)(v18 + 40);
      v36[1] = v23;
      v36[0] = v22;
      v35 = (void *)v18;
      if ( v21 )
      {
        CAutoDestroy<CMultipleConsumerWorkQueue::CWaitableWorkItem>::~CAutoDestroy<CMultipleConsumerWorkQueue::CWaitableWorkItem>(&v35);
        CMultipleConsumerWorkQueue::WaitForCompletionAndReleaseWorkItem_::_2_::CEventPoolEntryAutoDestroy::_CEventPoolEntryAutoDestroy((__int64)v36);
        *v7 = 0LL;
        v12 = 0;
        goto LABEL_37;
      }
      EngFreeMem((PVOID)v18);
      if ( (unsigned int)_InterlockedIncrement((volatile signed __int32 *)v22) > 8 )
      {
        _InterlockedDecrement((volatile signed __int32 *)v22);
        CEventPool::CEventPoolEntry::Destroy((_QWORD *)v23);
      }
      else
      {
        KeResetEvent(**(PRKEVENT **)(v23 + 8));
        ExpInterlockedPushEntrySList((PSLIST_HEADER)(v22 + 16), (PSLIST_ENTRY)v23);
      }
      *v7 = 0LL;
LABEL_36:
      v12 = -1073741823;
      goto LABEL_37;
    }
    v13 = *((_QWORD *)v5 + 1);
    v14 = ExpInterlockedPopEntrySList((PSLIST_HEADER)(v13 + 16));
    v15 = v14;
    if ( v14 )
    {
      _InterlockedDecrement((volatile signed __int32 *)v13);
    }
    else
    {
      v14 = (PSLIST_ENTRY)CEventPool::CEventPoolEntry::Create();
      v15 = v14;
      if ( !v14 )
      {
        p_Next = 0LL;
        goto LABEL_12;
      }
    }
    p_Next = &v14->Next;
    v16 = (char *)EngAllocMem(0, 0x40u, 0x676D6466u);
    v17 = (_SLIST_ENTRY *)v16;
    if ( v16 )
    {
      *((_DWORD *)v16 + 6) = 8;
      *((_QWORD *)v16 + 5) = v15;
      *((_DWORD *)v16 + 7) = 8;
      v19 = (_SLIST_ENTRY *)(v16 + 56);
      v17[1].Next = v19;
      v33 = v17;
      v19->Next = a2;
      *((_DWORD *)&v17->Next + 2) = 0;
      v20 = *(_SLIST_HEADER **)v5;
      if ( !**(_BYTE **)v5 )
      {
        *((_DWORD *)&v17->Next + 2) = 1;
        ExpInterlockedPushEntrySList(v20 + 1, v17);
        _InterlockedOr(v30, 0);
        goto LABEL_13;
      }
    }
    else
    {
      v33 = 0LL;
    }
    CAutoDestroy<CMultipleConsumerWorkQueue::CWaitableWorkItem>::~CAutoDestroy<CMultipleConsumerWorkQueue::CWaitableWorkItem>((void **)&v33);
LABEL_12:
    CAutoDestroy<CEventPool::CEventPoolEntry>::~CAutoDestroy<CEventPool::CEventPoolEntry>(&p_Next);
    v17 = 0LL;
LABEL_13:
    *v7 = (__int64)v17;
    v12 = v17 == 0LL ? 0xC0000001 : 0;
    goto LABEL_14;
  }
  return 3221225495LL;
}
