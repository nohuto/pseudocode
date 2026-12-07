/*
 * XREFs of ?Release@BaseResourceSet@ExecutionModel@@UEAAKXZ
 * Callers:
 *     ?Release@ExternalResourceSet@ExecutionModel@@UEAAKXZ
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall ExecutionModel::BaseResourceSet::Release(ExecutionModel::BaseResourceSet *this)
{
  int v1; // ebx
  EXCEPTION_RECORD pExceptionRecord; // [rsp+20h] [rbp-B8h] BYREF

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 9);
  if ( v1 >= 0 )
  {
    if ( !v1 && this )
    {
      (*(void (__fastcall **)(ExecutionModel::BaseResourceSet *, __int64))(*(_QWORD *)this + 24LL))(this, 1LL);
    }
  }
  else
  {
    memset(&pExceptionRecord.ExceptionRecord, 0, 144);
    pExceptionRecord.ExceptionCode = -1073741675;
    pExceptionRecord.ExceptionFlags = 1;
    RaiseFailFastException(&pExceptionRecord, 0LL, 0);
  }
  return (unsigned int)v1;
}
