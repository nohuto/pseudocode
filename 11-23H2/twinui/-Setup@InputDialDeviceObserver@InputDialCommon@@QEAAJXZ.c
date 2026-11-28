/*
 * XREFs of ?Setup@InputDialDeviceObserver@InputDialCommon@@QEAAJXZ @ 0x180085204
 * Callers:
 *     ?RuntimeClassInitialize@CInputDialExperienceManager@@QEAAJPEAUIServiceProvider@@@Z @ 0x18001CBB4 (-RuntimeClassInitialize@CInputDialExperienceManager@@QEAAJPEAUIServiceProvider@@@Z.c)
 * Callees:
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x1800408A0 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     __security_check_cookie @ 0x18009A530 (__security_check_cookie.c)
 */

__int64 __fastcall InputDialCommon::InputDialDeviceObserver::Setup(InputDialCommon::InputDialDeviceObserver *this)
{
  unsigned int v1; // ebx
  int v3; // [rsp+50h] [rbp-B0h] BYREF
  int v4; // [rsp+60h] [rbp-A0h] BYREF
  __int128 v5; // [rsp+68h] [rbp-98h]
  __int128 v6; // [rsp+78h] [rbp-88h]
  __int128 v7; // [rsp+88h] [rbp-78h]
  int v8; // [rsp+98h] [rbp-68h]
  DEVPROPKEY v9; // [rsp+A0h] [rbp-60h]
  int v10; // [rsp+B4h] [rbp-4Ch]
  __int64 v11; // [rsp+B8h] [rbp-48h]
  int v12; // [rsp+C0h] [rbp-40h]
  int v13; // [rsp+C4h] [rbp-3Ch]
  const wchar_t *v14; // [rsp+C8h] [rbp-38h]
  int v15; // [rsp+D0h] [rbp-30h]
  __int128 v16; // [rsp+D8h] [rbp-28h]
  int v17; // [rsp+E8h] [rbp-18h]
  int v18; // [rsp+ECh] [rbp-14h]
  __int64 v19; // [rsp+F0h] [rbp-10h]
  int v20; // [rsp+F8h] [rbp-8h]
  int v21; // [rsp+FCh] [rbp-4h]
  int *v22; // [rsp+100h] [rbp+0h]
  int v23; // [rsp+108h] [rbp+8h]
  __int128 v24; // [rsp+110h] [rbp+10h]
  __int128 v25; // [rsp+120h] [rbp+20h]
  __int128 v26; // [rsp+130h] [rbp+30h]

  v1 = 0;
  if ( !*((_QWORD *)this + 1) )
  {
    v9 = DEVPKEY_Device_HardwareIds;
    v14 = L"HID_DEVICE_UP:0001_U:000E";
    v5 = 0LL;
    v17 = 1;
    v6 = 0LL;
    v22 = &v3;
    v7 = 0LL;
    v21 = 4;
    v3 = 1;
    v16 = DEVPKEY_InteractiveControl_DeviceType;
    v4 = 0x100000;
    v8 = 4096;
    v10 = 0;
    v11 = 0LL;
    v12 = 18;
    v13 = 52;
    v15 = 2;
    v18 = 0;
    v19 = 0LL;
    v20 = 7;
    v23 = 0x200000;
    v24 = 0LL;
    v25 = 0LL;
    v26 = 0LL;
    v1 = DevCreateObjectQuery(
           3LL,
           1LL,
           0LL,
           0LL,
           4,
           &v4,
           InputDialCommon::InputDialDeviceObserver::s_DevQueryCallback,
           this,
           (char *)this + 8);
  }
  InputDial::InputDialTraceProvider::Info(
    "ShellCommonDesktopBase\\Internal\\ShellCommonDesktopBase\\Inc\\inputdial\\InputDialCommon.h",
    "na",
    0x185u,
    "InputDialDeviceObserver::Setup: hr=0x%08x",
    v1);
  return v1;
}
