/*
 * XREFs of ?GetIcon@COpenCommand@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z @ 0x180167810
 * Callers:
 *     ?GetIcon@COpenWithExplorerCommand@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z @ 0x1802B3D30 (-GetIcon@COpenWithExplorerCommand@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x180002B10 (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     memset_0 @ 0x18010AAA4 (memset_0.c)
 *     ?_GetIconPath@@YAJPEAUIShellItem@@PEAPEAG@Z @ 0x1802B980C (-_GetIconPath@@YAJPEAUIShellItem@@PEAPEAG@Z.c)
 *     ?_GetLinkTargetFromFirstItem@@YAJPEAUIShellItemArray@@PEAPEAUIShellItem@@@Z @ 0x1802B9B44 (-_GetLinkTargetFromFirstItem@@YAJPEAUIShellItemArray@@PEAPEAUIShellItem@@@Z.c)
 *     ?_IsAutoRunApplicationIcon@COpenCommand@@IEAA_NPEAUIShellItem@@PEBG@Z @ 0x1802BA68C (-_IsAutoRunApplicationIcon@COpenCommand@@IEAA_NPEAUIShellItem@@PEBG@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall COpenCommand::GetIcon(COpenCommand *this, struct IShellItemArray *a2, unsigned __int16 **a3)
{
  int LinkTargetFromFirstItem; // ebx
  COpenCommand *v5; // rcx
  unsigned __int16 *v6; // rax
  unsigned __int16 *v7; // rcx
  __int64 v8; // rax
  unsigned __int16 *v9; // rdx
  __int64 i; // r9
  unsigned __int16 v11; // r10
  __int64 v12; // rdi
  LPCWCH lpString1; // [rsp+30h] [rbp-20h] BYREF
  struct IShellItem *v15; // [rsp+38h] [rbp-18h] BYREF

  *a3 = 0LL;
  v15 = 0LL;
  LinkTargetFromFirstItem = _GetLinkTargetFromFirstItem(a2, &v15);
  if ( LinkTargetFromFirstItem >= 0 )
  {
    lpString1 = 0LL;
    CoTaskMemFree(0LL);
    LinkTargetFromFirstItem = _GetIconPath(v15, (unsigned __int16 **)&lpString1);
    if ( LinkTargetFromFirstItem >= 0 )
    {
      if ( CompareStringOrdinal(lpString1, -1, L"%1", -1, 0) == 2 || PathIsNetworkPathW(lpString1) )
      {
        LinkTargetFromFirstItem = -2147467263;
      }
      else if ( CompareStringOrdinal(lpString1, -1, L"%1,-0", -1, 0) == 2
             || COpenCommand::_IsAutoRunApplicationIcon(v5, v15, lpString1) )
      {
        *a3 = 0LL;
        if ( is_mul_ok(0x11uLL, 2uLL) )
        {
          v7 = (unsigned __int16 *)CoTaskMemAlloc(0x22uLL);
          *a3 = v7;
          if ( v7 )
          {
            LinkTargetFromFirstItem = 0;
            v8 = 17LL;
            v9 = v7;
            for ( i = 0LL; --v8; ++i )
            {
              v11 = *(unsigned __int16 *)((char *)v9 + (char *)L"imageres.dll,-15" - (char *)v7);
              if ( !v11 )
                break;
              *v9++ = v11;
            }
            *v9 = 0;
            v12 = 17 - i;
            if ( (unsigned __int64)(17 - i) > 1 && (unsigned __int64)(2 * v12) > 2 )
              memset_0(&v7[i + 1], 0, 2 * v12 - 2);
          }
          else
          {
            LinkTargetFromFirstItem = -2147024882;
          }
        }
        else
        {
          LinkTargetFromFirstItem = -2147024362;
        }
      }
      else
      {
        v6 = (unsigned __int16 *)lpString1;
        lpString1 = 0LL;
        *a3 = v6;
      }
    }
    CoTaskMemFree((LPVOID)lpString1);
  }
  ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&v15);
  return (LinkTargetFromFirstItem >> 31) & 0x80004001;
}
