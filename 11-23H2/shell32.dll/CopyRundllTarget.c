/*
 * XREFs of ?CopyRundllTarget@@YAJPEBGPEAG_K@Z
 * Callers:
 *     ?_ExeFromCmd@@YAJPEBGW4EvaluateSystemCommandTemplateOptions@@PEAPEAG@Z
 * Callees:
 *     ?_CopyExe@@YAJPEAG_KPEBG1@Z
 *     ?_PathFindInSystem@@YAJPEBGPEAG_K@Z
 *     ?PathIsAbsolute@@YAHPEBG@Z
 *     __security_check_cookie
 */

__int64 __fastcall CopyRundllTarget(const unsigned __int16 *a1, unsigned __int16 *a2)
{
  PWSTR v4; // rax
  __int64 v5; // rdx
  int v6; // ebx
  unsigned __int16 *v7; // rax
  __int64 v8; // r8
  __int64 v9; // r9
  unsigned __int16 *v10; // rcx
  __int64 v11; // rdx
  __int64 v12; // rax
  char *v13; // r8
  unsigned __int16 v14; // r9
  unsigned __int16 *v15; // rax
  LPWSTR ppwsz; // [rsp+20h] [rbp-18h] BYREF

  v4 = StrChrW(a1, 0x2Cu);
  if ( !v4 )
  {
    return (unsigned int)-2147024894;
  }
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
        {
          break;
        }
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
            {
              break;
            }
            v14 = *(unsigned __int16 *)((char *)v10 + (_QWORD)v13);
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
        *v15 = 0;
      }
    }
    if ( (unsigned int)PathIsAbsolute(a2) )
    {
      if ( (unsigned int)PathFileExistsAndAttributesW((__int64)a2, (__int64)&ppwsz)
        && ((unsigned __int8)ppwsz & 0x10) == 0 )
      {
        return 0;
      }
      return (unsigned int)-2147024894;
    }
    if ( !PathIsFileSpecW(a2) )
    {
      return (unsigned int)-2147024894;
    }
    v6 = SHStrDupW(a2, &ppwsz);
    if ( v6 >= 0 )
    {
      v6 = _PathFindInSystem(ppwsz, a2);
      CoTaskMemFree(ppwsz);
    }
  }
  return (unsigned int)v6;
}
