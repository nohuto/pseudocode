/*
 * XREFs of wil::ResultFromException__lambda_67e187164d4efc89ce7ea6d11a014fcb___ @ 0x1803C2188
 * Callers:
 *     ?CreateSplashScreenUI@@YAJPEAUHWND__@@PEBGW4SPLASHSCREEN_IMAGE_TYPE@@_NPEAPEAUISplashScreenUI@@@Z @ 0x1803C2AD8 (-CreateSplashScreenUI@@YAJPEAUHWND__@@PEBGW4SPLASHSCREEN_IMAGE_TYPE@@_NPEAPEAUISplashScreenUI@@@.c)
 * Callees:
 *     _lambda_67e187164d4efc89ce7ea6d11a014fcb_::operator() @ 0x1803C26B4 (_lambda_67e187164d4efc89ce7ea6d11a014fcb_--operator().c)
 */

__int64 wil::ResultFromException__lambda_67e187164d4efc89ce7ea6d11a014fcb___()
{
  wil *v0; // rcx
  __int64 result; // rax

  try
  {
    lambda_67e187164d4efc89ce7ea6d11a014fcb_::operator()();
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::ResultFromCaughtException(v0);
  }
  return result;
}
