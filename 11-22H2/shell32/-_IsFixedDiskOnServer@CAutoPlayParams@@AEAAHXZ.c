/*
 * XREFs of ?_IsFixedDiskOnServer@CAutoPlayParams@@AEAAHXZ @ 0x18035FAA0
 * Callers:
 *     ?DoAutorun@CAutoPlayParams@@QEAAJXZ @ 0x18035B7F0 (-DoAutorun@CAutoPlayParams@@QEAAJXZ.c)
 * Callees:
 *     ?IsOS_OS_ANYSERVER@@YAHXZ @ 0x18006C390 (-IsOS_OS_ANYSERVER@@YAHXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CAutoPlayParams::_IsFixedDiskOnServer(CAutoPlayParams *this)
{
  unsigned int v1; // ebx

  v1 = 0;
  if ( (*(unsigned int (__fastcall **)(_QWORD))(**((_QWORD **)this + 5) + 352LL))(*((_QWORD *)this + 5)) )
    return (unsigned int)IsOS_OS_ANYSERVER() != 0;
  return v1;
}
