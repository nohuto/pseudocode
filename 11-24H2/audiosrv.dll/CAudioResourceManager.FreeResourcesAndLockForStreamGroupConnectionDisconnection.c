/*
 * XREFs of ?FreeResourcesAndLockForStreamGroupConnectionDisconnection@CAudioResourceManager@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_CRITICAL_SECTION@@P6AXPEAU1@@Z$1?LeaveCriticalSection@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@PEAUIDeviceGraphObjectsStore@@@Z
 * Callers:
 *     ?LockEndpointForUse@CPolicyConfig@@UEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_CRITICAL_SECTION@@P6AXPEAU1@@Z$1?LeaveCriticalSection@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@PEBG@Z
 * Callees:
 *     ??$?0$00X@?$unique_ptr@XUprocess_heap_deleter@wil@@@wistd@@QEAA@PEAX@Z
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     ??$_Destroy_range@V?$allocator@V?$ComPtr@UIStreamGroupProxy@@@WRL@Microsoft@@@std@@@std@@YAXPEAV?$ComPtr@UIStreamGroupProxy@@@WRL@Microsoft@@QEAV123@AEAV?$allocator@V?$ComPtr@UIStreamGroupProxy@@@WRL@Microsoft@@@0@@Z
 *     ??$Write@U?$_tlgWrapSz@G@@U?$_tlgWrapperByVal@$07@@U2@U?$_tlgWrapperByVal@$00@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@AEBU?$_tlgWrapperByVal@$07@@4AEBU?$_tlgWrapperByVal@$00@@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Instance@AudioSrvTelemetryProvider@@KAPEAV1@XZ
 *     ?InternalRelease@?$ComPtr@UISpatialAudioPositionCalc@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     std::for_each_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_Microsoft::WRL::ComPtr_IStreamGroupProxy_________lambda_64f1d33ea67811168a6f1a76ade7d933___
 *     std::for_each_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_Microsoft::WRL::ComPtr_IStreamGroupProxy_________lambda_cb4939c04beee0830a4f46395430956f___
 */

// Hidden C++ exception states: #wind=3
const WCHAR *__fastcall CAudioResourceManager::FreeResourcesAndLockForStreamGroupConnectionDisconnection(
        __int64 a1,
        const WCHAR *a2,
        __int64 a3)
{
  int v5; // eax
  __int64 *v6; // rsi
  __int64 *v7; // rbx
  __int64 v8; // rdi
  __int64 v9; // r15
  char v10; // r12
  int v11; // eax
  _QWORD *v12; // rax
  _DWORD *v13; // rbx
  __int64 v14; // r8
  __int64 v15; // r9
  __int128 v17; // [rsp+48h] [rbp-21h] BYREF
  __int64 v18; // [rsp+58h] [rbp-11h]
  __int128 v19; // [rsp+60h] [rbp-9h] BYREF
  __int64 v20; // [rsp+70h] [rbp+7h]
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+5Fh]
  __int64 v22; // [rsp+D0h] [rbp+67h] BYREF
  const WCHAR *v23; // [rsp+D8h] [rbp+6Fh] BYREF
  __int64 v24; // [rsp+E0h] [rbp+77h] BYREF
  __int64 v25; // [rsp+E8h] [rbp+7Fh] BYREF

  v23 = a2;
  v22 = a1;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)a3 + 128LL))(a3);
  v19 = 0LL;
  v20 = 0LL;
  v5 = (*(__int64 (__fastcall **)(__int64, __int128 *))(*(_QWORD *)a3 + 112LL))(a3, &v19);
  if ( v5 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      3367LL,
      (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\audioresourcemanager.cpp",
      (const char *)(unsigned int)v5);
  }
  v6 = (__int64 *)*((_QWORD *)&v19 + 1);
  v7 = (__int64 *)v19;
  v8 = (__int64)(*((_QWORD *)&v19 + 1) - v19) >> 3;
  v9 = 0LL;
  v10 = 0;
  while ( v7 != v6 )
  {
    v17 = 0LL;
    v18 = 0LL;
    v11 = (*(__int64 (__fastcall **)(__int64, __int64, __int128 *))(*(_QWORD *)a3 + 120LL))(a3, *v7, &v17);
    if ( v11 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        3376LL,
        (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\audioresourcemanager.cpp",
        (const char *)(unsigned int)v11);
    }
    v9 += (__int64)(*((_QWORD *)&v17 + 1) - v17) >> 3;
    if ( (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)*v7 + 104LL))(*v7) )
    {
      v10 = 1;
      std::for_each_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_Microsoft::WRL::ComPtr_IStreamGroupProxy_________lambda_64f1d33ea67811168a6f1a76ade7d933___(
        (__int64)&v22,
        (__int64 **)v17,
        *((__int64 ***)&v17 + 1));
    }
    else
    {
      v12 = wistd::unique_ptr<void,wil::process_heap_deleter>::unique_ptr<void,wil::process_heap_deleter>(
              &v24,
              (__int64)v7);
      std::for_each_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_Microsoft::WRL::ComPtr_IStreamGroupProxy_________lambda_cb4939c04beee0830a4f46395430956f___(
        &v25,
        (_QWORD *)v17,
        *((_QWORD **)&v17 + 1),
        (_QWORD *)*v12);
      Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(v7);
    }
    if ( (_QWORD)v17 )
    {
      std::_Destroy_range<std::allocator<Microsoft::WRL::ComPtr<IStreamGroupProxy>>>(
        (__int64 *)v17,
        *((__int64 **)&v17 + 1));
      std::_Deallocate<16,0>((char *)v17, (const struct std::nothrow_t *)((v18 - v17) & 0xFFFFFFFFFFFFFFF8uLL));
    }
    ++v7;
  }
  v13 = (_DWORD *)*((_QWORD *)AudioSrvTelemetryProvider::Instance() + 1);
  if ( *v13 > 4u )
  {
    LOBYTE(v22) = v10;
    v24 = v9;
    v25 = v8;
    v23 = (const WCHAR *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a3 + 24LL))(a3);
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<1>>(
      (__int64)v13,
      byte_1801A2379,
      v14,
      v15,
      &v23,
      (__int64)&v25,
      (__int64)&v24,
      (__int64)&v22);
  }
  if ( (_QWORD)v19 )
  {
    std::_Destroy_range<std::allocator<Microsoft::WRL::ComPtr<IStreamGroupProxy>>>(
      (__int64 *)v19,
      *((__int64 **)&v19 + 1));
    std::_Deallocate<16,0>((char *)v19, (const struct std::nothrow_t *)((v20 - v19) & 0xFFFFFFFFFFFFFFF8uLL));
  }
  return a2;
}
