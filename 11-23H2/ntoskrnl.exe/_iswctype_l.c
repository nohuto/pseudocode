/*
 * XREFs of _iswctype_l
 * Callers:
 *     wcstoxlX
 *     wcstoxq
 * Callees:
 *     <none>
 */

int __cdecl iswctype_l(wint_t C, wctype_t Type, _locale_t Locale)
{
  if ( C >= 0x100u )
  {
    return 0;
  }
  else
  {
    return Type & (*pwctype)[C];
  }
}
