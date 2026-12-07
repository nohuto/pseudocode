/*
 * XREFs of ?Disconnect@CApiPortClient@@AEAAXXZ
 * Callers:
 *     ??1CApiPortClient@@QEAA@XZ
 *     ?EnsureConnected@CApiPortClient@@AEAAJXZ
 *     ?ResetConnection@CApiPortClient@@QEAAXXZ
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall CApiPortClient::Disconnect(CApiPortClient *this)
{
  __int64 v2; // rcx

  v2 = *((_QWORD *)this + 3);
  if ( v2 )
  {
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v2 + 56), 0xFFFFFFFF) == 1 )
    {
      (**(void (__fastcall ***)(__int64, __int64))v2)(v2, 1LL);
    }
    *((_QWORD *)this + 3) = 0LL;
  }
}
