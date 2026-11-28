/*
 * XREFs of ?CreateFolder@CDelegateFolderBaseNoUI@@MEAAJPEAUIPropertyBag@@AEBU_GUID@@PEAPEAX@Z @ 0x18059EF40
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

HRESULT __fastcall CDelegateFolderBaseNoUI::CreateFolder(
        CDelegateFolderBaseNoUI *this,
        struct IPropertyBag *a2,
        const struct _GUID *a3,
        void **a4)
{
  __int64 v4; // rax
  HRESULT result; // eax
  IID rclsid; // [rsp+30h] [rbp-38h] BYREF

  *a4 = 0LL;
  v4 = *(_QWORD *)this;
  rclsid = 0LL;
  result = (*(__int64 (__fastcall **)(CDelegateFolderBaseNoUI *, IID *, struct IPropertyBag *))(v4 + 48))(
             this,
             &rclsid,
             a2);
  if ( result >= 0 )
    return CoCreateInstance(&rclsid, 0LL, 3u, a3, a4);
  return result;
}
