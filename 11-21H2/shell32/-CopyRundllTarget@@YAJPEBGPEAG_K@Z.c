/*
 * XREFs of ?CopyRundllTarget@@YAJPEBGPEAG_K@Z @ 0x1802725A0
 * Callers:
 *     ?_ExeFromCmd@@YAJPEBGW4EvaluateSystemCommandTemplateOptions@@PEAPEAG@Z @ 0x1802701F0 (-_ExeFromCmd@@YAJPEBGW4EvaluateSystemCommandTemplateOptions@@PEAPEAG@Z.c)
 * Callees:
 *     ?_PathFindInSystem@@YAJPEBGPEAG_K@Z @ 0x1800139F0 (-_PathFindInSystem@@YAJPEBGPEAG_K@Z.c)
 *     ?_CopyExe@@YAJPEAG_KPEBG1@Z @ 0x180018334 (-_CopyExe@@YAJPEAG_KPEBG1@Z.c)
 *     ?PathIsAbsolute@@YAHPEBG@Z @ 0x1800ABEA8 (-PathIsAbsolute@@YAHPEBG@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 */

__int64 __fastcall CopyRundllTarget(const unsigned __int16 *a1, PWSTR psz)
{
  PWSTR v4; // rax
  __int64 v5; // rdx
  int v6; // ebx
  PWSTR v7; // rax
  __int64 v8; // r8
  __int64 v9; // r9
  WCHAR *v10; // rcx
  __int64 v11; // rdx
  __int64 v12; // rax
  char *v13; // r8
  WCHAR v14; // r9
  WCHAR *v15; // rax
  __int64 v16; // r8
  unsigned __int64 v17; // r9
  LPWSTR ppwsz; // [rsp+20h] [rbp-18h] BYREF

  v4 = StrChrW(a1, 0x2Cu);
  if ( !v4 )
    return (unsigned int)-2147024894;
  v6 = _CopyExe(psz, v5, a1, v4 - a1);
  if ( v6 >= 0 )
  {
    PathUnquoteSpacesW(psz);
    if ( !*PathFindExtensionW(psz) )
    {
      v7 = psz;
      v8 = 260LL;
      do
      {
        if ( !*v7 )
          break;
        ++v7;
        --v8;
      }
      while ( v8 );
      v9 = (260 - v8) & -(__int64)(v8 != 0);
      if ( v8 )
      {
        v10 = &psz[v9];
        v11 = 260 - v9;
        if ( 260 != v9 )
        {
          v12 = 2147483646LL;
          v13 = (char *)((char *)L".dll" - (char *)v10);
          do
          {
            if ( !v12 )
              break;
            v14 = *(WCHAR *)((char *)v10 + (_QWORD)v13);
            if ( !v14 )
              break;
            *v10 = v14;
            --v12;
            ++v10;
            --v11;
          }
          while ( v11 );
        }
        v15 = v10 - 1;
        if ( v11 )
          v15 = v10;
        *v15 = 0;
      }
    }
    if ( (unsigned int)PathIsAbsolute(psz) )
    {
      if ( (unsigned int)PathFileExistsAndAttributesW(psz, &ppwsz) && ((unsigned __int8)ppwsz & 0x10) == 0 )
        return 0;
      return (unsigned int)-2147024894;
    }
    if ( !PathIsFileSpecW(psz) )
      return (unsigned int)-2147024894;
    v6 = SHStrDupW(psz, &ppwsz);
    if ( v6 >= 0 )
    {
      v6 = _PathFindInSystem(ppwsz, psz, v16, v17);
      CoTaskMemFree(ppwsz);
    }
  }
  return (unsigned int)v6;
}
