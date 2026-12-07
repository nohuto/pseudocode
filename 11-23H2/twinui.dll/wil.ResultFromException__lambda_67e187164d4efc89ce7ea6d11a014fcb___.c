/*
 * XREFs of wil::ResultFromException__lambda_67e187164d4efc89ce7ea6d11a014fcb___
 * Callers:
 *     ?CreateSplashScreenUI@@YAJPEAUHWND__@@PEBGW4SPLASHSCREEN_IMAGE_TYPE@@_NPEAPEAUISplashScreenUI@@@Z
 * Callees:
 *     _lambda_67e187164d4efc89ce7ea6d11a014fcb_::operator()
 */

__int64 __fastcall wil::ResultFromException__lambda_67e187164d4efc89ce7ea6d11a014fcb___(__int64 a1)
{
  wil *v1; // rcx
  __int64 result; // rax

  try
  {
    lambda_67e187164d4efc89ce7ea6d11a014fcb_::operator()(a1);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::ResultFromCaughtException(v1);
  }
  return result;
}
