/*
 * XREFs of ?FSComboPopulateUDFOptions@CFormatEngine@@QEAAJPEAUHWND__@@H@Z @ 0x180265A4C
 * Callers:
 *     ?InitializeFormatDlg@@YAJPEAVCFormatEngine@@H@Z @ 0x180267064 (-InitializeFormatDlg@@YAJPEAVCFormatEngine@@H@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ?AddComboStringAndData@@YAHPEAUHWND__@@PEBGK@Z @ 0x180264CC0 (-AddComboStringAndData@@YAHPEAUHWND__@@PEBGK@Z.c)
 *     ?FSComboSelectFS@CFormatEngine@@QEAAXPEAUHWND__@@K@Z @ 0x180265BD8 (-FSComboSelectFS@CFormatEngine@@QEAAXPEAUHWND__@@K@Z.c)
 *     SHFormatMessageArgAlloc @ 0x1805A6B68 (SHFormatMessageArgAlloc.c)
 */

__int64 __fastcall CFormatEngine::FSComboPopulateUDFOptions(CFormatEngine *this, HWND a2)
{
  int v4; // ebx
  unsigned int i; // edi
  __int64 v6; // rbp
  __int64 v7; // rax
  unsigned int v8; // edx
  bool v9; // zf
  WCHAR *v10; // rax
  HLOCAL hMem[2]; // [rsp+40h] [rbp-148h] BYREF
  WCHAR Buffer[64]; // [rsp+50h] [rbp-138h] BYREF
  WCHAR v14[64]; // [rsp+D0h] [rbp-B8h] BYREF

  LoadStringW(g_hinst, 0x3161u, Buffer, 64);
  LoadStringW(g_hinst, 0x3160u, v14, 64);
  v4 = 0;
  for ( i = 0; i < *((_DWORD *)this + 214); ++i )
  {
    v6 = 208LL * i;
    if ( !StrCmpICW((LPCWSTR)(v6 + *((_QWORD *)this + 106) + 136LL), L"UDF") )
    {
      v7 = *((_QWORD *)this + 106);
      v8 = *(unsigned __int16 *)(v7 + v6 + 2);
      v9 = (*(_BYTE *)(v7 + 208LL * i) & 4) == 0;
      v10 = Buffer;
      if ( !v9 )
        v10 = v14;
      v4 = SHFormatMessageArgAlloc(1024LL, v10, 0LL, 0LL, hMem, L"UDF", v8 >> 8, (unsigned __int8)v8);
      if ( v4 >= 0 )
      {
        if ( (unsigned int)AddComboStringAndData(a2, (LPARAM)hMem[0], i) == -1 )
          v4 = -2147467259;
        LocalFree(hMem[0]);
      }
    }
    if ( v4 < 0 )
      return (unsigned int)v4;
  }
  CFormatEngine::FSComboSelectFS(this, a2, 1u);
  return (unsigned int)v4;
}
