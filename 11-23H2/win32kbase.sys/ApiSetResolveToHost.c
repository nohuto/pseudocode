/*
 * XREFs of ApiSetResolveToHost
 * Callers:
 *     ?ResolveApiSetHost@@YAJPEAU_Win32kApiSet@@PEAX@Z
 * Callees:
 *     ApiSetpSearchForApiSet
 *     ApiSetResolveToHost_V7
 */

__int64 __fastcall ApiSetResolveToHost(
        __int64 a1,
        unsigned __int16 *a2,
        __int64 a3,
        char *a4,
        struct _UNICODE_STRING *a5)
{
  _DWORD *v6; // rbx
  char v8; // di
  __int64 v9; // rcx
  const WCHAR *v10; // rdx
  unsigned __int64 v11; // rax
  unsigned int v12; // eax
  _WORD *v13; // rcx
  unsigned __int16 v14; // ax
  __int64 v15; // rax
  __int64 v16; // rcx

  v6 = (_DWORD *)a1;
  if ( *(_BYTE *)a1 == 7 )
  {
    return ApiSetResolveToHost_V7(a1, a2, a3, a4, a5);
  }
  if ( *(_DWORD *)a1 == 6 && (*(_DWORD *)(a1 + 8) & 4) != 0 )
  {
    a1 += 28LL;
    if ( *(_BYTE *)a1 == 7 )
    {
      return ApiSetResolveToHost_V7(a1, a2, a3, a4, a5);
    }
  }
  v8 = 0;
  *a5 = 0LL;
  v9 = *a2;
  if ( (unsigned int)v9 >= 8 )
  {
    v10 = (const WCHAR *)*((_QWORD *)a2 + 1);
    v11 = *(_QWORD *)v10 & 0xFFFFFFDFFFDFFFDFuLL;
    if ( v11 == 0x2D004900500041LL || v11 == 0x2D005400580045LL )
    {
      v12 = v9;
      v13 = (_WORD *)((char *)v10 + v9);
      do
      {
        if ( v12 <= 1 )
        {
          break;
        }
        v12 -= 2;
        --v13;
      }
      while ( *v13 != 45 );
      v14 = (unsigned __int16)v12 >> 1;
      if ( v14 )
      {
        v15 = ApiSetpSearchForApiSet(v6, v10, v14);
        if ( v15 )
        {
          if ( *(_DWORD *)(v15 + 20) )
          {
            v16 = *(unsigned int *)(v15 + 16);
            v8 = 1;
            a5->Buffer = (PWCH)((char *)v6 + *(unsigned int *)((char *)v6 + v16 + 12));
            a5->MaximumLength = *(_WORD *)((char *)v6 + v16 + 16);
            a5->Length = *(_WORD *)((char *)v6 + v16 + 16);
          }
        }
      }
    }
  }
  *a4 = v8;
  return 0LL;
}
