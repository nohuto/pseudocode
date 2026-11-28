/*
 * XREFs of ?_SetItem@CPublishedItem@@AEAAJPEAUIShellItem@@@Z @ 0x180516E3C
 * Callers:
 *     ?Resolve@CPublishedItem@@UEAAJPEAUHWND__@@PEAH@Z @ 0x180514650 (-Resolve@CPublishedItem@@UEAAJPEAUHWND__@@PEAH@Z.c)
 *     ?SetItem@CPublishedItem@@UEAAJPEAUIShellItem@@@Z @ 0x180514D10 (-SetItem@CPublishedItem@@UEAAJPEAUIShellItem@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?PathGetComputerName@@YAJPEBG0PEAGI@Z @ 0x180316F1C (-PathGetComputerName@@YAJPEBG0PEAGI@Z.c)
 *     ?SHIsThisComputerByNameOnly@@YAHPEBG@Z @ 0x1804032A4 (-SHIsThisComputerByNameOnly@@YAHPEBG@Z.c)
 */

__int64 __fastcall CPublishedItem::_SetItem(CPublishedItem *this, IUnknown *a2)
{
  const unsigned __int16 *v4; // rdx
  int v5; // ebx
  PCWSTR v6; // rbx
  const WCHAR *v7; // rax
  __int64 *v8; // rcx
  __int64 v9; // rax
  __int128 v11; // [rsp+20h] [rbp-50h] BYREF
  __int64 v12; // [rsp+30h] [rbp-40h]
  PCWSTR pszPath; // [rsp+38h] [rbp-38h] BYREF
  PCWSTR ppszServer; // [rsp+40h] [rbp-30h] BYREF
  WCHAR pszStr2[16]; // [rsp+48h] [rbp-28h] BYREF

  v5 = ((__int64 (__fastcall *)(IUnknown *, __int64, PCWSTR *))a2->lpVtbl[1].Release)(a2, 2147844096LL, &pszPath);
  if ( v5 >= 0 )
  {
    v6 = pszPath;
    if ( (int)PathGetComputerName(pszPath, v4, pszStr2, 0x10u) >= 0 )
    {
      if ( (unsigned int)SHIsThisComputerByNameOnly(pszStr2) )
      {
        if ( PathIsUNCEx(pszPath, &ppszServer) )
        {
          v7 = StrChrW(ppszServer, 0x5Cu);
          ppszServer = v7;
          if ( v7 )
            v6 = v7;
        }
      }
    }
    v8 = (__int64 *)*((_QWORD *)this + 5);
    v12 = 0LL;
    v11 = 0LL;
    LOWORD(v11) = 31;
    v9 = *v8;
    *((_QWORD *)&v11 + 1) = v6;
    v5 = (*(__int64 (__fastcall **)(__int64 *, const wchar_t *, __int128 *))(v9 + 32))(v8, L"p", &v11);
    if ( v5 >= 0 )
      IUnknown_Set((IUnknown **)this + 9, a2);
    CoTaskMemFree((LPVOID)pszPath);
  }
  return (unsigned int)v5;
}
