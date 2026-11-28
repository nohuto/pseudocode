/*
 * XREFs of ?OnTraceExpiry@TraceManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18010EA50
 * Callers:
 *     ?OnEndScenarioParsing@TraceManager@Diagnostics@Microsoft@@QEAAX_N@Z @ 0x18012184C (-OnEndScenarioParsing@TraceManager@Diagnostics@Microsoft@@QEAAX_N@Z.c)
 *     std::_Func_impl_no_alloc__lambda_5a21d9f397133ae13ae429a5d0657fc6__void_::_Do_call @ 0x1801685B0 (std--_Func_impl_no_alloc__lambda_5a21d9f397133ae13ae429a5d0657fc6__void_--_Do_call.c)
 * Callees:
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800380A0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?ConfigureExpirationTimer@TraceManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x180045794 (-ConfigureExpirationTimer@TraceManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x180052420 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     _tlgKeywordOn @ 0x1800C0B50 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapperByVal@$00@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$00@@@Z @ 0x1800E1E54 (--$Write@U-$_tlgWrapperByVal@$00@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@.c)
 *     ?UnthrottleHighestPriorityTraces@TraceManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x18015F4C4 (-UnthrottleHighestPriorityTraces@TraceManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1803474B0 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall Microsoft::Diagnostics::TraceManager::OnTraceExpiry(Microsoft::Diagnostics::TraceManager *this)
{
  char v2; // si
  unsigned __int8 *v3; // rdi
  __int64 v4; // r8
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 v7; // r9
  _Mtx_t v8; // [rsp+30h] [rbp-18h] BYREF
  char v9; // [rsp+38h] [rbp-10h]
  char v10; // [rsp+50h] [rbp+8h] BYREF

  v8 = (Microsoft::Diagnostics::TraceManager *)((char *)this + 272);
  std::_Mutex_base::lock((Microsoft::Diagnostics::TraceManager *)((char *)this + 272));
  v9 = 1;
  if ( *((_BYTE *)this + 8) )
  {
    *((_BYTE *)this + 9) = 1;
    std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)&v8);
  }
  else
  {
    v2 = 0;
    v3 = (unsigned __int8 *)&unk_180392738;
    do
    {
      v4 = *v3;
      if ( (((_WORD)qword_18045929A - 2) & 0xFFFD) != 0 || !*(_BYTE *)(*((_QWORD *)this + v4 + 2) + 905LL) )
      {
        v2 |= (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + v4 + 2) + 152LL))(*((_QWORD *)this + v4 + 2));
      }
      else if ( (unsigned int)dword_18044F228 > 4 && tlgKeywordOn((__int64)&dword_18044F228, 32836LL) )
      {
        v10 = v6;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<1>>(
          v5,
          byte_1803F3FBB,
          v6,
          v7,
          (__int64)&v10);
      }
      ++v3;
    }
    while ( v3 != (unsigned __int8 *)&unk_18039273C );
    if ( v2 )
      Microsoft::Diagnostics::TraceManager::UnthrottleHighestPriorityTraces(this);
    Microsoft::Diagnostics::TraceManager::ConfigureExpirationTimer(this);
    _Mtx_unlock(v8);
  }
}
