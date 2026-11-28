/*
 * XREFs of ?Load@CINIPropSetStg@@UEAAJPEAUIPropertyBag@@PEAUIErrorLog@@@Z @ 0x18042D6B0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CINIPropSetStg::Load(HKEY *this, struct IPropertyBag *a2, struct IErrorLog *a3)
{
  int v4; // ebx
  HKEY hKey; // [rsp+30h] [rbp-28h] BYREF
  __int64 v7; // [rsp+38h] [rbp-20h] BYREF

  if ( a2 )
  {
    v4 = ((__int64 (__fastcall *)(struct IPropertyBag *, GUID *, __int64 *))a2->lpVtbl->QueryInterface)(
           a2,
           &GUID_d960050c_f4e1_4294_ac4b_598913605923,
           &v7);
    if ( v4 >= 0 )
    {
      v4 = (*(__int64 (__fastcall **)(__int64, __int64, HKEY *))(*(_QWORD *)v7 + 32LL))(v7, 131097LL, &hKey);
      if ( v4 >= 0 )
      {
        RegOpenKeyExW(hKey, L"PropertySetStorage", 0, 0x20019u, this + 2);
        RegCloseKey(hKey);
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
    }
  }
  else
  {
    return (unsigned int)-2147418113;
  }
  return (unsigned int)v4;
}
