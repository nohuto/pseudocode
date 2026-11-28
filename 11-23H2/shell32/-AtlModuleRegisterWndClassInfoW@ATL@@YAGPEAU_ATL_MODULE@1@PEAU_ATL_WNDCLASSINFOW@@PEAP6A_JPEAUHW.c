/*
 * XREFs of ?AtlModuleRegisterWndClassInfoW@ATL@@YAGPEAU_ATL_MODULE@1@PEAU_ATL_WNDCLASSINFOW@@PEAP6A_JPEAUHWND__@@I_K_J@Z@Z @ 0x1805ED1F4
 * Callers:
 *     ?CreateControlWindow@?$CComControl@VCShellFolderViewOC@@V?$CWindowImpl@VCShellFolderViewOC@@VCWindow@ATL@@V?$CWinTraits@$0FGAAAAAA@$0A@@3@@ATL@@@ATL@@UEAAPEAUHWND__@@PEAU3@AEAUtagRECT@@@Z @ 0x1805EDBE0 (-CreateControlWindow@-$CComControl@VCShellFolderViewOC@@V-$CWindowImpl@VCShellFolderViewOC@@VCWi.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 */

__int64 __fastcall ATL::AtlModuleRegisterWndClassInfoW(
        struct ATL::_ATL_MODULE *a1,
        struct _ATL_WNDCLASSINFOW *a2,
        __int64 (**a3)(HWND, unsigned int, unsigned __int64, __int64))
{
  int v5; // esi
  HINSTANCE v6; // rdi
  const WCHAR *v7; // rdx
  __int64 v8; // r14
  __int64 v9; // r15
  HINSTANCE v10; // rcx
  const WCHAR *v11; // rdi
  __int16 ClassInfo; // ax
  tagWNDCLASSEXW wcx; // [rsp+20h] [rbp-D8h] BYREF
  tagWNDCLASSEXW v15; // [rsp+70h] [rbp-88h] BYREF

  v5 = 0;
  if ( !*((_WORD *)a2 + 54) )
  {
    EnterCriticalSection(&stru_180827B50);
    if ( !*((_WORD *)a2 + 54) )
    {
      v6 = hInstance;
      v7 = (const WCHAR *)*((_QWORD *)a2 + 10);
      if ( v7 )
      {
        v8 = *((_QWORD *)a2 + 8);
        v9 = *((_QWORD *)a2 + 1);
        wcx.cbSize = 80;
        if ( !GetClassInfoExW(0LL, v7, &wcx) && !GetClassInfoExW(hInstance, *((LPCWSTR *)a2 + 10), &wcx) )
        {
          v5 = 1;
          goto LABEL_15;
        }
        *(tagWNDCLASSEXW *)a2 = wcx;
        *((_QWORD *)a2 + 11) = *((_QWORD *)a2 + 1);
        *((_QWORD *)a2 + 8) = v8;
        *((_QWORD *)a2 + 1) = v9;
      }
      else
      {
        v10 = 0LL;
        if ( !*((_DWORD *)a2 + 26) )
          v10 = hInstance;
        *((_QWORD *)a2 + 5) = LoadCursorW(v10, *((LPCWSTR *)a2 + 12));
      }
      *((_QWORD *)a2 + 3) = v6;
      *((_DWORD *)a2 + 1) &= ~0x4000u;
      v11 = (const WCHAR *)*((_QWORD *)a2 + 8);
      if ( !v11 )
      {
        v11 = (const WCHAR *)((char *)a2 + 110);
        wsprintfW((LPWSTR)a2 + 55, L"ATL:%p", a2);
        *((_QWORD *)a2 + 8) = (char *)a2 + 110;
      }
      v15 = *(tagWNDCLASSEXW *)a2;
      ClassInfo = GetClassInfoExW(*((HINSTANCE *)a2 + 3), v11, &v15);
      *((_WORD *)a2 + 54) = ClassInfo;
      if ( !ClassInfo )
        *((_WORD *)a2 + 54) = RegisterClassExW((const WNDCLASSEXW *)a2);
    }
LABEL_15:
    LeaveCriticalSection(&stru_180827B50);
  }
  if ( v5 )
    return 0LL;
  if ( *((_QWORD *)a2 + 10) )
    *a3 = (__int64 (*)(HWND, unsigned int, unsigned __int64, __int64))*((_QWORD *)a2 + 11);
  return *((unsigned __int16 *)a2 + 54);
}
