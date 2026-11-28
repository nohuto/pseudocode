/*
 * XREFs of ??1?$CComObject@VCTaskbandPin@@@ATL@@UEAA@XZ @ 0x18009C930
 * Callers:
 *     ??_G?$CComObject@VCTaskbandPin@@@ATL@@UEAAPEAXI@Z @ 0x18009C8F4 (--_G-$CComObject@VCTaskbandPin@@@ATL@@UEAAPEAXI@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall ATL::CComObject<CTaskbandPin>::~CComObject<CTaskbandPin>(__int64 a1)
{
  *(_DWORD *)(a1 + 64) = 1;
  *(_QWORD *)a1 = &ATL::CComObject<CTaskbandPin>::`vftable'{for `IShellExtInit'};
  *(_QWORD *)(a1 + 8) = &ATL::CComObject<CTaskbandPin>::`vftable'{for `IContextMenu'};
  *(_QWORD *)(a1 + 16) = &ATL::CComObject<CTaskbandPin>::`vftable'{for `IFlexibleTaskbarPinnedList'};
  *(_QWORD *)(a1 + 24) = &ATL::CComObject<CTaskbandPin>::`vftable'{for `IPinnedList3'};
  *(_QWORD *)(a1 + 32) = &ATL::CComObject<CTaskbandPin>::`vftable'{for `IPinnedListTombstones'};
  *(_QWORD *)(a1 + 40) = &ATL::CComObject<CTaskbandPin>::`vftable'{for `IExplorerCommand'};
  *(_QWORD *)(a1 + 48) = &ATL::CComObject<CTaskbandPin>::`vftable'{for `CObjectWithSite'};
  *(_QWORD *)(a1 + 104) = &ATL::CComObject<CTaskbandPin>::`vftable';
  _InterlockedDecrement(&dword_1807585F8);
  CPinnedList::~CPinnedList((CPinnedList *)a1);
}
