/*
 * XREFs of ?NotifyUserPresenceChange@UsageAnalyzer@Diagnostics@Microsoft@@QEAAX_N0@Z @ 0x1802ED964
 * Callers:
 *     ?StaticPowerCallback@SystemStateManager@Diagnostics@Microsoft@@CAKPEAXK0@Z @ 0x1801B6140 (-StaticPowerCallback@SystemStateManager@Diagnostics@Microsoft@@CAKPEAXK0@Z.c)
 * Callees:
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800380A0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?RecordUpdate@ProcessRecord@UsageAnalyzer@Diagnostics@Microsoft@@QEBAX_N_K@Z @ 0x1802EDCC0 (-RecordUpdate@ProcessRecord@UsageAnalyzer@Diagnostics@Microsoft@@QEBAX_N_K@Z.c)
 */

void __fastcall Microsoft::Diagnostics::UsageAnalyzer::NotifyUserPresenceChange(
        Microsoft::Diagnostics::UsageAnalyzer *this,
        char a2,
        unsigned __int8 a3)
{
  struct _Mtx_internal_imp_t *v5; // rbx
  ULONGLONG TickCount64; // rax
  _QWORD *v7; // rdi
  unsigned __int64 v8; // rsi
  _QWORD *i; // r11
  _QWORD *v10; // r11

  _InterlockedExchange64((volatile __int64 *)this + 24, a3 ^ 1LL | (2 * GetTickCount64()));
  if ( *((_BYTE *)this + 576) )
  {
    v5 = (Microsoft::Diagnostics::UsageAnalyzer *)((char *)this + 592);
    std::_Mutex_base::lock((Microsoft::Diagnostics::UsageAnalyzer *)((char *)this + 592));
    TickCount64 = GetTickCount64();
    v7 = (_QWORD *)*((_QWORD *)this + 85);
    v8 = TickCount64;
    for ( i = (_QWORD *)*v7; i != v7; i = (_QWORD *)*v10 )
      Microsoft::Diagnostics::UsageAnalyzer::ProcessRecord::RecordUpdate(
        (Microsoft::Diagnostics::UsageAnalyzer::ProcessRecord *)(i + 4),
        a2 != 1,
        v8);
    _Mtx_unlock(v5);
  }
}
