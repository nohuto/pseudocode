/*
 * XREFs of ?Release@CSafeElementProxy@@QEAAKXZ
 * Callers:
 *     ??1?$CElementWithProxy@VHWNDElement@DirectUI@@@@UEAA@XZ
 *     ??1CFreeThreadedConflictDialogProxyWrapper@@IEAA@XZ
 *     ?CreateInstance@CFreeThreadedConflictDialogProxyWrapper@@SAJPEAVCSafeElementProxy@@W4CONFLICT_FILTER@@AEBU_GUID@@PEAPEAX@Z
 *     CSafeElementProxy::InvokeHelper__lambda_1091fb78800392c6403b7a591d69e0a8___::_InvokeHelper__lambda_1091fb78800392c6403b7a591d69e0a8___
 *     CSafeElementProxy::InvokeHelper__lambda_8d387e0ec68f045b4e664b0c3106804d___::_InvokeHelper__lambda_8d387e0ec68f045b4e664b0c3106804d___
 *     CSafeElementProxy::InvokeHelper__lambda_af908c1681e7d7cae4033a3e7add4183___::_InvokeHelper__lambda_af908c1681e7d7cae4033a3e7add4183___
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CSafeElementProxy::Release(CSafeElementProxy *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 8);
  if ( !v1 && this )
  {
    (**(void (__fastcall ***)(CSafeElementProxy *, __int64))this)(this, 1LL);
  }
  return v1;
}
