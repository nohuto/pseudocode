/*
 * XREFs of wil::ResultFromException__lambda_9b43a172a972ad8442ec3af86449c1e7___
 * Callers:
 *     ?CImmersiveSplash_RequestSplashScreenIconicThumbnail@@YAJPEAUHWND__@@H@Z
 * Callees:
 *     _lambda_9b43a172a972ad8442ec3af86449c1e7_::operator()
 */

__int64 __fastcall wil::ResultFromException__lambda_9b43a172a972ad8442ec3af86449c1e7___(__int64 a1)
{
  wil *v1; // rcx
  __int64 result; // rax

  try
  {
    lambda_9b43a172a972ad8442ec3af86449c1e7_::operator()(a1);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::ResultFromCaughtException(v1);
  }
  return result;
}
