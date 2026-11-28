/*
 * XREFs of ?_CreatePropertyControl@CFilterControl@@AEAAJPEAU_GUID@@PEAPEAUIPropertyControl@@@Z @ 0x18028A008
 * Callers:
 *     ?_InitPropertyControl@CFilterControl@@AEAAJXZ @ 0x18028AB50 (-_InitPropertyControl@CFilterControl@@AEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CFilterControl::_CreatePropertyControl(
        CFilterControl *this,
        struct _GUID *a2,
        struct IPropertyControl **a3)
{
  HRESULT v5; // ebx
  LPVOID v7; // [rsp+30h] [rbp-48h] BYREF
  void *ppv; // [rsp+38h] [rbp-40h] BYREF
  IID rclsid; // [rsp+40h] [rbp-38h] BYREF

  *a3 = 0LL;
  *a2 = GUID_NULL;
  v5 = PSGetPropertyDescription(
         (const PROPERTYKEY *const)((char *)this + 112),
         &GUID_d1b46fc1_89ed_4e23_a8c5_31cb35cd5001,
         &ppv);
  if ( v5 >= 0 )
  {
    v5 = (*(__int64 (__fastcall **)(void *, __int64, IID *))(*(_QWORD *)ppv + 24LL))(ppv, 2LL, &rclsid);
    if ( v5 >= 0 )
    {
      v5 = CoCreateInstance(&rclsid, 0LL, 3u, &GUID_5e82a4dd_9561_476a_8634_1bebacba4a38, &v7);
      if ( v5 >= 0 )
      {
        v5 = (*(__int64 (__fastcall **)(LPVOID, void *, __int64))(*(_QWORD *)v7 + 24LL))(v7, ppv, 2LL);
        if ( v5 >= 0 )
        {
          v5 = (**(__int64 (__fastcall ***)(LPVOID, GUID *, struct IPropertyControl **))v7)(
                 v7,
                 &GUID_5e82a4dd_9561_476a_8634_1bebacba4a38,
                 a3);
          if ( v5 >= 0 )
            *a2 = rclsid;
        }
        (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v7 + 16LL))(v7);
      }
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)v5;
}
