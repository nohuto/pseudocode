/*
 * XREFs of ?_GetSQMUserID@CConnectedSearchTransport@@AEAAJPEAPEAG@Z @ 0x1801CF3D0
 * Callers:
 *     ?RuntimeClassInitialize@CConnectedSearchTransport@@QEAAJXZ @ 0x1801CE8EC (-RuntimeClassInitialize@CConnectedSearchTransport@@QEAAJXZ.c)
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18003C860 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x18003E040 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18007FCB0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x18009A680 (__security_check_cookie.c)
 *     ?SHRegSetString@@YAJPEAUHKEY__@@PEBG11@Z @ 0x1801CE9D8 (-SHRegSetString@@YAJPEAUHKEY__@@PEBG11@Z.c)
 */

__int64 __fastcall CConnectedSearchTransport::_GetSQMUserID(CConnectedSearchTransport *this, LPOLESTR *a2)
{
  int ValueW; // ebx
  __int64 v4; // r9
  __int16 v5; // ax
  bool v6; // sf
  unsigned __int16 *v7; // rdi
  int v8; // eax
  RPC_STATUS v9; // eax
  LPOLESTR lpsz; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v12; // [rsp+50h] [rbp-B8h]
  __int64 v13; // [rsp+58h] [rbp-B0h]
  DWORD pcbData; // [rsp+60h] [rbp-A8h] BYREF
  UUID Uuid; // [rsp+68h] [rbp-A0h] BYREF
  _WORD pvData[264]; // [rsp+78h] [rbp-90h] BYREF

  pcbData = 520;
  *a2 = 0LL;
  ValueW = RegGetValueW(
             HKEY_CURRENT_USER,
             L"Software\\Microsoft\\Windows\\CurrentVersion\\ConnectedSearch",
             L"SQMUserId",
             2u,
             0LL,
             pvData,
             &pcbData);
  if ( ValueW )
  {
    v5 = 0;
    pvData[0] = 0;
    v6 = ValueW < 0;
    if ( ValueW <= 0 )
      goto LABEL_6;
    ValueW = (unsigned __int16)ValueW | 0x80070000;
  }
  else
  {
    v5 = pvData[0];
  }
  v6 = ValueW < 0;
LABEL_6:
  if ( !v6 )
  {
    lpsz = 0LL;
    v12 = 0LL;
    v13 = 0LL;
    if ( v5 == 123 )
    {
      v8 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
             (__int64)&lpsz,
             (__int64)pvData,
             0xFFFFFFFFFFFFFFFFuLL,
             v4);
      v7 = (unsigned __int16 *)lpsz;
    }
    else
    {
      ValueW = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                 (__int64)&lpsz,
                 L"{%s}",
                 pvData);
      if ( ValueW < 0 )
        goto LABEL_21;
      v7 = (unsigned __int16 *)lpsz;
      v8 = SHRegSetString(
             HKEY_CURRENT_USER,
             L"Software\\Microsoft\\Windows\\CurrentVersion\\ConnectedSearch",
             L"SQMUserId",
             (BYTE *)lpsz);
    }
    ValueW = v8;
    if ( v8 >= 0 )
    {
      *a2 = (LPOLESTR)v7;
LABEL_20:
      lpsz = 0LL;
      v12 = 0LL;
      v13 = 0LL;
    }
LABEL_21:
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpsz);
    return (unsigned int)ValueW;
  }
  if ( ValueW == -2147024894 )
  {
    v9 = UuidCreate(&Uuid);
    ValueW = v9;
    if ( v9 > 0 )
      ValueW = (unsigned __int16)v9 | 0x80070000;
    if ( ValueW >= 0 )
    {
      lpsz = 0LL;
      v12 = 0LL;
      v13 = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpsz);
      v12 = -1LL;
      v13 = -1LL;
      ValueW = StringFromCLSID(&Uuid, &lpsz);
      if ( ValueW < 0 )
        goto LABEL_21;
      ValueW = SHRegSetString(
                 HKEY_CURRENT_USER,
                 L"Software\\Microsoft\\Windows\\CurrentVersion\\ConnectedSearch",
                 L"SQMUserId",
                 (BYTE *)lpsz);
      if ( ValueW < 0 )
        goto LABEL_21;
      *a2 = lpsz;
      goto LABEL_20;
    }
  }
  return (unsigned int)ValueW;
}
