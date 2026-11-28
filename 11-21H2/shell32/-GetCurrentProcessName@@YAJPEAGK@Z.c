/*
 * XREFs of ?GetCurrentProcessName@@YAJPEAGK@Z @ 0x1800B235C
 * Callers:
 *     ?QueryCurrentDefault@CApplicationAssociationRegistration@@UEAAJPEBGW4ASSOCIATIONTYPE@@W4ASSOCIATIONLEVEL@@PEAPEAG@Z @ 0x1800B1BD0 (-QueryCurrentDefault@CApplicationAssociationRegistration@@UEAAJPEBGW4ASSOCIATIONTYPE@@W4ASSOCIAT.c)
 *     SHOpenWithDialog @ 0x1801FAFF0 (SHOpenWithDialog.c)
 *     ?ClearUserAssociations@CApplicationAssociationRegistration@@UEAAJXZ @ 0x1802F6BE0 (-ClearUserAssociations@CApplicationAssociationRegistration@@UEAAJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800550D8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ResultFromKnownLastError @ 0x18006F988 (ResultFromKnownLastError.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ?GetLastErrorFailHr@details@wil@@YAJXZ @ 0x180162124 (-GetLastErrorFailHr@details@wil@@YAJXZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall GetCurrentProcessName(LPWSTR lpImageFileName)
{
  DWORD CurrentProcessId; // eax
  char *v3; // rax
  wil::details *v4; // rcx
  char *v5; // rbx
  unsigned int LastErrorFailHr; // edi
  signed int Error; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  *lpImageFileName = 0;
  CurrentProcessId = GetCurrentProcessId();
  v3 = (char *)OpenProcess(0x410u, 0, CurrentProcessId);
  v5 = v3;
  if ( v3 )
  {
    if ( K32GetProcessImageFileNameW(v3, lpImageFileName, 0x104u)
      || (Error = ResultFromKnownLastError(), LastErrorFailHr = Error, Error >= 0) )
    {
      LastErrorFailHr = 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x129,
        (int)"onecoreuap\\internal\\shell\\inc\\private\\OpenWithTelemetry.h",
        (const char *)(unsigned int)Error);
    }
  }
  else
  {
    LastErrorFailHr = wil::details::GetLastErrorFailHr(v4);
  }
  if ( (unsigned __int64)(v5 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(v5);
  return LastErrorFailHr;
}
