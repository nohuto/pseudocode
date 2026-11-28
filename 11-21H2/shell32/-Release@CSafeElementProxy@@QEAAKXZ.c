/*
 * XREFs of ?Release@CSafeElementProxy@@QEAAKXZ @ 0x1804EFC14
 * Callers:
 *     ??1?$CElementWithProxy@VHWNDElement@DirectUI@@@@UEAA@XZ @ 0x1804ECE08 (--1-$CElementWithProxy@VHWNDElement@DirectUI@@@@UEAA@XZ.c)
 *     CSafeElementProxy::InvokeHelper__lambda_09521b6f2c143e24f0d0a4974b600fb4___::_InvokeHelper__lambda_09521b6f2c143e24f0d0a4974b600fb4___ @ 0x1804ECE8C (CSafeElementProxy--InvokeHelper__lambda_09521b6f2c143e24f0d0a4974b600fb4___--_InvokeHelper__lamb.c)
 *     CSafeElementProxy::InvokeHelper__lambda_ab484b0e9d8fe166fe07eda10290fdb6___::_InvokeHelper__lambda_ab484b0e9d8fe166fe07eda10290fdb6___ @ 0x1804ECEC0 (CSafeElementProxy--InvokeHelper__lambda_ab484b0e9d8fe166fe07eda10290fdb6___--_InvokeHelper__lamb.c)
 *     CSafeElementProxy::InvokeHelper__lambda_ae492113950eb1012bd3ec5557614424___::_InvokeHelper__lambda_ae492113950eb1012bd3ec5557614424___ @ 0x1804ECF08 (CSafeElementProxy--InvokeHelper__lambda_ae492113950eb1012bd3ec5557614424___--_InvokeHelper__lamb.c)
 *     ??1CFreeThreadedConflictDialogProxyWrapper@@IEAA@XZ @ 0x1804ED010 (--1CFreeThreadedConflictDialogProxyWrapper@@IEAA@XZ.c)
 *     ?CreateInstance@CFreeThreadedConflictDialogProxyWrapper@@SAJPEAVCSafeElementProxy@@W4CONFLICT_FILTER@@AEBU_GUID@@PEAPEAX@Z @ 0x1804EDDD8 (-CreateInstance@CFreeThreadedConflictDialogProxyWrapper@@SAJPEAVCSafeElementProxy@@W4CONFLICT_FI.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CSafeElementProxy::Release(CSafeElementProxy *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 8);
  if ( !v1 && this )
    (**(void (__fastcall ***)(CSafeElementProxy *, __int64))this)(this, 1LL);
  return v1;
}
