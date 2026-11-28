/*
 * XREFs of ?Release@CSafeElementProxy@@QEAAKXZ @ 0x180589244
 * Callers:
 *     CSafeElementProxy::InvokeHelper__lambda_1091fb78800392c6403b7a591d69e0a8___::_InvokeHelper__lambda_1091fb78800392c6403b7a591d69e0a8___ @ 0x180137A5C (CSafeElementProxy--InvokeHelper__lambda_1091fb78800392c6403b7a591d69e0a8___--_InvokeHelper__lamb.c)
 *     CSafeElementProxy::InvokeHelper__lambda_8d387e0ec68f045b4e664b0c3106804d___::_InvokeHelper__lambda_8d387e0ec68f045b4e664b0c3106804d___ @ 0x180137A90 (CSafeElementProxy--InvokeHelper__lambda_8d387e0ec68f045b4e664b0c3106804d___--_InvokeHelper__lamb.c)
 *     CSafeElementProxy::InvokeHelper__lambda_af908c1681e7d7cae4033a3e7add4183___::_InvokeHelper__lambda_af908c1681e7d7cae4033a3e7add4183___ @ 0x180137ACC (CSafeElementProxy--InvokeHelper__lambda_af908c1681e7d7cae4033a3e7add4183___--_InvokeHelper__lamb.c)
 *     ??1?$CElementWithProxy@VHWNDElement@DirectUI@@@@UEAA@XZ @ 0x18058690C (--1-$CElementWithProxy@VHWNDElement@DirectUI@@@@UEAA@XZ.c)
 *     ??1CFreeThreadedConflictDialogProxyWrapper@@IEAA@XZ @ 0x180586A64 (--1CFreeThreadedConflictDialogProxyWrapper@@IEAA@XZ.c)
 *     ?CreateInstance@CFreeThreadedConflictDialogProxyWrapper@@SAJPEAVCSafeElementProxy@@W4CONFLICT_FILTER@@AEBU_GUID@@PEAPEAX@Z @ 0x1805874D8 (-CreateInstance@CFreeThreadedConflictDialogProxyWrapper@@SAJPEAVCSafeElementProxy@@W4CONFLICT_FI.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CSafeElementProxy::Release(CSafeElementProxy *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 8);
  if ( !v1 && this )
    (**(void (__fastcall ***)(CSafeElementProxy *, __int64))this)(this, 1LL);
  return v1;
}
