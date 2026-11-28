/*
 * XREFs of ?Initialize@CDeviceSettingsProvider@@AEAAJK@Z @ 0x1803625DC
 * Callers:
 *     ?IsSupported@CDeviceSettingsProvider@@UEAAJKPEBGPEAH@Z @ 0x1803628D0 (-IsSupported@CDeviceSettingsProvider@@UEAAJKPEBGPEAH@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 *     ?InitializeProcessInformation@CDeviceSettingsProvider@@AEAAJK@Z @ 0x1803626A0 (-InitializeProcessInformation@CDeviceSettingsProvider@@AEAAJK@Z.c)
 */

HRESULT __fastcall CDeviceSettingsProvider::Initialize(CDeviceSettingsProvider *this, unsigned int a2)
{
  HRESULT result; // eax
  __int64 v4; // rdi
  __int64 (__fastcall *v5)(__int64, PCWSTR, _QWORD, char *, char *); // rbx
  PCWSTR StringRawBuffer; // rax

  result = CDeviceSettingsProvider::InitializeProcessInformation(this, a2);
  if ( result >= 0 )
  {
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 5);
    result = CoCreateInstance(
               &CLSID_DeviceAccessPolicyManager,
               0LL,
               1u,
               &GUID_02a175a2_f59b_4490_8008_da0592239633,
               (LPVOID *)this + 5);
    if ( result >= 0 )
    {
      v4 = *((_QWORD *)this + 5);
      v5 = *(__int64 (__fastcall **)(__int64, PCWSTR, _QWORD, char *, char *))(*(_QWORD *)v4 + 24LL);
      StringRawBuffer = WindowsGetStringRawBuffer(*((HSTRING *)this + 3), 0LL);
      result = v5(v4, StringRawBuffer, 0LL, (char *)this + 48, (char *)this + 56);
      if ( result == -2147024894 )
      {
        result = 0;
      }
      else if ( result < 0 )
      {
        return result;
      }
      *((_BYTE *)this + 16) = 1;
    }
  }
  return result;
}
