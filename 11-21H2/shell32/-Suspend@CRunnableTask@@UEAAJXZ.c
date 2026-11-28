/*
 * XREFs of ?Suspend@CRunnableTask@@UEAAJXZ @ 0x18003E220
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?SetAbort@CRunnableTask@@IEAAXJ@Z @ 0x180274F68 (-SetAbort@CRunnableTask@@IEAAXJ@Z.c)
 */

__int64 __fastcall CRunnableTask::Suspend(CRunnableTask *this)
{
  if ( (*((_BYTE *)this + 48) & 1) == 0 )
    return 2147500033LL;
  if ( *((_DWORD *)this + 11) != 1 )
    return 2147500037LL;
  if ( _InterlockedExchange((volatile __int32 *)this + 11, 2) == 4 )
  {
    *((_DWORD *)this + 11) = 4;
    return 0LL;
  }
  else
  {
    CRunnableTask::SetAbort(this, 1);
    return (*(__int64 (__fastcall **)(CRunnableTask *))(*(_QWORD *)this + 80LL))(this);
  }
}
