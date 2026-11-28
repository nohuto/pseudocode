/*
 * XREFs of ?_GetInFolderParsingNameHelper@CDelegateFolderBaseNoUI@@MEAAJPEFBU_ITEMID_CHILD@@PEAPEAG@Z @ 0x18064BBC0
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800A00D0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?Append@ShStrW@@QEAAJPEBGK@Z @ 0x1801DB590 (-Append@ShStrW@@QEAAJPEBGK@Z.c)
 *     ??1ShStrW@@QEAA@XZ @ 0x18025C994 (--1ShStrW@@QEAA@XZ.c)
 */

__int64 __fastcall CDelegateFolderBaseNoUI::_GetInFolderParsingNameHelper(
        CDelegateFolderBaseNoUI *this,
        const struct _ITEMID_CHILD *a2,
        unsigned __int16 **a3)
{
  int v6; // ebx
  LPVOID pv; // [rsp+20h] [rbp-E0h] BYREF
  GUID rguid; // [rsp+28h] [rbp-D8h] BYREF
  _WORD v10[68]; // [rsp+40h] [rbp-C0h] BYREF
  LPCWSTR psz; // [rsp+C8h] [rbp-38h]
  int v12; // [rsp+D0h] [rbp-30h]
  OLECHAR sz[40]; // [rsp+E0h] [rbp-20h] BYREF
  unsigned __int16 v14[48]; // [rsp+130h] [rbp+30h] BYREF

  *a3 = 0LL;
  v6 = (*(__int64 (__fastcall **)(CDelegateFolderBaseNoUI *, GUID *))(*(_QWORD *)this + 24LL))(this, &rguid);
  if ( v6 >= 0 )
  {
    StringFromGUID2(&rguid, sz, 39);
    v6 = StringCchPrintfW(v14, 42LL, L"::%s,", sz);
    if ( v6 >= 0 )
    {
      v6 = (*(__int64 (__fastcall **)(CDelegateFolderBaseNoUI *, const struct _ITEMID_CHILD *, LPVOID *))(*(_QWORD *)this + 80LL))(
             this,
             a2,
             &pv);
      if ( v6 >= 0 )
      {
        v10[0] = 0;
        psz = v10;
        v12 = 65;
        ShStrW::Append((ShStrW *)v10, v14, 0xFFFFFFFF);
        ShStrW::Append((ShStrW *)v10, (const unsigned __int16 *)pv, 0xFFFFFFFF);
        v6 = SHStrDupW(psz, a3);
        CoTaskMemFree(pv);
        ShStrW::~ShStrW((ShStrW *)v10);
      }
    }
  }
  return (unsigned int)v6;
}
