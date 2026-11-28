/*
 * XREFs of ?IsRunninOnLogonDesktop@Tsf3OverrideUtil@@YA_NXZ @ 0x18016AB28
 * Callers:
 *     ?IsTsf3OverrideEnabled@Tsf3OverrideUtil@@YA_NPEBG0@Z @ 0x18016AE44 (-IsTsf3OverrideEnabled@Tsf3OverrideUtil@@YA_NPEBG0@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000C690 (__security_check_cookie.c)
 */

bool __fastcall Tsf3OverrideUtil::IsRunninOnLogonDesktop(Tsf3OverrideUtil *this)
{
  DWORD CurrentThreadId; // eax
  HDESK ThreadDesktop; // rax
  DWORD nLengthNeeded[4]; // [rsp+30h] [rbp-238h] BYREF
  wchar_t pvInfo[264]; // [rsp+40h] [rbp-228h] BYREF

  CurrentThreadId = GetCurrentThreadId();
  ThreadDesktop = GetThreadDesktop(CurrentThreadId);
  return ThreadDesktop
      && GetUserObjectInformationW(ThreadDesktop, 2, pvInfo, 0x208u, nLengthNeeded)
      && _o__wcsicmp(pvInfo, L"winlogon") == 0;
}
