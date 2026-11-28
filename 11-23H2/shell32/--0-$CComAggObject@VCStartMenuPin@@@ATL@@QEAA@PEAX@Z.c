/*
 * XREFs of ??0?$CComAggObject@VCStartMenuPin@@@ATL@@QEAA@PEAX@Z @ 0x180407CE0
 * Callers:
 *     ?CreateInstance@?$CComCreator@V?$CComAggObject@VCStartMenuPin@@@ATL@@@ATL@@SAJPEAXAEBU_GUID@@PEAPEAX@Z @ 0x180407E64 (-CreateInstance@-$CComCreator@V-$CComAggObject@VCStartMenuPin@@@ATL@@@ATL@@SAJPEAXAEBU_GUID@@PEA.c)
 * Callees:
 *     ??0CStartMenuPin@@QEAA@XZ @ 0x18005AE4C (--0CStartMenuPin@@QEAA@XZ.c)
 */

__int64 __fastcall ATL::CComAggObject<CStartMenuPin>::CComAggObject<CStartMenuPin>(__int64 a1, __int64 a2)
{
  *(_DWORD *)(a1 + 8) = 0;
  *(_QWORD *)a1 = &ATL::CComAggObject<CStartMenuPin>::`vftable';
  CStartMenuPin::CStartMenuPin((CStartMenuPin *)(a1 + 16));
  *(_QWORD *)(a1 + 80) = a2;
  *(_QWORD *)(a1 + 16) = &ATL::CComContainedObject<CStartMenuPin>::`vftable'{for `IShellExtInit'};
  *(_QWORD *)(a1 + 24) = &ATL::CComContainedObject<CStartMenuPin>::`vftable'{for `IContextMenu'};
  *(_QWORD *)(a1 + 32) = &ATL::CComContainedObject<CStartMenuPin>::`vftable'{for `IFlexibleTaskbarPinnedList'};
  *(_QWORD *)(a1 + 40) = &ATL::CComContainedObject<CStartMenuPin>::`vftable'{for `IPinnedList3'};
  *(_QWORD *)(a1 + 48) = &ATL::CComContainedObject<CStartMenuPin>::`vftable'{for `IPinnedListTombstones'};
  *(_QWORD *)(a1 + 56) = &ATL::CComContainedObject<CStartMenuPin>::`vftable'{for `IExplorerCommand'};
  *(_QWORD *)(a1 + 64) = &ATL::CComContainedObject<CStartMenuPin>::`vftable'{for `CObjectWithSite'};
  *(_QWORD *)(a1 + 120) = &ATL::CComContainedObject<CStartMenuPin>::`vftable';
  _InterlockedIncrement(&dword_180827B18);
  return a1;
}
