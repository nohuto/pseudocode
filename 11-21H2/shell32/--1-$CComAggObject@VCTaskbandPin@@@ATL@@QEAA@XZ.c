/*
 * XREFs of ??1?$CComAggObject@VCTaskbandPin@@@ATL@@QEAA@XZ @ 0x180418DB4
 * Callers:
 *     ??_G?$CComAggObject@VCTaskbandPin@@@ATL@@QEAAPEAXI@Z @ 0x180418E10 (--_G-$CComAggObject@VCTaskbandPin@@@ATL@@QEAAPEAXI@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall ATL::CComAggObject<CTaskbandPin>::~CComAggObject<CTaskbandPin>(__int64 a1)
{
  *(_DWORD *)(a1 + 8) = 1;
  *(_QWORD *)a1 = &ATL::CComAggObject<CTaskbandPin>::`vftable';
  _InterlockedDecrement(&dword_1807585F8);
  CPinnedList::~CPinnedList((LPVOID *)(a1 + 16));
}
