/*
 * XREFs of ??1?$CComAggObject@VCTaskbandPin@@@ATL@@QEAA@XZ @ 0x18049EBC4
 * Callers:
 *     ??_G?$CComAggObject@VCTaskbandPin@@@ATL@@QEAAPEAXI@Z @ 0x18049EC20 (--_G-$CComAggObject@VCTaskbandPin@@@ATL@@QEAAPEAXI@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall ATL::CComAggObject<CTaskbandPin>::~CComAggObject<CTaskbandPin>(__int64 a1)
{
  *(_DWORD *)(a1 + 8) = 1;
  *(_QWORD *)a1 = &ATL::CComAggObject<CTaskbandPin>::`vftable';
  _InterlockedDecrement(&dword_180827B08);
  CPinnedList::~CPinnedList((LPVOID *)(a1 + 16));
}
