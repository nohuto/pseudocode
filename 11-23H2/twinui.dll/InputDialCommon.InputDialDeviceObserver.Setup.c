/*
 * XREFs of ?Setup@InputDialDeviceObserver@InputDialCommon@@QEAAJXZ
 * Callers:
 *     ?RuntimeClassInitialize@CInputDialExperienceManager@@QEAAJPEAUIServiceProvider@@@Z
 * Callees:
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ
 *     __security_check_cookie
 */

__int64 __fastcall InputDialCommon::InputDialDeviceObserver::Setup(InputDialCommon::InputDialDeviceObserver *this)
{
  unsigned int ObjectQuery; // ebx
  __int64 v3; // [rsp+20h] [rbp-E0h]
  int v4; // [rsp+50h] [rbp-B0h] BYREF
  int v5; // [rsp+60h] [rbp-A0h] BYREF
  __int128 v6; // [rsp+68h] [rbp-98h]
  __int128 v7; // [rsp+78h] [rbp-88h]
  __int128 v8; // [rsp+88h] [rbp-78h]
  int v9; // [rsp+98h] [rbp-68h]
  DEVPROPKEY v10; // [rsp+A0h] [rbp-60h]
  int v11; // [rsp+B4h] [rbp-4Ch]
  __int64 v12; // [rsp+B8h] [rbp-48h]
  int v13; // [rsp+C0h] [rbp-40h]
  int v14; // [rsp+C4h] [rbp-3Ch]
  const wchar_t *v15; // [rsp+C8h] [rbp-38h]
  int v16; // [rsp+D0h] [rbp-30h]
  __int128 v17; // [rsp+D8h] [rbp-28h]
  int v18; // [rsp+E8h] [rbp-18h]
  int v19; // [rsp+ECh] [rbp-14h]
  __int64 v20; // [rsp+F0h] [rbp-10h]
  int v21; // [rsp+F8h] [rbp-8h]
  int v22; // [rsp+FCh] [rbp-4h]
  int *v23; // [rsp+100h] [rbp+0h]
  int v24; // [rsp+108h] [rbp+8h]
  __int128 v25; // [rsp+110h] [rbp+10h]
  __int128 v26; // [rsp+120h] [rbp+20h]
  __int128 v27; // [rsp+130h] [rbp+30h]

  ObjectQuery = 0;
  if ( !*((_QWORD *)this + 1) )
  {
    v10 = DEVPKEY_Device_HardwareIds;
    v15 = L"HID_DEVICE_UP:0001_U:000E";
    v6 = 0LL;
    v18 = 1;
    v7 = 0LL;
    v23 = &v4;
    v8 = 0LL;
    LODWORD(v3) = 4;
    v22 = 4;
    v4 = 1;
    v17 = DEVPKEY_InteractiveControl_DeviceType;
    v5 = 0x100000;
    v9 = 4096;
    v11 = 0;
    v12 = 0LL;
    v13 = 18;
    v14 = 52;
    v16 = 2;
    v19 = 0;
    v20 = 0LL;
    v21 = 7;
    v24 = 0x200000;
    v25 = 0LL;
    v26 = 0LL;
    v27 = 0LL;
    ObjectQuery = DevCreateObjectQuery(
                    3LL,
                    1LL,
                    0LL,
                    0LL,
                    v3,
                    (__int64)&v5,
                    (__int64)InputDialCommon::InputDialDeviceObserver::s_DevQueryCallback,
                    (__int64)this,
                    (__int64)this + 8);
  }
  InputDial::InputDialTraceProvider::Info(
    "ShellCommonDesktopBase\\Internal\\ShellCommonDesktopBase\\Inc\\inputdial\\InputDialCommon.h",
    "na",
    389,
    "InputDialDeviceObserver::Setup: hr=0x%08x",
    ObjectQuery);
  return ObjectQuery;
}
