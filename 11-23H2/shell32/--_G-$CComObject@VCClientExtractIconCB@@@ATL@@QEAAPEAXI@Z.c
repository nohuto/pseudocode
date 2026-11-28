/*
 * XREFs of ??_G?$CComObject@VCClientExtractIconCB@@@ATL@@QEAAPEAXI@Z @ 0x1804B4DDC
 * Callers:
 *     ?Release@?$CComObject@VCClientExtractIconCB@@@ATL@@UEAAKXZ @ 0x1804B5DE0 (-Release@-$CComObject@VCClientExtractIconCB@@@ATL@@UEAAKXZ.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF474 (--3@YAXPEAX_K@Z.c)
 */

_DWORD *__fastcall ATL::CComObject<CClientExtractIconCB>::`scalar deleting destructor'(_DWORD *a1)
{
  a1[2] = 1;
  *(_QWORD *)a1 = &ATL::CComObject<CClientExtractIconCB>::`vftable';
  _InterlockedDecrement(&dword_180827B18);
  operator delete(a1);
  return a1;
}
