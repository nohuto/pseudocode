/*
 * XREFs of ?SetLocationSupported@@YAJPEAUILocationDescription@@H@Z @ 0x18062F748
 * Callers:
 *     LibraryAddLocations @ 0x180630ED0 (LibraryAddLocations.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     IPropertyStore_SetBool @ 0x18064AA44 (IPropertyStore_SetBool.c)
 */

__int64 __fastcall SetLocationSupported(struct ILocationDescription *a1, unsigned int a2)
{
  int v3; // ebx
  __int64 v5; // [rsp+20h] [rbp-18h] BYREF

  v3 = (*(__int64 (__fastcall **)(struct ILocationDescription *, GUID *, __int64 *))(*(_QWORD *)a1 + 176LL))(
         a1,
         &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
         &v5);
  if ( v3 >= 0 )
  {
    v3 = IPropertyStore_SetBool(v5, &PKEY_IsLocationSupported, a2);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  return (unsigned int)v3;
}
