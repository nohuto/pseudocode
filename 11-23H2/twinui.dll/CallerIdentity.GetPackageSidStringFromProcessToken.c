/*
 * XREFs of ?GetPackageSidStringFromProcessToken@CallerIdentity@@YAJPEAXPEAPEAG@Z
 * Callers:
 *     ?_InitFromHWND@AppInfo@@AEAAJXZ
 * Callees:
 *     ?GetPackageSidFromProcessToken@CallerIdentity@@YAJPEAXPEAPEAX@Z
 *     ?ResultFromKnownLastError@@YAJXZ
 */

__int64 __fastcall CallerIdentity::GetPackageSidStringFromProcessToken(
        CallerIdentity *this,
        LPWSTR *a2,
        unsigned __int16 **a3)
{
  int PackageSidFromProcessToken; // ebx
  PSID Sid; // [rsp+38h] [rbp+10h] BYREF

  *a2 = 0LL;
  PackageSidFromProcessToken = CallerIdentity::GetPackageSidFromProcessToken(this, &Sid, (void **)a3);
  if ( PackageSidFromProcessToken >= 0 )
  {
    if ( ConvertSidToStringSidW(Sid, a2) )
    {
      PackageSidFromProcessToken = 0;
    }
    else
    {
      PackageSidFromProcessToken = ResultFromKnownLastError();
    }
    LocalFree(Sid);
  }
  return (unsigned int)PackageSidFromProcessToken;
}
