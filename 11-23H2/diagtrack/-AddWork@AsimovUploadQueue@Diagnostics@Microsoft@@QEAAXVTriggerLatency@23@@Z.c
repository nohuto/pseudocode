/*
 * XREFs of ?AddWork@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAXVTriggerLatency@23@@Z @ 0x1800ACC28
 * Callers:
 *     ??RAddWorkFireAction@Diagnostics@Microsoft@@QEBAXXZ @ 0x1800AE0F4 (--RAddWorkFireAction@Diagnostics@Microsoft@@QEBAXXZ.c)
 * Callees:
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800380A0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAA@XZ @ 0x180051668 (--1ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAA@KVExternalHangBucket@EnumDetails@23@AEBU_CONTEXT@@@Z @ 0x180051C70 (--0ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAA@KVExternalHangBucket@EnumDetails@23@AEB.c)
 *     ?ServiceQueue@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXAEAV?$unique_lock@Vrecursive_mutex@std@@@std@@@Z @ 0x1800AB74C (-ServiceQueue@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXAEAV-$unique_lock@Vrecursive_mutex@s.c)
 *     ?IsShuttingDown@AsimovUploadQueue@Diagnostics@Microsoft@@AEBA_NXZ @ 0x1800ABDF4 (-IsShuttingDown@AsimovUploadQueue@Diagnostics@Microsoft@@AEBA_NXZ.c)
 *     ??$push_heap@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UUploadWorkDefinition@Diagnostics@Microsoft@@@std@@@std@@@std@@U?$less@UUploadWorkDefinition@Diagnostics@Microsoft@@@2@@std@@YAXV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UUploadWorkDefinition@Diagnostics@Microsoft@@@std@@@std@@@0@0U?$less@UUploadWorkDefinition@Diagnostics@Microsoft@@@0@@Z @ 0x1800ACE2C (--$push_heap@V-$_Vector_iterator@V-$_Vector_val@U-$_Simple_types@UUploadWorkDefinition@Diagnosti.c)
 *     ??$Write@U?$_tlgWrapperByVal@$00@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$00@@@Z @ 0x1800E2294 (--$Write@U-$_tlgWrapperByVal@$00@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@.c)
 *     ?clear@?$vector@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_TP_WORK@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolWork@$00@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@V?$allocator@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_TP_WORK@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolWork@$00@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@std@@@std@@QEAAXXZ @ 0x180159CDC (-clear@-$vector@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_TP_WORK@@P6AXPEAU1@@Z$.c)
 *     __security_check_cookie @ 0x180168000 (__security_check_cookie.c)
 *     ??$_Emplace_reallocate@UUploadWorkDefinition@Diagnostics@Microsoft@@@?$vector@UUploadWorkDefinition@Diagnostics@Microsoft@@V?$allocator@UUploadWorkDefinition@Diagnostics@Microsoft@@@std@@@std@@QEAAPEAUUploadWorkDefinition@Diagnostics@Microsoft@@QEAU234@$$QEAU234@@Z @ 0x1801804B4 (--$_Emplace_reallocate@UUploadWorkDefinition@Diagnostics@Microsoft@@@-$vector@UUploadWorkDefinit.c)
 */

