/*
 * XREFs of ?WorkCompleted@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAXAEAVAsimovUploadWorkItem@23@@Z @ 0x1800FB108
 * Callers:
 *     ?ExecuteWorkItem@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXAEAVAsimovUploadWorkItem@23@@Z @ 0x180155650 (-ExecuteWorkItem@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXAEAVAsimovUploadWorkItem@23@@Z.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$00@@U?$_tlgWrapperByVal@$01@@U1@U1@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$00@@AEBU?$_tlgWrapperByVal@$01@@333@Z @ 0x18000424C (--$Write@U-$_tlgWrapperByVal@$00@@U-$_tlgWrapperByVal@$01@@U1@U1@U1@@-$_tlgWriteTemplate@$$A6AJP.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18003EDF8 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800435A0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?reset@?$unique_ptr@VAsimovUploadWorkItem@Diagnostics@Microsoft@@U?$default_delete@VAsimovUploadWorkItem@Diagnostics@Microsoft@@@std@@@std@@QEAAXPEAVAsimovUploadWorkItem@Diagnostics@Microsoft@@@Z @ 0x1800F9B0C (-reset@-$unique_ptr@VAsimovUploadWorkItem@Diagnostics@Microsoft@@U-$default_delete@VAsimovUpload.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_TP_WORK@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolWork@$00@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_TP_WORK@@@Z @ 0x1800F9BCC (-reset@-$unique_storage@U-$resource_policy@PEAU_TP_WORK@@P6AXPEAU1@@Z$1-Destroy@-$DestroyThreadP.c)
 *     ?ArmTimersIfStorageBuffersHaveData@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXV?$optional@VTriggerLatency@Diagnostics@Microsoft@@@std@@@Z @ 0x1800FB004 (-ArmTimersIfStorageBuffersHaveData@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXV-$optional@VTr.c)
 *     ?ServiceQueue@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXAEAV?$unique_lock@Vrecursive_mutex@std@@@std@@@Z @ 0x1800FB688 (-ServiceQueue@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXAEAV-$unique_lock@Vrecursive_mutex@s.c)
 *     ?IsShuttingDown@AsimovUploadQueue@Diagnostics@Microsoft@@AEBA_NXZ @ 0x1800FBAF8 (-IsShuttingDown@AsimovUploadQueue@Diagnostics@Microsoft@@AEBA_NXZ.c)
 *     ??$_Emplace_reallocate@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_TP_WORK@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolWork@$00@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@?$vector@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_TP_WORK@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolWork@$00@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@V?$allocator@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_TP_WORK@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolWork@$00@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@std@@@std@@QEAAPEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_TP_WORK@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolWork@$00@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAV23@$$QEAV23@@Z @ 0x18018E7E0 (--$_Emplace_reallocate@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_TP_WORK@@P6AXPE.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::AsimovUploadQueue::WorkCompleted(
        Microsoft::Diagnostics::AsimovUploadQueue *this,
        struct Microsoft::Diagnostics::AsimovUploadWorkItem *a2)
{
  __int64 v4; // r8
  const char *v5; // r9
  unsigned int v6; // esi
  __int64 v7; // rcx
  char v8; // al
  _QWORD *v9; // rdi
  _QWORD *v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v13; // r9
  __int16 v14; // [rsp+50h] [rbp-28h] BYREF
  _Mtx_t v15; // [rsp+58h] [rbp-20h]
  char v16; // [rsp+60h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+20h]
  unsigned __int16 v18; // [rsp+A0h] [rbp+28h] BYREF
  bool IsShuttingDown; // [rsp+A8h] [rbp+30h] BYREF
  char v20; // [rsp+B0h] [rbp+38h] BYREF
  char v21; // [rsp+B8h] [rbp+40h] BYREF

  v15 = (Microsoft::Diagnostics::AsimovUploadQueue *)((char *)this + 96);
  std::_Mutex_base::lock((Microsoft::Diagnostics::AsimovUploadQueue *)((char *)this + 96));
  v16 = 1;
  if ( (unsigned int)dword_1803FB270 > 4
    && (qword_1803FB280 & 0x1000) != 0
    && (qword_1803FB288 & 0x1000) == qword_1803FB288 )
  {
    LOBYTE(v18) = *((_BYTE *)this + 385);
    IsShuttingDown = Microsoft::Diagnostics::AsimovUploadQueue::IsShuttingDown(this);
    v20 = *((_BYTE *)this + 384);
    v14 = *((_WORD *)a2 + 20);
    v21 = *(_BYTE *)a2;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<1>,_tlgWrapperByVal<2>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>>(
      v11,
      byte_18039A704,
      v12,
      v13,
      (__int64)&v21,
      (__int64)&v14,
      (__int64)&v20,
      (__int64)&IsShuttingDown,
      (__int64)&v18);
  }
  v6 = *((__int16 *)a2 + 20);
  v7 = v6;
  if ( !*((_WORD *)a2 + 20) )
  {
    v8 = *(_BYTE *)a2;
LABEL_5:
    LOBYTE(v18) = v8;
    HIBYTE(v18) = 1;
    Microsoft::Diagnostics::AsimovUploadQueue::ArmTimersIfStorageBuffersHaveData(v7, v18, v4, v5);
    goto LABEL_6;
  }
  v7 = v6 - 1;
  if ( v6 == 1 )
  {
    v8 = *(_BYTE *)a2;
    if ( *(_BYTE *)a2 == 2 )
      goto LABEL_6;
    goto LABEL_5;
  }
  if ( v6 != 2 )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x18C,
      (int)"onecore\\base\\telemetry\\utc\\service\\asimov\\asimovuploadqueue.cpp",
      v5);
LABEL_6:
  if ( !Microsoft::Diagnostics::AsimovUploadQueue::IsShuttingDown(this)
    && v6 != 2
    && !*((_BYTE *)this + 385)
    && !*((_BYTE *)this + 384) )
  {
    v9 = (_QWORD *)((char *)this + 376);
    v10 = (_QWORD *)*((_QWORD *)this + 50);
    if ( v10 == *((_QWORD **)this + 51) )
    {
      std::vector<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_TP_WORK *,void (*)(_TP_WORK *),&public: static void wil::details::DestroyThreadPoolWork<1>::Destroy(_TP_WORK *),wistd::integral_constant<unsigned __int64,0>,_TP_WORK *,_TP_WORK *,0,std::nullptr_t>>>>::_Emplace_reallocate<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_TP_WORK *,void (*)(_TP_WORK *),&public: static void wil::details::DestroyThreadPoolWork<1>::Destroy(_TP_WORK *),wistd::integral_constant<unsigned __int64,0>,_TP_WORK *,_TP_WORK *,0,std::nullptr_t>>>>(
        (char *)this + 392,
        v10,
        (char *)this + 376);
    }
    else
    {
      *v10 = *v9;
      *v9 = 0LL;
      *((_QWORD *)this + 50) += 8LL;
    }
    std::unique_ptr<Microsoft::Diagnostics::AsimovUploadWorkItem>::reset((wil::details ***)this + 46, 0LL);
    wil::details::unique_storage<wil::details::resource_policy<_TP_WORK *,void (*)(_TP_WORK *),&public: static void wil::details::DestroyThreadPoolWork<1>::Destroy(_TP_WORK *),wistd::integral_constant<unsigned __int64,0>,_TP_WORK *,_TP_WORK *,0,std::nullptr_t>>::reset(
      (__int64 *)this + 47,
      0LL);
    Microsoft::Diagnostics::AsimovUploadQueue::ServiceQueue(this);
  }
  if ( v16 )
    _Mtx_unlock(v15);
}
