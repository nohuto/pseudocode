/*
 * XREFs of wil::ResultFromException__lambda_9b43a172a972ad8442ec3af86449c1e7___ @ 0x1803C50F8
 * Callers:
 *     ?CImmersiveSplash_RequestSplashScreenIconicThumbnail@@YAJPEAUHWND__@@H@Z @ 0x1803C5458 (-CImmersiveSplash_RequestSplashScreenIconicThumbnail@@YAJPEAUHWND__@@H@Z.c)
 * Callees:
 *     _lambda_9b43a172a972ad8442ec3af86449c1e7_::operator() @ 0x1803C5200 (_lambda_9b43a172a972ad8442ec3af86449c1e7_--operator().c)
 */

__int64 wil::ResultFromException__lambda_9b43a172a972ad8442ec3af86449c1e7___()
{
  wil *v0; // rcx
  __int64 result; // rax

  try
  {
    lambda_9b43a172a972ad8442ec3af86449c1e7_::operator()();
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::ResultFromCaughtException(v0);
  }
  return result;
}
