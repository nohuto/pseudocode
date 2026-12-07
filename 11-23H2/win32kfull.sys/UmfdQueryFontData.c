/*
 * XREFs of UmfdQueryFontData
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@3@Z
 *     ??1?$CAutoDestroy@VCWaitableWorkItem@CMultipleConsumerWorkQueue@@@@QEAA@XZ
 *     ?Destroy@CEventPoolEntry@CEventPool@@SAXQEAV12@@Z
 *     ?UmfdClientSignalServerAndWaitForCompletion@@YAJPEAX0PEBI@Z
 *     ?UmfdCreateRequestContext@@YAPEAXXZ
 *     __security_check_cookie
 *     _CMultipleConsumerWorkQueue::WaitForCompletionAndReleaseWorkItem_::_2_::CEventPoolEntryAutoDestroy::_CEventPoolEntryAutoDestroy
 *     _tlgKeywordOn
 *     UmfdHostLifeTimeManager::ExecuteCallbackIfUmfdHostIsReady__lambda_eef90ce73a6a62b5089d029612c95735___
 */

__int64 __fastcall UmfdQueryFontData(__int64 a1, __int64 a2, int a3, int a4, __int64 a5, __int64 a6, int a7)
{
  __int64 v11; // rcx
  __int64 v12; // rbx
  __int64 v13; // rcx
  __int64 v14; // r14
  _SLIST_HEADER **RequestContext; // rdi
  int IsReady__lambda_eef90ce73a6a62b5089d029612c95735; // ebx
  _SLIST_HEADER *v17; // rsi
  bool v18; // zf
  __int64 v19; // rbx
  ULONGLONG Region; // r14
  __int64 v22; // rcx
  __int64 v23; // r8
  __int64 v24; // r9
  __int64 v25; // r8
  __int64 v26; // r9
  int v27; // [rsp+38h] [rbp-D0h] BYREF
  int v28; // [rsp+3Ch] [rbp-CCh] BYREF
  unsigned int v29; // [rsp+40h] [rbp-C8h] BYREF
  int v30; // [rsp+44h] [rbp-C4h] BYREF
  void ***v31; // [rsp+48h] [rbp-C0h] BYREF
  _SLIST_HEADER *v32; // [rsp+50h] [rbp-B8h] BYREF
  _QWORD v33[2]; // [rsp+58h] [rbp-B0h] BYREF
  _SLIST_HEADER **v34[4]; // [rsp+68h] [rbp-A0h] BYREF
  void **v35; // [rsp+88h] [rbp-80h] BYREF
  int v36; // [rsp+90h] [rbp-78h]
  struct _KTHREAD *CurrentThread; // [rsp+98h] [rbp-70h]
  __int64 v38; // [rsp+A0h] [rbp-68h]
  char v39; // [rsp+A8h] [rbp-60h]
  __int64 v40; // [rsp+B0h] [rbp-58h]
  int v41; // [rsp+B8h] [rbp-50h]
  int v42; // [rsp+BCh] [rbp-4Ch]
  __int64 v43; // [rsp+C0h] [rbp-48h]
  __int64 v44; // [rsp+C8h] [rbp-40h]
  __int64 v45; // [rsp+D0h] [rbp-38h]
  int v46; // [rsp+D8h] [rbp-30h]
  unsigned int v47; // [rsp+DCh] [rbp-2Ch]
  __int64 v48; // [rsp+E0h] [rbp-28h]
  __int128 v49; // [rsp+E8h] [rbp-20h]
  __int128 ThreadInformation; // [rsp+F8h] [rbp-10h] BYREF

  v36 = 2;
  CurrentThread = KeGetCurrentThread();
  v39 = 0;
  ThreadInformation = 0LL;
  if ( ZwQueryInformationThread(
         (HANDLE)0xFFFFFFFFFFFFFFFELL,
         ThreadCounterProfiling|ThreadAmILastThread,
         &ThreadInformation,
         0x10u,
         0LL) >= 0 )
  {
    v38 = ThreadInformation;
    v39 = 1;
  }
  v48 = 0LL;
  v47 = -1;
  v35 = &QueryFontDataRequest::`vftable';
  v44 = a5;
  v45 = a6;
  v46 = a7;
  v49 = 0LL;
  v40 = a1;
  v43 = a2;
  v41 = a3;
  v42 = a4;
  v12 = *(int *)(*(_QWORD *)(a2 + 24) + 8LL);
  v31 = &v35;
  if ( (unsigned int)v12 > 3 )
  {
    return 0xFFFFFFFFLL;
  }
  v13 = *(_QWORD *)(SGDGetSessionState(v11) + 40);
  _mm_lfence();
  v14 = *(_QWORD *)(v13 + 8 * v12 + 16);
  RequestContext = (_SLIST_HEADER **)UmfdCreateRequestContext();
  if ( !RequestContext )
  {
    return 0xFFFFFFFFLL;
  }
  v34[0] = (_SLIST_HEADER **)v14;
  v34[1] = (_SLIST_HEADER **)&v31;
  v34[2] = RequestContext;
  IsReady__lambda_eef90ce73a6a62b5089d029612c95735 = UmfdHostLifeTimeManager::ExecuteCallbackIfUmfdHostIsReady__lambda_eef90ce73a6a62b5089d029612c95735___(v34);
  if ( IsReady__lambda_eef90ce73a6a62b5089d029612c95735 >= 0 )
  {
    v17 = *RequestContext;
    if ( *RequestContext )
    {
      if ( (unsigned int)WdSetEventAndWaitForSingleObject(
                           **(_QWORD **)(*(_QWORD *)v14 + 8LL),
                           **(_QWORD **)(v17[2].Region + 8),
                           0LL,
                           0LL,
                           (__int64)&UmfdHostLifeTimeManager::TimeoutMS) == 258 )
      {
        if ( (unsigned int)dword_1C035A1B8 > 5 && tlgKeywordOn((__int64)&dword_1C035A1B8, 0x200000000000LL) )
        {
          v27 = 0;
          v28 = (SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24;
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
            v22,
            byte_1C03240E7,
            v23,
            v24,
            (__int64)&v28,
            (__int64)&v27);
        }
        IsReady__lambda_eef90ce73a6a62b5089d029612c95735 = UmfdClientSignalServerAndWaitForCompletion(
                                                             (CMultipleConsumerWorkQueue *)v14,
                                                             (struct CMultipleConsumerWorkQueue::CWaitableWorkItem **)RequestContext,
                                                             0LL);
        if ( (unsigned int)dword_1C035A1B8 > 5 && tlgKeywordOn((__int64)&dword_1C035A1B8, 0x200000000000LL) )
        {
          v30 = IsReady__lambda_eef90ce73a6a62b5089d029612c95735;
          v29 = 0;
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
            v29,
            byte_1C0324090,
            v25,
            v26,
            (__int64)&v30,
            (__int64)&v29);
        }
      }
      else
      {
        v18 = *((_DWORD *)&v17->HeaderX64 + 2) == 3;
        v19 = *(_QWORD *)(v14 + 8);
        Region = v17[2].Region;
        v33[1] = Region;
        v33[0] = v19;
        v32 = v17;
        if ( v18 )
        {
          CAutoDestroy<CMultipleConsumerWorkQueue::CWaitableWorkItem>::~CAutoDestroy<CMultipleConsumerWorkQueue::CWaitableWorkItem>((void **)&v32);
          CMultipleConsumerWorkQueue::WaitForCompletionAndReleaseWorkItem_::_2_::CEventPoolEntryAutoDestroy::_CEventPoolEntryAutoDestroy((__int64)v33);
          *RequestContext = 0LL;
          IsReady__lambda_eef90ce73a6a62b5089d029612c95735 = 0;
        }
        else
        {
          EngFreeMem(v17);
          if ( (unsigned int)_InterlockedIncrement((volatile signed __int32 *)v19) > 8 )
          {
            _InterlockedDecrement((volatile signed __int32 *)v19);
            CEventPool::CEventPoolEntry::Destroy((_QWORD *)Region);
          }
          else
          {
            KeResetEvent(**(PRKEVENT **)(Region + 8));
            ExpInterlockedPushEntrySList((PSLIST_HEADER)(v19 + 16), (PSLIST_ENTRY)Region);
          }
          *RequestContext = 0LL;
          IsReady__lambda_eef90ce73a6a62b5089d029612c95735 = -1073741823;
        }
      }
    }
    else
    {
      IsReady__lambda_eef90ce73a6a62b5089d029612c95735 = -1073741811;
    }
  }
  EngFreeMem(RequestContext);
  if ( IsReady__lambda_eef90ce73a6a62b5089d029612c95735 >= 0 )
  {
    return v47;
  }
  else
  {
    return 0xFFFFFFFFLL;
  }
}
