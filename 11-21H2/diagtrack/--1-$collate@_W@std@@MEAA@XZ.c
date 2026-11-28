/*
 * XREFs of ??1?$collate@_W@std@@MEAA@XZ @ 0x1801D1DBC
 * Callers:
 *     ??_G?$collate@_W@std@@MEAAPEAXI@Z @ 0x1801D21C0 (--_G-$collate@_W@std@@MEAAPEAXI@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall std::collate<wchar_t>::~collate<wchar_t>(void **a1)
{
  *a1 = &std::collate<wchar_t>::`vftable';
  free(a1[3]);
  std::locale::facet::~facet((std::locale::facet *)a1);
}
