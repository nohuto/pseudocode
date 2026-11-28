/*
 * XREFs of ?_CommonInit@CAutoComplete@@IEAAJPEAUHWND__@@PEBG1@Z @ 0x1804A1208
 * Callers:
 *     ?Init@CAutoComplete@@UEAAJPEAUHWND__@@PEAUIUnknown@@PEBG2@Z @ 0x1804A0750 (-Init@CAutoComplete@@UEAAJPEAUHWND__@@PEAUIUnknown@@PEBG2@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180082A00 (--2@YAPEAX_K@Z.c)
 *     SetWindowSubclass @ 0x1800D5F18 (SetWindowSubclass.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     GetWindowSubclass @ 0x1801E00E0 (GetWindowSubclass.c)
 *     ?Cleanup@CAutoComplete@@IEAAXXZ @ 0x1804A02A4 (-Cleanup@CAutoComplete@@IEAAXXZ.c)
 *     ?_InitTabletTip@CAutoComplete@@IEAAXPEAUHWND__@@@Z @ 0x1804A2D30 (-_InitTabletTip@CAutoComplete@@IEAAXPEAUHWND__@@@Z.c)
 *     ?_SeeWhatsEnabled@CAutoComplete@@IEAAXXZ @ 0x1804A3E68 (-_SeeWhatsEnabled@CAutoComplete@@IEAAXXZ.c)
 *     ?_SetQuickCompleteStrings@CAutoComplete@@IEAAHPEBG0@Z @ 0x1804A4094 (-_SetQuickCompleteStrings@CAutoComplete@@IEAAHPEBG0@Z.c)
 */

__int64 __fastcall CAutoComplete::_CommonInit(
        CAutoComplete *this,
        HWND a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4)
{
  unsigned int v4; // edi
  _DWORD *v9; // rax
  LRESULT v10; // rax
  HWND v11; // rcx
  UINT v12; // eax
  UINT_PTR v13; // r8
  HWND Parent; // rsi
  DWORD_PTR pdwRefData; // [rsp+30h] [rbp-68h] BYREF
  WCHAR ClassName[32]; // [rsp+38h] [rbp-60h] BYREF

  v4 = 0;
  if ( *((_QWORD *)this + 141) )
  {
    return (unsigned int)-2147467259;
  }
  else
  {
    v9 = operator new(0x30uLL);
    pdwRefData = (DWORD_PTR)v9;
    if ( v9 )
    {
      v9[2] = 1;
      *(_QWORD *)v9 = &CACJobManager::`vftable';
      *((_QWORD *)v9 + 2) = a2;
    }
    else
    {
      v9 = 0LL;
    }
    *((_QWORD *)this + 9) = v9;
    if ( v9 )
    {
      *((_QWORD *)this + 141) = a2;
      *((_DWORD *)this + 353) = 15 * ((unsigned int)GetDialogBaseUnits() >> 16);
      *((_DWORD *)this + 313) ^= (*((_DWORD *)this + 313) ^ IsWindowUnicode(*((HWND *)this + 141))) & 1;
      if ( (*((_BYTE *)this + 1252) & 1) != 0 )
      {
        v10 = SendMessageW(*((HWND *)this + 141), 0xD1u, 0LL, 0LL);
        v11 = (HWND)*((_QWORD *)this + 141);
        *((_QWORD *)this + 158) = v10;
        SendMessageW(v11, 0xD0u, 0LL, (LPARAM)CAutoComplete::EditWordBreakProcW);
      }
      *((_DWORD *)this + 348) = RegisterWindowMessageA("AC_SearchComplete");
      v12 = RegisterWindowMessageA("AC_ItemActivate");
      *((_DWORD *)this + 350) = v12;
      if ( *((_DWORD *)this + 348) && v12 )
      {
        CAutoComplete::_SetQuickCompleteStrings(this, a3, a4);
        _InterlockedIncrement((volatile signed __int32 *)this + 16);
        if ( GetWindowSubclass(*((HWND *)this + 141), (SUBCLASSPROC)CAutoComplete::s_EditWndProc, v13, &pdwRefData) )
          CAutoComplete::Cleanup((CAutoComplete *)pdwRefData);
        SetWindowSubclass(*((HWND *)this + 141), (SUBCLASSPROC)CAutoComplete::s_EditWndProc, 0LL, (DWORD_PTR)this);
        CAutoComplete::_SeeWhatsEnabled(this);
        Parent = GetParent(*((HWND *)this + 141));
        if ( GetClassNameW(Parent, ClassName, 30)
          && (CompareStringW(0x7Fu, 1u, ClassName, -1, L"combobox", -1) == 2
           || CompareStringW(0x7Fu, 1u, ClassName, -1, L"comboboxex", -1) == 2) )
        {
          *((_QWORD *)this + 142) = Parent;
        }
      }
      else
      {
        v4 = -2147467259;
      }
      CAutoComplete::_InitTabletTip(this, *((HWND *)this + 141));
    }
    else
    {
      return (unsigned int)-2147024882;
    }
  }
  return v4;
}
