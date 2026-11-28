/*
 * XREFs of ?GetPackageFullNameFromWindow@CallerIdentity@@YAJPEAUHWND__@@PEAPEAG@Z @ 0x180411D6C
 * Callers:
 *     ??0CPerWindowNotificationQueue@@QEAA@PEAUHWND__@@@Z @ 0x1802AD31C (--0CPerWindowNotificationQueue@@QEAA@PEAUHWND__@@@Z.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18003BAB4 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?GetPackageFullNameFromProcess@CallerIdentity@@YAJPEAXPEAPEAG@Z @ 0x18040F830 (-GetPackageFullNameFromProcess@CallerIdentity@@YAJPEAXPEAPEAG@Z.c)
 */

__int64 __fastcall CallerIdentity::GetPackageFullNameFromWindow(CallerIdentity *this, PWSTR *a2, unsigned __int16 **a3)
{
  int PackageFullNameFromProcess; // edi
  HANDLE v5; // rbx
  unsigned __int16 **v6; // r8
  DWORD dwProcessId; // [rsp+38h] [rbp+10h] BYREF

  *a2 = 0LL;
  if ( GetWindowThreadProcessId((HWND)this, &dwProcessId)
    || (PackageFullNameFromProcess = ResultFromKnownLastError(), PackageFullNameFromProcess >= 0) )
  {
    v5 = OpenProcess(0x1000u, 0, dwProcessId);
    if ( v5 || (PackageFullNameFromProcess = ResultFromKnownLastError(), PackageFullNameFromProcess >= 0) )
    {
      PackageFullNameFromProcess = CallerIdentity::GetPackageFullNameFromProcess(v5, a2, v6);
      if ( v5 && v5 != (HANDLE)-1LL )
        CloseHandle(v5);
    }
  }
  return (unsigned int)PackageFullNameFromProcess;
}
