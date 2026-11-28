/*
 * XREFs of ??0?$CComObject@VCTaskbandPin@@@ATL@@QEAA@PEAX@Z @ 0x180096098
 * Callers:
 *     CTaskbandPin_CreateInstance @ 0x180095FE0 (CTaskbandPin_CreateInstance.c)
 * Callees:
 *     ??0CTaskbandPin@@QEAA@XZ @ 0x180096114 (--0CTaskbandPin@@QEAA@XZ.c)
 */

CTaskbandPin *__fastcall ATL::CComObject<CTaskbandPin>::CComObject<CTaskbandPin>(CTaskbandPin *a1)
{
  CTaskbandPin::CTaskbandPin(a1);
  *(_QWORD *)a1 = &ATL::CComObject<CTaskbandPin>::`vftable'{for `IShellExtInit'};
  *((_QWORD *)a1 + 1) = &ATL::CComObject<CTaskbandPin>::`vftable'{for `IContextMenu'};
  *((_QWORD *)a1 + 2) = &ATL::CComObject<CTaskbandPin>::`vftable'{for `IFlexibleTaskbarPinnedList'};
  *((_QWORD *)a1 + 3) = &ATL::CComObject<CTaskbandPin>::`vftable'{for `IPinnedList3'};
  *((_QWORD *)a1 + 4) = &ATL::CComObject<CTaskbandPin>::`vftable'{for `IPinnedListTombstones'};
  *((_QWORD *)a1 + 5) = &ATL::CComObject<CTaskbandPin>::`vftable'{for `IExplorerCommand'};
  *((_QWORD *)a1 + 6) = &ATL::CComObject<CTaskbandPin>::`vftable'{for `CObjectWithSite'};
  *((_QWORD *)a1 + 13) = &ATL::CComObject<CTaskbandPin>::`vftable';
  _InterlockedIncrement(&dword_180827B08);
  return a1;
}
