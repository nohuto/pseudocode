/*
 * XREFs of ?WorkCompleted@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAXAEAVAsimovUploadWorkItem@23@@Z @ 0x1800AB3F4
 * Callers:
 *     ?ExecuteWorkItem@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXAEAVAsimovUploadWorkItem@23@@Z @ 0x18010C380 (-ExecuteWorkItem@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXAEAVAsimovUploadWorkItem@23@@Z.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$00@@U?$_tlgWrapperByVal@$01@@U1@U1@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$00@@AEBU?$_tlgWrapperByVal@$01@@333@Z @ 0x180002D58 (--$Write@U-$_tlgWrapperByVal@$00@@U-$_tlgWrapperByVal@$01@@U1@U1@U1@@-$_tlgWriteTemplate@$$A6AJP.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800380A0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?reset@?$unique_ptr@VAsimovUploadWorkItem@Diagnostics@Microsoft@@U?$default_delete@VAsimovUploadWorkItem@Diagnostics@Microsoft@@@std@@@std@@QEAAXPEAVAsimovUploadWorkItem@Diagnostics@Microsoft@@@Z @ 0x18005510C (-reset@-$unique_ptr@VAsimovUploadWorkItem@Diagnostics@Microsoft@@U-$default_delete@VAsimovUpload.c)
 *     ?ServiceQueue@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXAEAV?$unique_lock@Vrecursive_mutex@std@@@std@@@Z @ 0x1800AB74C (-ServiceQueue@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXAEAV-$unique_lock@Vrecursive_mutex@s.c)
 *     ?IsShuttingDown@AsimovUploadQueue@Diagnostics@Microsoft@@AEBA_NXZ @ 0x1800ABDF4 (-IsShuttingDown@AsimovUploadQueue@Diagnostics@Microsoft@@AEBA_NXZ.c)
 *     ?ArmTimersIfStorageBuffersHaveData@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXV?$optional@VTriggerLatency@Diagnostics@Microsoft@@@std@@@Z @ 0x1800ACA20 (-ArmTimersIfStorageBuffersHaveData@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXV-$optional@VTr.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_TP_WORK@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolWork@$00@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_TP_WORK@@@Z @ 0x1800ACFD4 (-reset@-$unique_storage@U-$resource_policy@PEAU_TP_WORK@@P6AXPEAU1@@Z$1-Destroy@-$DestroyThreadP.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180133480 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??$_Emplace_reallocate@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_TP_WORK@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolWork@$00@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@?$vector@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_TP_WORK@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolWork@$00@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@V?$allocator@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_TP_WORK@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolWork@$00@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@std@@@std@@QEAAPEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_TP_WORK@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolWork@$00@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAV23@$$QEAV23@@Z @ 0x180180674 (--$_Emplace_reallocate@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_TP_WORK@@P6AXPE.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::AsimovUploadQueue::WorkCompleted(
        Microsoft::Diagnostics::AsimovUploadQueue *this,
        struct Microsoft::Diagnostics::AsimovUploadWorkItem *a2)
{
  const char *v4; // r9
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 v7; // r9
  unsigned int v8; // esi
  __int64 v9; // rcx
  char v10; // al
  _QWORD *v11; // rdi
  _QWORD *v12; // rdx
  __int16 v13; // [rsp+50h] [rbp-28h] BYREF
  _Mtx_t v14; // [rsp+58h] [rbp-20h]
  char v15; // [rsp+60h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+20h]
  unsigned __int16 v17; // [rsp+A0h] [rbp+28h] BYREF
  bool IsShuttingDown; // [rsp+A8h] [rbp+30h] BYREF
  char v19; // [rsp+B0h] [rbp+38h] BYREF
  char v20; // [rsp+B8h] [rbp+40h] BYREF

  v14 = (Microsoft::Diagnostics::AsimovUploadQueue *)((char *)this + 96);
  std::_Mutex_base::lock((Microsoft::Diagnostics::AsimovUploadQueue *)((char *)this + 96));
  v15 = 1;
  if ( (unsigned int)dword_18044C298 > 4
    && (qword_18044C2A8 & 0x1000) != 0
    && (qword_18044C2B0 & 0x1000) == qword_18044C2B0 )
  {
    LOBYTE(v17) = *((_BYTE *)this + 385);
    IsShuttingDown = Microsoft::Diagnostics::AsimovUploadQueue::IsShuttingDown(this);
    v19 = *((_BYTE *)this + 384);
    v13 = *((_WORD *)a2 + 20);
    v20 = *(_BYTE *)a2;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<1>,_tlgWrapperByVal<2>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>>(
      v5,
      (int)&unk_1803E0B22,
      v6,
      v7,
      (__int64)&v20,
      (__int64)&v13,
      (__int64)&v19,
      (__int64)&IsShuttingDown,
      (__int64)&v17);
  }
  v8 = *((__int16 *)a2 + 20);
  v9 = v8;
  if ( !*((_WORD *)a2 + 20) )
  {
    v10 = *(_BYTE *)a2;
LABEL_12:
    LOBYTE(v17) = v10;
    HIBYTE(v17) = 1;
    Microsoft::Diagnostics::AsimovUploadQueue::ArmTimersIfStorageBuffersHaveData(v9, v17);
    goto LABEL_13;
  }
  v9 = v8 - 1;
  if ( v8 == 1 )
  {
    v10 = *(_BYTE *)a2;
    if ( *(_BYTE *)a2 == 2 )
      goto LABEL_13;
    goto LABEL_12;
  }
  if ( v8 != 2 )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x18D,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\asimov\\asimovuploadqueue.cpp",
      v4);
LABEL_13:
  if ( !Microsoft::Diagnostics::AsimovUploadQueue::IsShuttingDown(this)
    && v8 != 2
    && !*((_BYTE *)this + 385)
    && !*((_BYTE *)this + 384) )
  {
    v11 = (_QWORD *)((char *)this + 376);
    v12 = (_QWORD *)*((_QWORD *)this + 50);
    if ( v12 == *((_QWORD **)this + 51) )
    {
      std::vector<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_TP_WORK *,void (*)(_TP_WORK *),&public: static void wil::details::DestroyThreadPoolWork<1>::Destroy(_TP_WORK *),wistd::integral_constant<unsigned __int64,0>,_TP_WORK *,_TP_WORK *,0,std::nullptr_t>>>>::_Emplace_reallocate<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_TP_WORK *,void (*)(_TP_WORK *),&public: static void wil::details::DestroyThreadPoolWork<1>::Destroy(_TP_WORK *),wistd::integral_constant<unsigned __int64,0>,_TP_WORK *,_TP_WORK *,0,std::nullptr_t>>>>(
        (char *)this + 392,
        v12,
        (char *)this + 376);
    }
    else
    {
      *v12 = *v11;
      *v11 = 0LL;
      *((_QWORD *)this + 50) += 8LL;
    }
    std::unique_ptr<Microsoft::Diagnostics::AsimovUploadWorkItem>::reset((wil::details ***)this + 46, 0LL);
    wil::details::unique_storage<wil::details::resource_policy<_TP_WORK *,void (*)(_TP_WORK *),&public: static void wil::details::DestroyThreadPoolWork<1>::Destroy(_TP_WORK *),wistd::integral_constant<unsigned __int64,0>,_TP_WORK *,_TP_WORK *,0,std::nullptr_t>>::reset(
      (char *)this + 376,
      0LL);
    Microsoft::Diagnostics::AsimovUploadQueue::ServiceQueue(this);
  }
  if ( v15 )
    _Mtx_unlock(v14);
}
