/*
 * XREFs of UserSetFont
 * Callers:
 *     SetIconMetrics
 *     xxxSetNCFonts
 * Callees:
 *     CreateFontFromUserProfile
 *     GreMarkDeletableFont
 */

struct HLFONT__ *__fastcall UserSetFont(struct _UNICODE_STRING *a1, _DWORD *a2, unsigned int a3, struct HLFONT__ **a4)
{
  struct HLFONT__ *result; // rax
  struct HLFONT__ *v6; // rdi

  result = CreateFontFromUserProfile(a1, a2, a3);
  v6 = result;
  if ( result )
  {
    if ( *a4
      && *a4 != *(struct HLFONT__ **)(GetSessionDpiServerInfo() + 24)
      && *a4 != *(struct HLFONT__ **)(Get96DpiServerInfo() + 24) )
    {
      GreMarkDeletableFont(*a4);
      GreDeleteObject((__int64)*a4);
    }
    *a4 = v6;
    return (struct HLFONT__ *)1;
  }
  return result;
}