// Hidden C++ exception states: #wind=4
int __fastcall Microsoft::Diagnostics::AsimovUploadQueue::AddWork(__int64 a1, char a2)
{
  struct _Mtx_internal_imp_t *v4; // r14
  _CONTEXT *v5; // rdi
  int v6; // ecx
  int v7; // r8d
  int v8; // r9d
  __m128i si128; // xmm1
  __int64 v10; // rdx
  struct _Mtx_internal_imp_t *v11; // rcx
  _BYTE v13[8]; // [rsp+38h] [rbp-29h] BYREF
  _Mtx_t v14; // [rsp+40h] [rbp-21h] BYREF
  char v15; // [rsp+48h] [rbp-19h]
  __int64 v16; // [rsp+50h] [rbp-11h]
  char v17; // [rsp+58h] [rbp-9h]
  _BYTE v18[16]; // [rsp+60h] [rbp-1h] BYREF
  _BYTE v19[8]; // [rsp+70h] [rbp+Fh] BYREF
  __int128 v20; // [rsp+78h] [rbp+17h] BYREF
  __m128i v21; // [rsp+88h] [rbp+27h]

  v4 = (struct _Mtx_internal_imp_t *)(a1 + 16);
  v16 = a1 + 16;
  std::_Mutex_base::lock((std::_Mutex_base *)(a1 + 16));
  v17 = 1;
  v14 = (_Mtx_t)(a1 + 96);
  std::_Mutex_base::lock((std::_Mutex_base *)(a1 + 96));
  v15 = 1;
  if ( Microsoft::Diagnostics::AsimovUploadQueue::IsShuttingDown((Microsoft::Diagnostics::AsimovUploadQueue *)a1) )
  {
    v11 = (struct _Mtx_internal_imp_t *)(a1 + 96);
    goto LABEL_8;
  }
  v5 = (_CONTEXT *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index) + 48LL);
  RtlCaptureContext(v5);
  Microsoft::Diagnostics::UtcWatchdog::ThreadMonitor::ThreadMonitor((__int64)v18, 0x927C0u, 0, (const char *)v5);
  if ( (unsigned int)dword_18044C298 > 4
    && (qword_18044C2A8 & 0x1000) != 0
    && (qword_18044C2B0 & 0x1000) == qword_18044C2B0 )
  {
    v13[0] = a2;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<1>>(
      v6,
      (unsigned int)&unk_1803E0D82,
      v7,
      v8,
      (__int64)v13);
  }
  v19[0] = a2;
  v19[1] = 0;
  *(_QWORD *)&v20 = 0LL;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  v21 = si128;
  v10 = *(_QWORD *)(a1 + 344);
  if ( v10 == *(_QWORD *)(a1 + 352) )
  {
    std::vector<Microsoft::Diagnostics::UploadWorkDefinition>::_Emplace_reallocate<Microsoft::Diagnostics::UploadWorkDefinition>(
      a1 + 336,
      v10,
      v19);
  }
  else
  {
    *(_BYTE *)v10 = a2;
    *(_BYTE *)(v10 + 1) = 0;
    *(_OWORD *)(v10 + 8) = v20;
    *(__m128i *)(v10 + 24) = si128;
    v21 = si128;
    LOWORD(v20) = 0;
    *(_QWORD *)(a1 + 344) += 40LL;
  }
  std::push_heap<std::_Vector_iterator<std::_Vector_val<std::_Simple_types<Microsoft::Diagnostics::UploadWorkDefinition>>>,std::less<Microsoft::Diagnostics::UploadWorkDefinition>>(
    *(_QWORD *)(a1 + 336),
    *(_QWORD *)(a1 + 344));
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v20);
  std::vector<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_TP_WORK *,void (*)(_TP_WORK *),&public: static void wil::details::DestroyThreadPoolWork<1>::Destroy(_TP_WORK *),wistd::integral_constant<unsigned __int64,0>,_TP_WORK *,_TP_WORK *,0,std::nullptr_t>>>>::clear(a1 + 392);
  Microsoft::Diagnostics::AsimovUploadQueue::ServiceQueue(
    (Microsoft::Diagnostics::AsimovUploadQueue *)a1,
    (__int64)&v14);
  Microsoft::Diagnostics::UtcWatchdog::ThreadMonitor::~ThreadMonitor((Microsoft::Diagnostics::UtcWatchdog::ThreadMonitor *)v18);
  if ( v15 )
  {
    v11 = v14;
LABEL_8:
    _Mtx_unlock(v11);
  }
  return _Mtx_unlock(v4);
}
