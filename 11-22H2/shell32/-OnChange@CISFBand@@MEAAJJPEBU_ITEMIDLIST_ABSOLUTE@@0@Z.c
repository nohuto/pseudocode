/*
 * XREFs of ?OnChange@CISFBand@@MEAAJJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x1806657A0
 * Callers:
 *     <none>
 * Callees:
 *     ILIsEqual @ 0x180011C80 (ILIsEqual.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CISFBand::OnChange(
        CISFBand *this,
        unsigned int a2,
        const ITEMIDLIST *a3,
        const struct _ITEMIDLIST_ABSOLUTE *a4)
{
  LPCITEMIDLIST *v4; // rbx
  int v9; // edi
  __int64 (__fastcall ***v10)(_QWORD, GUID *, __int64 *); // rcx
  __int64 v12; // [rsp+40h] [rbp-48h] BYREF

  v4 = (LPCITEMIDLIST *)((char *)this + 200);
  v9 = -2147467259;
  if ( a2 == 16 && ILIsEqual(a3, *v4) )
  {
    v10 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this - 13);
    if ( v10 )
    {
      v9 = (**v10)(v10, &GUID_4cf504b0_de96_11d0_8b3f_00a0c911e8e5, &v12);
      if ( v9 >= 0 )
      {
        (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v12 + 56LL))(v12, *((unsigned int *)this - 5));
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
      }
    }
  }
  else
  {
    return (unsigned int)(*(__int64 (__fastcall **)(char *, LPCITEMIDLIST, _QWORD, const ITEMIDLIST *, const struct _ITEMIDLIST_ABSOLUTE *, _QWORD))(*((_QWORD *)this + 22) + 24LL))(
                           (char *)this + 176,
                           *v4,
                           a2,
                           a3,
                           a4,
                           0LL);
  }
  return (unsigned int)v9;
}
