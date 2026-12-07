/*
 * XREFs of ?GetDestListFileName@@YAJPEBGPEAGI@Z
 * Callers:
 *     ?ClearList@HomeFolderSettings@@SAJW4HomeFolderItemType@1@_N1@Z
 * Callees:
 *     ?GetDestinationsPath@@YAJW4DESTLISTKIND@@PEAGI@Z
 *     ?HashAppID@@YAJPEBGPEAGI@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 */

__int64 __fastcall GetDestListFileName(char *a1, char *pszPath)
{
  __int64 result; // rax
  signed int v5; // ebx
  __int64 v6; // rdx
  __int64 v7; // rdx
  char *v8; // rax
  __int64 v9; // r8
  WCHAR *v10; // rcx
  __int64 v11; // rdi
  __int64 v12; // rax
  char *v13; // rdx
  WCHAR v14; // r8
  WCHAR *v15; // rax
  WCHAR pszMore[264]; // [rsp+20h] [rbp-238h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+258h] [rbp+0h]

  *(_WORD *)pszPath = 0;
  result = GetDestinationsPath((__int64)a1, pszPath);
  if ( (int)result >= 0 )
  {
    v5 = HashAppID(a1, pszMore);
    if ( v5 < 0 )
    {
      v6 = 78LL;
LABEL_4:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v6,
        (__int64)"onecoreuap\\internal\\shell\\inc\\private\\destlistutils.h",
        (const char *)(unsigned int)v5);
      return (unsigned int)v5;
    }
    v5 = PathCchAppend((PWSTR)pszPath, 0x104uLL, pszMore);
    if ( v5 < 0 )
    {
      v6 = 80LL;
      goto LABEL_4;
    }
    v7 = 260LL;
    v8 = pszPath;
    do
    {
      if ( !*(_WORD *)v8 )
      {
        break;
      }
      v8 += 2;
      --v7;
    }
    while ( v7 );
    v9 = (260 - v7) & -(__int64)(v7 != 0);
    v5 = v7 == 0 ? 0x80070057 : 0;
    if ( v7 )
    {
      v10 = (WCHAR *)&pszPath[2 * v9];
      v11 = 260 - v9;
      if ( 260 != v9 )
      {
        v12 = 2147483646LL;
        v13 = (char *)((char *)L".automaticDestinations-ms" - (char *)v10);
        do
        {
          if ( !v12 )
          {
            break;
          }
          v14 = *(WCHAR *)((char *)v10 + (_QWORD)v13);
          if ( !v14 )
          {
            break;
          }
          *v10 = v14;
          --v12;
          ++v10;
          --v11;
        }
        while ( v11 );
      }
      v15 = v10 - 1;
      if ( v11 )
      {
        v15 = v10;
      }
      v5 = v11 == 0 ? 0x8007007A : 0;
      *v15 = 0;
    }
    if ( v5 < 0 )
    {
      v6 = 81LL;
      goto LABEL_4;
    }
    return 0LL;
  }
  return result;
}
