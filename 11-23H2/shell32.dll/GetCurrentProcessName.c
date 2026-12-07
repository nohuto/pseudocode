/*
 * XREFs of ?GetCurrentProcessName@@YAJPEAGK@Z
 * Callers:
 *     ?ClearUserAssociations@CApplicationAssociationRegistration@@UEAAJXZ
 *     ?QueryCurrentDefault@CApplicationAssociationRegistration@@UEAAJPEBGW4ASSOCIATIONTYPE@@W4ASSOCIATIONLEVEL@@PEAPEAG@Z
 *     SHOpenWithDialog
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     __security_check_cookie
 *     memset_0
 *     ResultFromKnownLastError
 */

__int64 __fastcall GetCurrentProcessName(char *a1)
{
  HANDLE CurrentProcess; // rax
  char *FileNameW; // rax
  int Error; // ebx
  __int64 v6; // rdx
  WCHAR ImageFileName[264]; // [rsp+20h] [rbp-228h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+248h] [rbp+0h]

  memset_0(ImageFileName, 0, 0x208uLL);
  CurrentProcess = GetCurrentProcess();
  if ( K32GetProcessImageFileNameW(CurrentProcess, ImageFileName, 0x104u)
    || (Error = ResultFromKnownLastError(), Error >= 0) )
  {
    FileNameW = (char *)PathFindFileNameW(ImageFileName);
    Error = StringCchCopyW(a1, 260LL, FileNameW);
    if ( Error >= 0 )
    {
      return 0LL;
    }
    v6 = 352LL;
  }
  else
  {
    v6 = 351LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v6,
    (__int64)"onecoreuap\\internal\\shell\\inc\\private\\OpenWithTelemetry.h",
    (const char *)(unsigned int)Error);
  return (unsigned int)Error;
}
