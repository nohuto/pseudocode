/*
 * XREFs of ??_G?$collate@_W@std@@MEAAPEAXI@Z @ 0x1801DDC20
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180168810 (--3@YAXPEAX_K@Z.c)
 *     ??1?$collate@_W@std@@MEAA@XZ @ 0x1801DD828 (--1-$collate@_W@std@@MEAA@XZ.c)
 */

void **__fastcall std::collate<wchar_t>::`scalar deleting destructor'(void **a1, char a2)
{
  std::collate<wchar_t>::~collate<wchar_t>(a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
