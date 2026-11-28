/*
 * XREFs of ?GetDestListFileName@@YAJPEBGPEAGI@Z @ 0x1805C61E8
 * Callers:
 *     ?ClearList@HomeFolderSettings@@SAJW4HomeFolderItemType@1@_N1@Z @ 0x1805C5F54 (-ClearList@HomeFolderSettings@@SAJW4HomeFolderItemType@1@_N1@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D2020 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ?GetDestinationsPath@@YAJW4DESTLISTKIND@@PEAGI@Z @ 0x1805C6348 (-GetDestinationsPath@@YAJW4DESTLISTKIND@@PEAGI@Z.c)
 *     ?HashAppID@@YAJPEBGPEAGI@Z @ 0x1805C64A4 (-HashAppID@@YAJPEBGPEAGI@Z.c)
 */

__int64 __fastcall GetDestListFileName(const unsigned __int16 *a1, PWSTR pszPath)
{
  __int64 result; // rax
  unsigned int v5; // r8d
  HRESULT v6; // ebx
  __int64 v7; // rdx
  __int64 v8; // rdx
  PWSTR v9; // rax
  __int64 v10; // r8
  WCHAR *v11; // rcx
  __int64 v12; // rdi
  __int64 v13; // rax
  char *v14; // rdx
  WCHAR v15; // r8
  WCHAR *v16; // rax
  WCHAR pszMore[264]; // [rsp+20h] [rbp-238h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+258h] [rbp+0h]

  *pszPath = 0;
  result = GetDestinationsPath();
  if ( (int)result >= 0 )
  {
    v6 = HashAppID(a1, pszMore, v5);
    if ( v6 < 0 )
    {
      v7 = 78LL;
LABEL_4:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v7,
        (int)"onecoreuap\\internal\\shell\\inc\\private\\destlistutils.h",
        (const char *)(unsigned int)v6);
      return (unsigned int)v6;
    }
    v6 = PathCchAppend(pszPath, 0x104uLL, pszMore);
    if ( v6 < 0 )
    {
      v7 = 80LL;
      goto LABEL_4;
    }
    v8 = 260LL;
    v9 = pszPath;
    do
    {
      if ( !*v9 )
        break;
      ++v9;
      --v8;
    }
    while ( v8 );
    v10 = (260 - v8) & -(__int64)(v8 != 0);
    v6 = v8 == 0 ? 0x80070057 : 0;
    if ( v8 )
    {
      v11 = &pszPath[v10];
      v12 = 260 - v10;
      if ( 260 != v10 )
      {
        v13 = 2147483646LL;
        v14 = (char *)((char *)L".automaticDestinations-ms" - (char *)v11);
        do
        {
          if ( !v13 )
            break;
          v15 = *(WCHAR *)((char *)v11 + (_QWORD)v14);
          if ( !v15 )
            break;
          *v11 = v15;
          --v13;
          ++v11;
          --v12;
        }
        while ( v12 );
      }
      v16 = v11 - 1;
      if ( v12 )
        v16 = v11;
      v6 = v12 == 0 ? 0x8007007A : 0;
      *v16 = 0;
    }
    if ( v6 < 0 )
    {
      v7 = 81LL;
      goto LABEL_4;
    }
    return 0LL;
  }
  return result;
}
