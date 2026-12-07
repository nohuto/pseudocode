/*
 * XREFs of ?AddIfUnique@CNameList@CFONProps@@QEAAHPEBD@Z
 * Callers:
 *     ?_ReadFontDirEntry@CFONProps@@AEAAJPEAXKK@Z
 * Callees:
 *     _DupAnsiToWide
 */

__int64 __fastcall CFONProps::CNameList::AddIfUnique(CFONProps::CNameList *this, const char *a2)
{
  __int64 v3; // rax
  __int64 v4; // rcx
  __int64 v5; // rdi
  int v6; // eax
  __int64 result; // rax

  if ( a2 )
  {
    v3 = *((unsigned int *)this + 32);
    if ( (unsigned int)v3 < 0x10 && (int)DupAnsiToWide(a2, (void **)this + v3) >= 0 )
    {
      LODWORD(v4) = *((_DWORD *)this + 32);
      v5 = 0LL;
      if ( !(_DWORD)v4 )
      {
LABEL_7:
        result = 1LL;
        *((_DWORD *)this + 32) = v4 + 1;
        return result;
      }
      while ( 1 )
      {
        v6 = StrCmpW(*((PCWSTR *)this + v5), *((PCWSTR *)this + (unsigned int)v4));
        v4 = *((unsigned int *)this + 32);
        if ( !v6 )
        {
          break;
        }
        v5 = (unsigned int)(v5 + 1);
        if ( (unsigned int)v5 >= (unsigned int)v4 )
        {
          goto LABEL_7;
        }
      }
      CoTaskMemFree(*((LPVOID *)this + v4));
    }
  }
  return 0LL;
}
