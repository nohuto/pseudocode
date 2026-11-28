/*
 * XREFs of ?CreateSplashScreenUI@@YAJPEAUHWND__@@PEBGW4SPLASHSCREEN_IMAGE_TYPE@@_NPEAPEAUISplashScreenUI@@@Z @ 0x1803C2AD8
 * Callers:
 *     ?OnActivationBegin@CHostedApplicationActivationManager@@UEAAJPEBGW4SPLASHSCREEN_FLAGS@@PEAPEAUHWND__@@@Z @ 0x180178C70 (-OnActivationBegin@CHostedApplicationActivationManager@@UEAAJPEBGW4SPLASHSCREEN_FLAGS@@PEAPEAUHW.c)
 * Callees:
 *     wil::ResultFromException__lambda_67e187164d4efc89ce7ea6d11a014fcb___ @ 0x1803C2188 (wil--ResultFromException__lambda_67e187164d4efc89ce7ea6d11a014fcb___.c)
 */

__int64 __fastcall CreateSplashScreenUI(__int64 a1, __int64 a2, int a3, __int64 a4, _QWORD *a5)
{
  char v6; // [rsp+20h] [rbp-30h] BYREF
  __int64 *v7; // [rsp+28h] [rbp-28h]
  __int64 *v8; // [rsp+30h] [rbp-20h]
  int *v9; // [rsp+38h] [rbp-18h]
  char *v10; // [rsp+40h] [rbp-10h]
  _QWORD **v11; // [rsp+48h] [rbp-8h]
  __int64 v12; // [rsp+60h] [rbp+10h] BYREF
  __int64 v13; // [rsp+68h] [rbp+18h] BYREF
  int v14; // [rsp+70h] [rbp+20h] BYREF

  v14 = a3;
  v13 = a2;
  v12 = a1;
  v6 = 0;
  *a5 = 0LL;
  v7 = &v13;
  v8 = &v12;
  v9 = &v14;
  v10 = &v6;
  v11 = &a5;
  return wil::ResultFromException__lambda_67e187164d4efc89ce7ea6d11a014fcb___();
}
