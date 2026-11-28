/*
 * XREFs of ?SetBalloonRetryFromPropertyBag@@YAJPEAUIPropertyBag@@PEAUIUserNotification@@@Z @ 0x18044AF84
 * Callers:
 *     ?CreateUserNotificationFromPropertyBag@@YAJPEAUIPropertyBag@@PEAPEAUIUserNotification@@@Z @ 0x180449E0C (-CreateUserNotificationFromPropertyBag@@YAJPEAUIPropertyBag@@PEAPEAUIUserNotification@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

HRESULT __fastcall SetBalloonRetryFromPropertyBag(IPropertyBag *propBag, struct IUserNotification *a2)
{
  HRESULT result; // eax
  DWORD v5; // [rsp+30h] [rbp-28h] BYREF
  DWORD v6; // [rsp+34h] [rbp-24h] BYREF
  DWORD value; // [rsp+38h] [rbp-20h] BYREF

  result = PSPropertyBag_ReadDWORD(propBag, L"ShowTime", &value);
  if ( result >= 0 )
  {
    result = PSPropertyBag_ReadDWORD(propBag, L"RetryInterval", &v6);
    if ( result >= 0 )
    {
      result = PSPropertyBag_ReadDWORD(propBag, L"RetryCount", &v5);
      if ( result >= 0 )
        return ((__int64 (__fastcall *)(struct IUserNotification *, _QWORD, _QWORD, _QWORD))a2->lpVtbl->SetBalloonRetry)(
                 a2,
                 value,
                 v6,
                 v5);
    }
  }
  return result;
}
