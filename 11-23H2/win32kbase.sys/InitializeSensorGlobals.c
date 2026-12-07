/*
 * XREFs of ?InitializeSensorGlobals@@YAJXZ
 * Callers:
 *     ?InitializeInputGlobals@@YAJXZ
 * Callees:
 *     __security_check_cookie
 *     memmove
 */

__int64 __fastcall InitializeSensorGlobals(__int64 a1)
{
  __int64 v1; // rax
  _QWORD Src[18]; // [rsp+20h] [rbp-49h] BYREF

  v1 = SGDGetUserSessionState(a1);
  Src[16] = 2LL;
  Src[3] = 0LL;
  Src[0] = CMouseSensor_CreateInstance;
  *(_DWORD *)(v1 + 3264) = 1;
  Src[1] = CMouseSensor_Destroy;
  Src[2] = 0LL;
  Src[4] = 0LL;
  Src[5] = "Mouse Sensor";
  Src[6] = CKeyboardSensor_CreateInstance;
  Src[7] = CKeyboardSensor_Destroy;
  Src[8] = 0LL;
  Src[11] = "Keyboard Sensor";
  Src[12] = CHidInput_CreateInstance;
  Src[13] = CHidInput_Destroy;
  Src[14] = 0LL;
  Src[17] = "Hid Sensor";
  Src[9] = 0LL;
  Src[10] = 1LL;
  Src[15] = 0LL;
  memmove((void *)(v1 + 3280), Src, 0x90uLL);
  return 0LL;
}
