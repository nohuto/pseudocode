/*
 * XREFs of ?_IsFixedDiskOnServer@CAutoPlayParams@@AEAAHXZ
 * Callers:
 *     ?DoAutorun@CAutoPlayParams@@QEAAJXZ
 * Callees:
 *     ?IsOS_OS_ANYSERVER@@YAHXZ
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CAutoPlayParams::_IsFixedDiskOnServer(CAutoPlayParams *this)
{
  unsigned int v1; // ebx

  v1 = 0;
  if ( (*(unsigned int (__fastcall **)(_QWORD))(**((_QWORD **)this + 5) + 352LL))(*((_QWORD *)this + 5)) )
  {
    return (unsigned int)IsOS_OS_ANYSERVER() != 0;
  }
  return v1;
}
