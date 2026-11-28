/*
 * XREFs of ?_CreateRepairedNetscapeRegistration@CAssocClientElement@@AEAAHPEAUHKEY__@@@Z @ 0x1802B3378
 * Callers:
 *     ?_FixNetscapeRegistration@CAssocClientElement@@AEAAJXZ @ 0x1802B36D0 (-_FixNetscapeRegistration@CAssocClientElement@@AEAAJXZ.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800B06A0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ?_ExeFromCmd@@YAJPEBGW4EvaluateSystemCommandTemplateOptions@@PEAPEAG@Z @ 0x1801A3D5E (-_ExeFromCmd@@YAJPEBGW4EvaluateSystemCommandTemplateOptions@@PEAPEAG@Z.c)
 *     ?_RegSetVolatileString@@YAJPEAUHKEY__@@PEBG1@Z @ 0x1802B51E8 (-_RegSetVolatileString@@YAJPEAUHKEY__@@PEBG1@Z.c)
 */

__int64 __fastcall CAssocClientElement::_CreateRepairedNetscapeRegistration(CAssocClientElement *this, HKEY a2)
{
  unsigned int v3; // ebx
  __int64 v4; // rsi
  __int64 v5; // rdx
  WCHAR *v6; // rax
  __int64 v7; // r8
  WCHAR *v8; // rcx
  __int64 v9; // rdx
  __int64 v10; // rax
  char *v11; // r9
  WCHAR v12; // r8
  WCHAR *v13; // rax
  __int64 v14; // rdx
  WCHAR *v15; // rax
  __int64 v16; // r8
  WCHAR *v17; // rdx
  __int64 v18; // rdi
  char *v19; // rcx
  WCHAR v20; // ax
  WCHAR *v21; // rax
  HKEY hKey; // [rsp+38h] [rbp-D0h] BYREF
  LPVOID pv; // [rsp+40h] [rbp-C8h] BYREF
  LONG cbData[4]; // [rsp+48h] [rbp-C0h] BYREF
  WCHAR Data[264]; // [rsp+58h] [rbp-B0h] BYREF

  v3 = 0;
  if ( !RegOpenKeyExW(HKEY_LOCAL_MACHINE, L"Software\\Clients\\Mail\\Netscape Messenger", 0, 0x20019u, &hKey) )
  {
    cbData[0] = 260;
    v4 = 2147483646LL;
    if ( !RegQueryValueW(hKey, L"Protocols\\mailto\\DefaultIcon", Data, cbData) )
    {
      PathParseIconLocationW(Data);
      v5 = 260LL;
      v6 = Data;
      do
      {
        if ( !*v6 )
          break;
        ++v6;
        --v5;
      }
      while ( v5 );
      v7 = (260 - v5) & -(__int64)(v5 != 0);
      if ( v5 )
      {
        v8 = &Data[v7];
        v9 = 260 - v7;
        if ( v7 != 260 )
        {
          v10 = 2147483646LL;
          v11 = (char *)((char *)L",-1349" - (char *)v8);
          do
          {
            if ( !v10 )
              break;
            v12 = *(WCHAR *)((char *)v8 + (_QWORD)v11);
            if ( !v12 )
              break;
            *v8 = v12;
            --v10;
            ++v8;
            --v9;
          }
          while ( v9 );
        }
        v13 = v8 - 1;
        if ( v9 )
          v13 = v8;
        *v13 = 0;
      }
      _RegSetVolatileString(a2, L"DefaultIcon", Data);
    }
    cbData[0] = 260;
    if ( !RegQueryValueW(hKey, 0LL, Data, cbData) && !_RegSetVolatileString(a2, 0LL, Data) )
    {
      cbData[0] = 260;
      if ( !RegQueryValueW(hKey, L"Protocols\\mailto\\shell\\open\\command", Data, cbData)
        && (int)_ExeFromCmd(Data, 0, (char **)&pv) >= 0 )
      {
        StringCchCopyW((char *)Data, 260LL, (char *)pv);
        CoTaskMemFree(pv);
        PathQuoteSpacesW(Data);
        v14 = 260LL;
        v15 = Data;
        do
        {
          if ( !*v15 )
            break;
          ++v15;
          --v14;
        }
        while ( v14 );
        v16 = (260 - v14) & -(__int64)(v14 != 0);
        if ( v14 )
        {
          v17 = &Data[v16];
          v18 = 260 - v16;
          if ( 260 != v16 )
          {
            v19 = (char *)((char *)L" -mail" - (char *)v17);
            do
            {
              if ( !v4 )
                break;
              v20 = *(WCHAR *)((char *)v17 + (_QWORD)v19);
              if ( !v20 )
                break;
              *v17 = v20;
              --v4;
              ++v17;
              --v18;
            }
            while ( v18 );
          }
          v21 = v17 - 1;
          if ( v18 )
            v21 = v17;
          *v21 = 0;
        }
        if ( !_RegSetVolatileString(a2, L"shell\\open\\command", Data) )
          v3 = 1;
      }
    }
    RegCloseKey(hKey);
  }
  return v3;
}
