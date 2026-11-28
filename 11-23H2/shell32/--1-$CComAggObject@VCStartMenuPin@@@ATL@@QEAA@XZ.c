/*
 * XREFs of ??1?$CComAggObject@VCStartMenuPin@@@ATL@@QEAA@XZ @ 0x180407D8C
 * Callers:
 *     ??_G?$CComAggObject@VCStartMenuPin@@@ATL@@QEAAPEAXI@Z @ 0x180407DB4 (--_G-$CComAggObject@VCStartMenuPin@@@ATL@@QEAAPEAXI@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall ATL::CComAggObject<CStartMenuPin>::~CComAggObject<CStartMenuPin>(__int64 a1)
{
  *(_DWORD *)(a1 + 8) = 1;
  *(_QWORD *)a1 = &ATL::CComAggObject<CStartMenuPin>::`vftable';
  _InterlockedDecrement(&dword_180827B18);
  CPinnedList::~CPinnedList((LPVOID *)(a1 + 16));
}
