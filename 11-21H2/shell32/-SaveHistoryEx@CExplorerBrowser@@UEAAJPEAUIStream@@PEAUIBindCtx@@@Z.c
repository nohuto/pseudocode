/*
 * XREFs of ?SaveHistoryEx@CExplorerBrowser@@UEAAJPEAUIStream@@PEAUIBindCtx@@@Z @ 0x1802DE4B0
 * Callers:
 *     ?SaveHistory@CExplorerBrowser@@UEAAJPEAUIStream@@@Z @ 0x1802DE4A0 (-SaveHistory@CExplorerBrowser@@UEAAJPEAUIStream@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?BindCtx_ContainsObject@@YAHPEAUIBindCtx@@PEBG@Z @ 0x1801687BA (-BindCtx_ContainsObject@@YAHPEAUIBindCtx@@PEBG@Z.c)
 *     ?_SaveHistory@CExplorerBrowser@@AEAAJPEAUIStream@@@Z @ 0x1802E1C18 (-_SaveHistory@CExplorerBrowser@@AEAAJPEAUIStream@@@Z.c)
 */

__int64 __fastcall CExplorerBrowser::SaveHistoryEx(CExplorerBrowser *this, struct IStream *a2, struct IBindCtx *a3)
{
  int v6; // ebx
  __int64 v7; // rcx
  __int64 v9; // [rsp+30h] [rbp-28h] BYREF

  if ( a3 )
  {
    if ( (unsigned int)BindCtx_ContainsObject(a3, L"Internal Navigation") )
    {
      v7 = *((_QWORD *)this + 18);
      if ( v7 )
      {
        v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, GUID *, __int64 *))(*(_QWORD *)v7 + 120LL))(
               v7,
               0LL,
               &GUID_4f77badd_a032_41c7_b32f_0b44570df139,
               &v9);
        if ( v6 >= 0 )
        {
          v6 = (*(__int64 (__fastcall **)(__int64, struct IStream *, struct IBindCtx *))(*(_QWORD *)v9 + 64LL))(
                 v9,
                 a2,
                 a3);
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
        }
      }
      else
      {
        return (unsigned int)-2147467259;
      }
    }
    else
    {
      return (unsigned int)-2147467263;
    }
  }
  else
  {
    return (unsigned int)CExplorerBrowser::_SaveHistory((CExplorerBrowser *)((char *)this - 152), a2);
  }
  return (unsigned int)v6;
}
