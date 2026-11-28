/*
 * XREFs of ?IncludeItem@CScopeTreeRootFilter@@UEAAJPEAUIShellItem@@@Z @ 0x18028C120
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CScopeTreeRootFilter::IncludeItem(CScopeTreeRootFilter *this, struct IShellItem *a2)
{
  unsigned int v4; // edi
  int v5; // ebx
  int v6; // eax
  LPCWSTR pszStr2; // [rsp+30h] [rbp-38h] BYREF
  __int64 v9; // [rsp+38h] [rbp-30h] BYREF
  int v10; // [rsp+40h] [rbp-28h] BYREF

  v4 = 0;
  v5 = ((__int64 (__fastcall *)(struct IShellItem *, __int64, int *))a2->lpVtbl->GetAttributes)(a2, 541065216LL, &v10);
  if ( v5 >= 0 )
  {
    if ( (v10 & 0x20000000) != 0 )
    {
      if ( (v10 & 0x400000) == 0 )
        goto LABEL_9;
      v5 = ((__int64 (__fastcall *)(struct IShellItem *, GUID *, __int64 *))a2->lpVtbl->QueryInterface)(
             a2,
             &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
             &v9);
      if ( v5 >= 0 )
      {
        if ( (*(int (__fastcall **)(__int64, const PROPERTYKEY *, LPCWSTR *))(*(_QWORD *)v9 + 136LL))(
               v9,
               &PKEY_FileExtension,
               &pszStr2) >= 0 )
        {
          v5 = StrCmpICW(L".library-ms", pszStr2) != 0;
          CoTaskMemFree((LPVOID)pszStr2);
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
      }
      if ( !v5 )
      {
LABEL_9:
        v6 = ((__int64 (__fastcall *)(struct IShellItem *, _QWORD, __int64, LPCWSTR *))a2->lpVtbl->Compare)(
               a2,
               *((_QWORD *)this + 3),
               0x10000000LL,
               &pszStr2);
        v5 = v6;
        if ( v6 >= 0 )
        {
          LOBYTE(v4) = v6 == 0;
          return v4;
        }
      }
    }
    else
    {
      return 1;
    }
  }
  return (unsigned int)v5;
}
