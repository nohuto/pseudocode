/*
 * XREFs of IsSystemRunningAsVailGuest @ 0x1C00C6D8C
 * Callers:
 *     DriverEntry @ 0x1C027CC5C (DriverEntry.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00D2550 (__security_check_cookie.c)
 */

bool IsSystemRunningAsVailGuest()
{
  ULONG Type; // [rsp+30h] [rbp-9h] BYREF
  ULONG ResultDataSize; // [rsp+34h] [rbp-5h] BYREF
  int Data; // [rsp+38h] [rbp-1h] BYREF
  _UNICODE_STRING ValueName; // [rsp+40h] [rbp+7h] BYREF
  _OWORD v5[3]; // [rsp+50h] [rbp+17h] BYREF
  wchar_t v6; // [rsp+80h] [rbp+47h]

  Data = 0;
  ResultDataSize = 0;
  Type = 0;
  v6 = aKernelOnecoreV[24];
  v5[0] = *(_OWORD *)L"Kernel-OneCore-VailGuest";
  ValueName.Buffer = (PWCH)v5;
  *(_QWORD *)&ValueName.Length = 3276848LL;
  v5[1] = *(_OWORD *)L"neCore-VailGuest";
  v5[2] = *(_OWORD *)L"ailGuest";
  return ZwQueryLicenseValue(&ValueName, &Type, &Data, 4u, &ResultDataSize) >= 0
      && Type == 4
      && ResultDataSize == 4
      && Data == 1;
}
