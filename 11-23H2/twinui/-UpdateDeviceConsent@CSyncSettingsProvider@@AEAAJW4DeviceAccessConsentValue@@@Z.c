/*
 * XREFs of ?UpdateDeviceConsent@CSyncSettingsProvider@@AEAAJW4DeviceAccessConsentValue@@@Z @ 0x1803630D4
 * Callers:
 *     ?ChangedSetting@CSyncSettingsProvider@@UEAAJPEAUISetting@@@Z @ 0x1803627E0 (-ChangedSetting@CSyncSettingsProvider@@UEAAJPEAUISetting@@@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CSyncSettingsProvider::UpdateDeviceConsent(__int64 a1, int a2)
{
  __int64 v2; // rdi
  HSTRING v3; // rcx
  __int64 (__fastcall *v4)(__int64, PCWSTR, _BYTE *, __int64); // rbx
  PCWSTR StringRawBuffer; // rax
  _BYTE v7[8]; // [rsp+30h] [rbp-28h] BYREF
  int v8; // [rsp+38h] [rbp-20h]
  int v9; // [rsp+48h] [rbp-10h]

  v2 = *(_QWORD *)(a1 + 40);
  v3 = *(HSTRING *)(a1 + 24);
  v9 = a2;
  v8 = 3;
  v4 = *(__int64 (__fastcall **)(__int64, PCWSTR, _BYTE *, __int64))(*(_QWORD *)v2 + 64LL);
  StringRawBuffer = WindowsGetStringRawBuffer(v3, 0LL);
  return v4(v2, StringRawBuffer, v7, 1LL);
}
