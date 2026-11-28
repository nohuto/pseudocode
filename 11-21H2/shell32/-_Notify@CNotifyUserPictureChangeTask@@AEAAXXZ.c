/*
 * XREFs of ?_Notify@CNotifyUserPictureChangeTask@@AEAAXXZ @ 0x18031C00C
 * Callers:
 *     ?s_Notify@CNotifyUserPictureChangeTask@@SAKPEAX@Z @ 0x18031C270 (-s_Notify@CNotifyUserPictureChangeTask@@SAKPEAX@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x180056340 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ?_SHCoCreateInstance@@YAJAEBU_GUID@@PEAUIUnknown@@KHW4EXTCOCREATEFLAGS@@0PEAPEAX@Z @ 0x1800892A8 (-_SHCoCreateInstance@@YAJAEBU_GUID@@PEAUIUnknown@@KHW4EXTCOCREATEFLAGS@@0PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     memset_0 @ 0x18010AAA4 (memset_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CNotifyUserPictureChangeTask::_Notify(CNotifyUserPictureChangeTask *this)
{
  char v2; // bl
  DWORD v3; // edi
  LSTATUS v4; // eax
  HKEY hKey; // [rsp+40h] [rbp-C0h] BYREF
  DWORD Type; // [rsp+48h] [rbp-B8h] BYREF
  DWORD cbData; // [rsp+4Ch] [rbp-B4h] BYREF
  DWORD cchValueName; // [rsp+50h] [rbp-B0h] BYREF
  LPVOID v9; // [rsp+58h] [rbp-A8h] BYREF
  UUID Uuid; // [rsp+60h] [rbp-A0h] BYREF
  unsigned __int16 Data[40]; // [rsp+70h] [rbp-90h] BYREF
  WCHAR ValueName[264]; // [rsp+C0h] [rbp-40h] BYREF

  if ( !RegOpenKeyExW(
          HKEY_LOCAL_MACHINE,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\UserPictureChange",
          0,
          0x20019u,
          &hKey) )
  {
    v2 = 1;
    v3 = 0;
    do
    {
      memset_0(ValueName, 0, 0x208uLL);
      cchValueName = 260;
      memset_0(Data, 0, 0x4EuLL);
      cbData = 78;
      Type = 0;
      v4 = RegEnumValueW(hKey, v3, ValueName, &cchValueName, 0LL, &Type, (LPBYTE)Data, &cbData);
      if ( v4 )
      {
        if ( v4 != 234 )
          v2 = 0;
      }
      else if ( Type == 1 )
      {
        Uuid = 0LL;
        if ( !UuidFromStringW(Data, &Uuid) )
        {
          v9 = 0LL;
          if ( (int)_SHCoCreateInstance(&Uuid, 0LL, 5u, 1, 0, &GUID_a561e69a_b4b8_4113_91a5_64c6bcca3430, &v9) < 0 )
          {
            v2 = 0;
          }
          else
          {
            v2 = 1;
            (*(void (__fastcall **)(LPVOID, CNotifyUserPictureChangeTask *))(*(_QWORD *)v9 + 24LL))(v9, this);
          }
          ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v9);
        }
      }
      ++v3;
    }
    while ( v2 );
    RegCloseKey(hKey);
  }
}
