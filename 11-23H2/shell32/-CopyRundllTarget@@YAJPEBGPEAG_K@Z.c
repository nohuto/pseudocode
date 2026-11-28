/*
 * XREFs of ?CopyRundllTarget@@YAJPEBGPEAG_K@Z @ 0x1802B5980
 * Callers:
 *     ?_ExeFromCmd@@YAJPEBGW4EvaluateSystemCommandTemplateOptions@@PEAPEAG@Z @ 0x1801A41CE (-_ExeFromCmd@@YAJPEBGW4EvaluateSystemCommandTemplateOptions@@PEAPEAG@Z.c)
 * Callees:
 *     ?_PathFindInSystem@@YAJPEBGPEAG_K@Z @ 0x18000DBF0 (-_PathFindInSystem@@YAJPEBGPEAG_K@Z.c)
 *     ?PathIsAbsolute@@YAHPEBG@Z @ 0x18004F874 (-PathIsAbsolute@@YAHPEBG@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ?_CopyExe@@YAJPEAG_KPEBG1@Z @ 0x1802B6BD0 (-_CopyExe@@YAJPEAG_KPEBG1@Z.c)
 */

__int64 __fastcall CopyRundllTarget(const unsigned __int16 *a1, unsigned __int16 *a2)
{
  PWSTR v4; // rax
  unsigned __int64 v5; // rdx
  HRESULT v6; // ebx
  unsigned __int16 *v7; // rax
  __int64 v8; // r8
  __int64 v9; // r9
  unsigned __int16 *v10; // rcx
  __int64 v11; // rdx
  __int64 v12; // rax
  char *v13; // r8
  unsigned __int16 v14; // r9
  unsigned __int16 *v15; // rax
  __int64 v16; // r8
  unsigned __int64 v17; // r9
  LPWSTR ppwsz; // [rsp+20h] [rbp-18h] BYREF

  v4 = StrChrW(a1, 0x2Cu);
  if ( !v4 )
    return (unsigned int)-2147024894;
  v6 = _CopyExe(a2, v5, a1, v4 - a1);
  if ( v6 >= 0 )
  {
    PathUnquoteSpacesW(a2);
    if ( !*PathFindExtensionW(a2) )
    {
      v7 = a2;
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
        v10 = &a2[v9];
        v11 = 260 - v9;
        if ( 260 != v9 )
        {
          v12 = 2147483646LL;
          v13 = (char *)((char *)L".dll" - (char *)v10);
          do
          {
            if ( !v12 )
              break;
            v14 = *(unsigned __int16 *)((char *)v10 + (_QWORD)v13);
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
    if ( (unsigned int)PathIsAbsolute(a2) )
    {
      if ( (unsigned int)PathFileExistsAndAttributesW(a2, &ppwsz) && ((unsigned __int8)ppwsz & 0x10) == 0 )
        return 0;
      return (unsigned int)-2147024894;
    }
    if ( !PathIsFileSpecW(a2) )
      return (unsigned int)-2147024894;
    v6 = SHStrDupW(a2, &ppwsz);
    if ( v6 >= 0 )
    {
      v6 = _PathFindInSystem(ppwsz, a2, v16, v17);
      CoTaskMemFree(ppwsz);
    }
  }
  return (unsigned int)v6;
}
