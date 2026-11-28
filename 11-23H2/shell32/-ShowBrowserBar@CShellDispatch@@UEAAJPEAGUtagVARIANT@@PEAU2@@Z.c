/*
 * XREFs of ?ShowBrowserBar@CShellDispatch@@UEAAJPEAGUtagVARIANT@@PEAU2@@Z @ 0x18065FBE0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CShellDispatch::ShowBrowserBar(
        CShellDispatch *this,
        unsigned __int16 *a2,
        struct tagVARIANT *a3,
        struct tagVARIANT *a4)
{
  int v7; // ebx
  __int64 v9; // [rsp+30h] [rbp-68h] BYREF
  __int16 v10; // [rsp+38h] [rbp-60h] BYREF
  unsigned __int16 *v11; // [rsp+40h] [rbp-58h]
  __int128 v12; // [rsp+50h] [rbp-48h] BYREF
  __int64 v13; // [rsp+60h] [rbp-38h]

  if ( !a2 || !*a2 || !a4 )
    return 2147942487LL;
  a4->iVal = 0;
  a4->vt = 11;
  if ( *((_DWORD *)this + 4) )
  {
    return (unsigned int)-2147024891;
  }
  else
  {
    v7 = IUnknown_QueryServiceForWebBrowserApp(*((_QWORD *)this + 9), &GUID_d30c1661_cdaf_11d0_8a3e_00c04fc9e26e, &v9);
    if ( v7 >= 0 )
    {
      v13 = 0LL;
      v11 = a2;
      v10 = 8;
      v12 = 0LL;
      v7 = (*(__int64 (__fastcall **)(__int64, __int16 *, struct tagVARIANT *, __int128 *))(*(_QWORD *)v9 + 440LL))(
             v9,
             &v10,
             a3,
             &v12);
      if ( v7 >= 0 )
        a4->iVal = -1;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
    }
  }
  return (unsigned int)v7;
}
