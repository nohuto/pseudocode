/*
 * XREFs of ?IsNamespaceUri@CUnmappedXmlAttrib@@QEBA_NPEBG@Z @ 0x1805ABAC4
 * Callers:
 *     ?GetNamespaceUriFromAttribute@CXmlElement@@QEAAPEBGPEBG@Z @ 0x1805AA4DC (-GetNamespaceUriFromAttribute@CXmlElement@@QEAAPEBGPEBG@Z.c)
 * Callees:
 *     <none>
 */

char __fastcall CUnmappedXmlAttrib::IsNamespaceUri(CUnmappedXmlAttrib *this, const unsigned __int16 *a2)
{
  char v3; // bl
  const WCHAR *v4; // rdx

  v3 = 0;
  v4 = (const WCHAR *)*((_QWORD *)this + 1);
  if ( v4 )
  {
    if ( a2 && *a2 && !StrCmpIW(L"xmlns", v4) )
      return StrCmpIW(*((PCWSTR *)this + 2), a2) == 0;
  }
  else if ( !a2 || !*a2 )
  {
    return StrCmpIW(L"xmlns", *((PCWSTR *)this + 2)) == 0;
  }
  return v3;
}
