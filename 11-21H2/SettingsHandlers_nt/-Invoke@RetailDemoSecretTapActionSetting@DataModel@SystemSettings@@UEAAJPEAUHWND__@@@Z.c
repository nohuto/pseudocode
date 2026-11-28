/*
 * XREFs of ?Invoke@RetailDemoSecretTapActionSetting@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x1801A34D0
 * Callers:
 *     <none>
 * Callees:
 *     ?SHRegGetBOOL@@YAJPEAUHKEY__@@PEBG1PEAH@Z @ 0x180054290 (-SHRegGetBOOL@@YAJPEAUHKEY__@@PEBG1PEAH@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall SystemSettings::DataModel::RetailDemoSecretTapActionSetting::Invoke(
        SystemSettings::DataModel::RetailDemoSecretTapActionSetting *this,
        HWND a2)
{
  int v4; // eax
  ULONGLONG TickCount64; // rdx
  int v6; // eax
  int v7; // eax
  __int64 v8; // rax
  int v10; // [rsp+30h] [rbp+8h] BYREF
  DWORD pdwValue; // [rsp+40h] [rbp+18h] BYREF

  if ( *((_DWORD *)this + 54)
    || ((v10 = 0,
         (int)SHRegGetBOOL(
                HKEY_LOCAL_MACHINE,
                (const WCHAR *)L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\OOBE\\TestHooks",
                (const WCHAR *)L"TestRetailDemoSupported",
                &v10) >= 0)
     || SLGetWindowsInformationDWORD(L"RetailDemo.License-RetailDemoAllowed", &pdwValue) < 0
      ? (v4 = v10)
      : (v4 = pdwValue != 0),
        v4) )
  {
    TickCount64 = GetTickCount64();
    v6 = *((_DWORD *)this + 54);
    if ( v6 && TickCount64 - *((_QWORD *)this + 28) > *((_QWORD *)this + 31) )
      v6 = 0;
    v7 = v6 + 1;
    *((_QWORD *)this + 28) = TickCount64;
    *((_DWORD *)this + 54) = v7;
    if ( v7 == *((_DWORD *)this + 60) )
    {
      *((_DWORD *)this + 54) = 0;
      *((_QWORD *)this + 28) = 0LL;
      if ( !*((_QWORD *)this + 29) )
      {
        v8 = *(_QWORD *)this;
        *((_QWORD *)this + 29) = a2;
        (*(void (__fastcall **)(SystemSettings::DataModel::RetailDemoSecretTapActionSetting *, SystemSettings::DataModel::RetailDemoSecretTapActionSetting *))(v8 + 192))(
          this,
          this);
      }
    }
  }
  return 0LL;
}
