/*
 * XREFs of ??_G?$_Ref_count@VCHandWritingData@@@std@@UEAAPEAXI@Z @ 0x1800E51A0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000F124 (--3@YAXPEAX_K@Z.c)
 */

void *__fastcall std::_Ref_count<CHandWritingData>::`scalar deleting destructor'(void *a1, char a2)
{
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
