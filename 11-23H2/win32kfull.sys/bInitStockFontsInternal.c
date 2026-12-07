/*
 * XREFs of bInitStockFontsInternal
 * Callers:
 *     bInitStockFonts
 * Callees:
 *     ?bOpenKey@@YAHPEBGPEAPEAX@Z
 *     ?bQueryValueKey@@YAHPEBGPEAXPEAU_KEY_VALUE_PARTIAL_INFORMATION@@K@Z
 *     ?bSetStockFont@@YAHPEAXHH@Z
 *     __security_check_cookie
 *     bInitOneStockFont
 *     bInitSystemFont
 *     hfontCreate
 *     hfontInitDefaultGuiFont
 *     memmove
 *     memset_0
 */

unsigned __int16 *__fastcall bInitStockFontsInternal(Gre::Base *a1)
{
  struct Gre::Base::SESSION_GLOBALS *v1; // rdi
  unsigned __int16 *result; // rax
  unsigned __int16 *v3; // r14
  unsigned __int64 v4; // rsi
  BOOL v5; // ebx
  Gre::Base *v6; // rax
  Gre::Base *v7; // rax
  Gre::Base *v8; // rax
  Gre::Base *v9; // rax
  Gre::Base *v10; // rax
  Gre::Base *inited; // rax
  int v12; // r12d
  __int64 v13; // [rsp+30h] [rbp-D8h]
  __int64 v14; // [rsp+30h] [rbp-D8h]
  HANDLE Handle[2]; // [rsp+48h] [rbp-C0h] BYREF
  int Src; // [rsp+58h] [rbp-B0h] BYREF
  int v17; // [rsp+5Ch] [rbp-ACh]
  int v18; // [rsp+68h] [rbp-A0h]
  _BYTE v19[5]; // [rsp+6Fh] [rbp-99h]
  wchar_t Dst[202]; // [rsp+74h] [rbp-94h] BYREF

  Handle[0] = 0LL;
  v1 = Gre::Base::Globals(a1);
  result = (unsigned __int16 *)Win32AllocPoolZInit(596LL, 1718838855LL);
  v3 = result;
  if ( result )
  {
    memmove(result, L"\\SystemRoot\\Fonts\\", 0x26uLL);
    v4 = (unsigned __int64)(v3 + 23) & 0xFFFFFFFFFFFFFFF8uLL;
    if ( bOpenKey(L"\\Registry\\Machine\\Software\\Microsoft\\Windows NT\\CurrentVersion\\Windows", Handle) )
    {
      if ( bQueryValueKey(
             L"SystemFontSize",
             Handle[0],
             (PVOID)((unsigned __int64)(v3 + 23) & 0xFFFFFFFFFFFFFFF8uLL),
             0x200u) )
      {
        v12 = *(_DWORD *)(v4 + 12);
        if ( bQueryValueKey(
               L"SystemFont",
               Handle[0],
               (PVOID)((unsigned __int64)(v3 + 23) & 0xFFFFFFFFFFFFFFF8uLL),
               0x200u) )
        {
          memmove(v3 + 18, (const void *)(v4 + 12), *(unsigned int *)(v4 + 8));
          bInitSystemFont(v3, v12);
        }
      }
      ZwClose(Handle[0]);
    }
    v5 = 1;
    if ( bOpenKey(
           L"\\Registry\\Machine\\System\\CurrentControlSet\\Hardware Profiles\\Current\\Software\\Fonts",
           Handle)
      || bOpenKey(L"\\Registry\\Machine\\Software\\Microsoft\\Windows NT\\CurrentVersion\\Gre_Initialize", Handle) )
    {
      if ( !*(_QWORD *)(*((_QWORD *)v1 + 396) + 104LL) )
      {
        bInitOneStockFont(
          L"FONTS.FON",
          1,
          13,
          Handle[0],
          (unsigned int *)((unsigned __int64)(v3 + 23) & 0xFFFFFFFFFFFFFFF8uLL),
          v13,
          v3,
          v3 + 18);
      }
      bInitOneStockFont(
        L"OEMFONT.FON",
        3,
        10,
        Handle[0],
        (unsigned int *)((unsigned __int64)(v3 + 23) & 0xFFFFFFFFFFFFFFF8uLL),
        v13,
        v3,
        v3 + 18);
      bInitOneStockFont(
        L"FIXEDFON.FON",
        2,
        16,
        Handle[0],
        (unsigned int *)((unsigned __int64)(v3 + 23) & 0xFFFFFFFFFFFFFFF8uLL),
        v14,
        v3,
        v3 + 18);
      ZwClose(Handle[0]);
    }
    memset_0(&Src, 0, 0x1A4uLL);
    Src = 16;
    v17 = 7;
    v18 = 700;
    *(_DWORD *)&v19[1] = 570556929;
    wcscpy_s(Dst, 0x20uLL, L"System");
    v6 = hfontCreate((WCHAR *)&Src, 1, 2, 0LL, 0x48u);
    if ( !(unsigned int)bSetStockFont(v6, 13, 0) && !*((_DWORD *)v1 + 752) )
    {
      goto LABEL_23;
    }
    memset_0(&Src, 0, 0x1A4uLL);
    Src = 12;
    v17 = 8;
    v18 = 400;
    *(_DWORD *)v19 = 33686015;
    v19[4] = 49;
    wcscpy_s(Dst, 0x20uLL, L"Terminal");
    v7 = hfontCreate((WCHAR *)&Src, 3, 2, 0LL, 0x48u);
    if ( !(unsigned int)bSetStockFont(v7, 10, 0) && !*((_DWORD *)v1 + 752) )
    {
      goto LABEL_23;
    }
    *((_QWORD *)v1 + 76) = *(_QWORD *)(*((_QWORD *)v1 + 396) + 104LL);
    memset_0(&Src, 0, 0x1A4uLL);
    v19[4] = 1;
    v8 = hfontCreate((WCHAR *)&Src, 4, 3, 0LL, 0x48u);
    if ( !(unsigned int)bSetStockFont(v8, 14, 0) && !*((_DWORD *)v1 + 752) )
    {
      goto LABEL_23;
    }
    if ( ((memset_0(&Src, 0, 0x1A4uLL),
           v19[4] = 2,
           v9 = hfontCreate((WCHAR *)&Src, 5, 3, 0LL, 0x48u),
           (unsigned int)bSetStockFont(v9, 12, 0))
       || *((_DWORD *)v1 + 752))
      && ((memset_0(&Src, 0, 0x1A4uLL),
           v19[4] = 1,
           v10 = hfontCreate((WCHAR *)&Src, 6, 3, 0LL, 0x48u),
           (unsigned int)bSetStockFont(v10, 11, 0))
       || *((_DWORD *)v1 + 752)) )
    {
      inited = hfontInitDefaultGuiFont(-1);
      if ( !(unsigned int)bSetStockFont(inited, 17, 0) )
      {
        v5 = *((_DWORD *)v1 + 752) != 0;
      }
    }
    else
    {
LABEL_23:
      v5 = 0;
    }
    Win32FreePool(v3);
    return (unsigned __int16 *)v5;
  }
  return result;
}
