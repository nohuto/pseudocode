/*
 * XREFs of ??0CSimpleAppList@@QEAA@XZ @ 0x1802BBAC0
 * Callers:
 *     ??$CreateAndInit@VCSimpleAppList@@@DirectUI@@YAJPEAVElement@0@PEAKPEAPEAV10@@Z @ 0x1802BB93C (--$CreateAndInit@VCSimpleAppList@@@DirectUI@@YAJPEAVElement@0@PEAKPEAPEAV10@@Z.c)
 * Callees:
 *     <none>
 */

CSimpleAppList *__fastcall CSimpleAppList::CSimpleAppList(CSimpleAppList *this)
{
  DirectUI::ItemList::ItemList(this);
  *(_QWORD *)this = &CSimpleAppList::`vftable';
  *((_QWORD *)this + 25) = 0LL;
  *((_QWORD *)this + 26) = 0LL;
  *((_DWORD *)this + 54) = 0;
  *((_QWORD *)this + 28) = 0LL;
  *((_QWORD *)this + 29) = 0LL;
  *((_BYTE *)this + 240) = 0;
  *((_DWORD *)this + 61) = 0;
  return this;
}
