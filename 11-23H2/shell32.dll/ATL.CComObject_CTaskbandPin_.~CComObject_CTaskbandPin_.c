/*
 * XREFs of ??1?$CComObject@VCTaskbandPin@@@ATL@@UEAA@XZ
 * Callers:
 *     ??_G?$CComObject@VCTaskbandPin@@@ATL@@UEAAPEAXI@Z
 * Callees:
 *     ??1CPinnedList@@UEAA@XZ
 */

void __fastcall ATL::CComObject<CTaskbandPin>::~CComObject<CTaskbandPin>(LPVOID *this)
{
  *((_DWORD *)this + 16) = 1;
  *this = &ATL::CComObject<CTaskbandPin>::`vftable'{for `IShellExtInit'};
  this[1] = &ATL::CComObject<CTaskbandPin>::`vftable'{for `IContextMenu'};
  this[2] = &ATL::CComObject<CTaskbandPin>::`vftable'{for `IFlexibleTaskbarPinnedList'};
  this[3] = &ATL::CComObject<CTaskbandPin>::`vftable'{for `IPinnedList3'};
  this[4] = &ATL::CComObject<CTaskbandPin>::`vftable'{for `IPinnedListTombstones'};
  this[5] = &ATL::CComObject<CTaskbandPin>::`vftable'{for `IExplorerCommand'};
  this[6] = &ATL::CComObject<CTaskbandPin>::`vftable'{for `CObjectWithSite'};
  this[13] = &ATL::CComObject<CTaskbandPin>::`vftable';
  _InterlockedDecrement(&dword_180827B18);
  CPinnedList::~CPinnedList(this);
}
