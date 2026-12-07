/*
 * XREFs of ?CreateSplashScreenUI@@YAJPEAUHWND__@@PEBGW4SPLASHSCREEN_IMAGE_TYPE@@_NPEAPEAUISplashScreenUI@@@Z
 * Callers:
 *     ?OnActivationBegin@CHostedApplicationActivationManager@@UEAAJPEBGW4SPLASHSCREEN_FLAGS@@PEAPEAUHWND__@@@Z
 * Callees:
 *     wil::ResultFromException__lambda_67e187164d4efc89ce7ea6d11a014fcb___
 */

__int64 __fastcall CreateSplashScreenUI(__int64 a1, __int64 a2, int a3, __int64 a4, _QWORD *a5)
{
  char v6; // [rsp+20h] [rbp-30h] BYREF
  _QWORD v7[5]; // [rsp+28h] [rbp-28h] BYREF
  __int64 v8; // [rsp+60h] [rbp+10h] BYREF
  __int64 v9; // [rsp+68h] [rbp+18h] BYREF
  int v10; // [rsp+70h] [rbp+20h] BYREF

  v10 = a3;
  v9 = a2;
  v8 = a1;
  v6 = 0;
  *a5 = 0LL;
  v7[0] = &v9;
  v7[1] = &v8;
  v7[2] = &v10;
  v7[3] = &v6;
  v7[4] = &a5;
  return wil::ResultFromException__lambda_67e187164d4efc89ce7ea6d11a014fcb___((__int64)v7);
}
