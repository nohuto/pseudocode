/*
 * XREFs of ??1?$CComObject@VCStartMenuPin@@@ATL@@UEAA@XZ
 * Callers:
 *     ??_E?$CComObject@VCStartMenuPin@@@ATL@@UEAAPEAXI@Z
 * Callees:
 *     ??1CPinnedList@@UEAA@XZ
 */

void __fastcall ATL::CComObject<CStartMenuPin>::~CComObject<CStartMenuPin>(LPVOID *this)
{
  *((_DWORD *)this + 16) = 1;
  *this = &ATL::CComObject<CStartMenuPin>::`vftable'{for `IShellExtInit'};
  this[1] = &ATL::CComObject<CStartMenuPin>::`vftable'{for `IContextMenu'};
  this[2] = &ATL::CComObject<CStartMenuPin>::`vftable'{for `IFlexibleTaskbarPinnedList'};
  this[3] = &ATL::CComObject<CStartMenuPin>::`vftable'{for `IPinnedList3'};
  this[4] = &ATL::CComObject<CStartMenuPin>::`vftable'{for `IPinnedListTombstones'};
  this[5] = &ATL::CComObject<CStartMenuPin>::`vftable'{for `IExplorerCommand'};
  this[6] = &ATL::CComObject<CStartMenuPin>::`vftable'{for `CObjectWithSite'};
  this[13] = &ATL::CComObject<CStartMenuPin>::`vftable';
  _InterlockedDecrement(&dword_180827B18);
  CPinnedList::~CPinnedList(this);
}
