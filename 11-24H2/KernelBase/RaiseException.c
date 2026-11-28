/*
 * XREFs of RaiseException @ 0x1800C5610
 * Callers:
 *     CreateThreadpoolIo @ 0x1800C4F70 (CreateThreadpoolIo.c)
 *     OutputDebugStringW @ 0x1800C51A0 (OutputDebugStringW.c)
 *     OutputDebugStringA @ 0x1800C52C0 (OutputDebugStringA.c)
 *     DelayLoadFailureHook @ 0x1800EDDB0 (DelayLoadFailureHook.c)
 *     _purecall @ 0x180126E90 (_purecall.c)
 *     ?ProcessTraceDLOAD@@YAKPEA_KKPEAU_FILETIME@@1@Z @ 0x180195420 (-ProcessTraceDLOAD@@YAKPEA_KKPEAU_FILETIME@@1@Z.c)
 *     StgConvertVariantToProperty @ 0x1801957E0 (StgConvertVariantToProperty.c)
 *     StgConvertPropertyToVariant @ 0x180195810 (StgConvertPropertyToVariant.c)
 *     NdrStubForwardingFunction @ 0x180197E70 (NdrStubForwardingFunction.c)
 *     NdrServerCallAll @ 0x180197EC0 (NdrServerCallAll.c)
 *     NdrMesTypeAlignSize3 @ 0x180197F20 (NdrMesTypeAlignSize3.c)
 *     RpcRaiseException @ 0x180197FA0 (RpcRaiseException.c)
 * Callees:
 *     memset_0 @ 0x180126E71 (memset_0.c)
 *     memcpy_0 @ 0x180199DC7 (memcpy_0.c)
 *     __security_check_cookie @ 0x180199E10 (__security_check_cookie.c)
 */

void __stdcall RaiseException(
        DWORD dwExceptionCode,
        DWORD dwExceptionFlags,
        DWORD nNumberOfArguments,
        const ULONG_PTR *lpArguments)
{
  char v4; // si
  __int64 v8; // r8
  EXCEPTION_RECORD ExceptionRecord; // [rsp+20h] [rbp-D8h] BYREF

  v4 = dwExceptionFlags;
  memset_0(&ExceptionRecord.NumberParameters + 1, 0, 0x7CuLL);
  ExceptionRecord.ExceptionCode = dwExceptionCode;
  HIDWORD(ExceptionRecord.ExceptionRecord) = 0;
  *(_QWORD *)&ExceptionRecord.ExceptionFlags = v4 & 1;
  ExceptionRecord.ExceptionAddress = RaiseException;
  if ( lpArguments )
  {
    v8 = 15LL;
    if ( nNumberOfArguments <= 0xF )
      v8 = nNumberOfArguments;
    ExceptionRecord.NumberParameters = v8;
    memcpy_0(ExceptionRecord.ExceptionInformation, lpArguments, 8 * v8);
  }
  else
  {
    ExceptionRecord.NumberParameters = 0;
  }
  RtlRaiseException(&ExceptionRecord);
}
