/*
 * XREFs of ?GetTitle@CFONProps@@UEAAJPEAUtagPROPVARIANT@@@Z @ 0x1804CB050
 * Callers:
 *     <none>
 * Callees:
 *     ?ConcatenateStringArray@CFontProps@@SAJPEAPEAGKPEAUtagPROPVARIANT@@@Z @ 0x1804CAD20 (-ConcatenateStringArray@CFontProps@@SAJPEAPEAGKPEAUtagPROPVARIANT@@@Z.c)
 */

HRESULT __fastcall CFONProps::GetTitle(CFONProps *this, struct tagPROPVARIANT *a2)
{
  char *v2; // rcx
  HRESULT result; // eax
  unsigned int v5; // edx

  v2 = (char *)this + 8;
  result = -2147024809;
  v5 = *((_DWORD *)v2 + 32);
  if ( v5 <= 0x10 )
    return CFontProps::ConcatenateStringArray((BYTE *)v2, v5, a2);
  return result;
}
