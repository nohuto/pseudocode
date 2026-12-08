/*
 * XREFs of UserSetFont
 * Callers:
 *     SetIconMetrics
 *     xxxSetNCFonts
 * Callees:
 *     CreateFontFromUserProfile
 *     GreMarkDeletableFont
 */

struct HLFONT__ *UserSetFont(struct _UNICODE_STRING *a1, _DWORD *a2, unsigned int a3, struct HLFONT__ **a4, ...)
{
  struct HLFONT__ *result; // rax
  __int64 v6; // rcx
  struct HLFONT__ *v7; // rdi

  result = CreateFontFromUserProfile(a1, (struct tagLOGFONTW *)a2, a3);
  v7 = result;
  if ( result )
  {
    if ( *a4
      && *a4 != *(struct HLFONT__ **)(GetSessionDpiServerInfo(v6) + 24)
      && *a4 != *(struct HLFONT__ **)(Get96DpiServerInfo() + 24) )
    {
      GreMarkDeletableFont(*a4);
      GreDeleteObject((__int64)*a4);
    }
    *a4 = v7;
    return (struct HLFONT__ *)1;
  }
  return result;
}
