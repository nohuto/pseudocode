/*
 * XREFs of CDeskHtmlProp_CreateInstance @ 0x1805EB640
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18007BDD0 (--2@YAPEAX_K@Z.c)
 *     ??0CDeskHtmlProp@@QEAA@XZ @ 0x1805EADDC (--0CDeskHtmlProp@@QEAA@XZ.c)
 *     ?Release@CDeskHtmlProp@@UEAAKXZ @ 0x1805EB440 (-Release@CDeskHtmlProp@@UEAAKXZ.c)
 */

__int64 __fastcall CDeskHtmlProp_CreateInstance(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // ebx
  CDeskHtmlProp *v6; // rax
  CDeskHtmlProp *v7; // rax
  CDeskHtmlProp *v8; // rdi

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = (CDeskHtmlProp *)operator new(0x50uLL);
  if ( v6 )
  {
    v7 = CDeskHtmlProp::CDeskHtmlProp(v6);
    v8 = v7;
    if ( v7 )
    {
      v5 = QISearch(v7, &stru_1806E2CD0, a2, a3);
      CDeskHtmlProp::Release(v8);
    }
  }
  return v5;
}
