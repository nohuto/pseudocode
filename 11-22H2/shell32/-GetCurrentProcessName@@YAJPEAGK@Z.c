/*
 * XREFs of ?GetCurrentProcessName@@YAJPEAGK@Z @ 0x1800910B8
 * Callers:
 *     ?QueryCurrentDefault@CApplicationAssociationRegistration@@UEAAJPEBGW4ASSOCIATIONTYPE@@W4ASSOCIATIONLEVEL@@PEAPEAG@Z @ 0x18008F610 (-QueryCurrentDefault@CApplicationAssociationRegistration@@UEAAJPEBGW4ASSOCIATIONTYPE@@W4ASSOCIAT.c)
 *     SHOpenWithDialog @ 0x18025C440 (SHOpenWithDialog.c)
 *     ?ClearUserAssociations@CApplicationAssociationRegistration@@UEAAJXZ @ 0x18034A440 (-ClearUserAssociations@CApplicationAssociationRegistration@@UEAAJXZ.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x18007F7FC (ResultFromKnownLastError.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800B06A0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D1660 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     memset_0 @ 0x1800F02D8 (memset_0.c)
 */

__int64 __fastcall GetCurrentProcessName(unsigned __int16 *a1)
{
  HANDLE CurrentProcess; // rax
  const unsigned __int16 *FileNameW; // rax
  signed int Error; // ebx
  __int64 v6; // rdx
  int ImageFileName[132]; // [rsp+20h] [rbp-228h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+248h] [rbp+0h]

  memset_0(ImageFileName, 0, 0x208uLL);
  CurrentProcess = GetCurrentProcess();
  if ( K32GetProcessImageFileNameW(CurrentProcess, (LPWSTR)ImageFileName, 0x104u)
    || (Error = ResultFromKnownLastError(), Error >= 0) )
  {
    FileNameW = PathFindFileNameW((LPCWSTR)ImageFileName);
    Error = StringCchCopyW(a1, 0x104uLL, FileNameW);
    if ( Error >= 0 )
      return 0LL;
    v6 = 352LL;
  }
  else
  {
    v6 = 351LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v6,
    (unsigned int)"onecoreuap\\internal\\shell\\inc\\private\\OpenWithTelemetry.h",
    (const char *)(unsigned int)Error,
    ImageFileName[0]);
  return (unsigned int)Error;
}
