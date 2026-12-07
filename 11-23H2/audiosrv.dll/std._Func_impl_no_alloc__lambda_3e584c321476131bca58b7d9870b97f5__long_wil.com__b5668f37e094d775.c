/*
 * XREFs of std::_Func_impl_no_alloc__lambda_3e584c321476131bca58b7d9870b97f5__long_wil::com_ptr_t_CEndpointStore_wil::err_returncode_policy__&_::_Do_call
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@G@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@@Z
 *     ?get@?$static_lazy@VAudioSrvTelemetryProvider@@@details@wil@@QEAAPEAVAudioSrvTelemetryProvider@@P6AXXZ@Z
 *     ?reset@?$com_ptr_t@UIVolumeStrip@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     _guard_xfg_dispatch_icall_nop
 *     _tlgKeywordOn
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall std::_Func_impl_no_alloc__lambda_3e584c321476131bca58b7d9870b97f5__long_wil::com_ptr_t_CEndpointStore_wil::err_returncode_policy____::_Do_call(
        __int64 a1,
        __int64 a2)
{
  _QWORD *v4; // rcx
  _RTL_CRITICAL_SECTION *v6; // rbx
  __int64 v7; // rcx
  __int64 v8; // rcx
  _DWORD *v9; // rcx
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // r9
  _QWORD *v13; // rax
  __int64 v14; // [rsp+40h] [rbp+8h] BYREF

  v4 = (_QWORD *)(*(_QWORD *)a2 + 16LL);
  if ( *(_QWORD *)(*(_QWORD *)a2 + 40LL) >= 8uLL )
  {
    v4 = (_QWORD *)*v4;
  }
  if ( (unsigned int)GetSessionIdFromEndpointId((__int64)v4) == **(_DWORD **)(a1 + 8) )
  {
    v6 = (_RTL_CRITICAL_SECTION *)(*(_QWORD *)a2 + 112LL);
    EnterCriticalSection(v6);
    v14 = (__int64)v6;
    v7 = *(_QWORD *)(*(_QWORD *)a2 + 152LL);
    if ( v7 )
    {
      if ( (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v7 + 32LL))(v7) != **(_DWORD **)(a1 + 16) )
      {
        (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(*(_QWORD *)a2 + 152LL) + 264LL))(*(_QWORD *)(*(_QWORD *)a2 + 152LL));
        wil::com_ptr_t<IVolumeStrip,wil::err_returncode_policy>::reset((__int64 *)(*(_QWORD *)a2 + 152LL));
        v9 = (_DWORD *)wil::details::static_lazy<AudioSrvTelemetryProvider>::get(
                         v8,
                         _lambda_b4cb8953ddd9016186cd5ae31274160b_::_lambda_invoker_cdecl_)[1];
        if ( *v9 > 4u )
        {
          if ( tlgKeywordOn((__int64)v9, 2LL) )
          {
            v13 = (_QWORD *)(*(_QWORD *)a2 + 16LL);
            if ( *(_QWORD *)(*(_QWORD *)a2 + 40LL) >= 8uLL )
            {
              v13 = (_QWORD *)*v13;
            }
            v14 = (__int64)v13;
            _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>>(
              v10,
              (unsigned __int8 *)dword_1801947BB,
              v11,
              v12,
              (const WCHAR **)&v14);
          }
        }
      }
    }
    if ( v6 )
    {
      LeaveCriticalSection(v6);
    }
  }
  return 0LL;
}
