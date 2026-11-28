/*
 * XREFs of ??0CStartMenuPin@@QEAA@XZ @ 0x180059E4C
 * Callers:
 *     ??0?$CComObject@VCStartMenuPin@@@ATL@@QEAA@PEAX@Z @ 0x180059DD0 (--0-$CComObject@VCStartMenuPin@@@ATL@@QEAA@PEAX@Z.c)
 *     ??0?$CComAggObject@VCStartMenuPin@@@ATL@@QEAA@PEAX@Z @ 0x180408500 (--0-$CComAggObject@VCStartMenuPin@@@ATL@@QEAA@PEAX@Z.c)
 * Callees:
 *     memset_0 @ 0x1800F02D8 (memset_0.c)
 */

CStartMenuPin *__fastcall CStartMenuPin::CStartMenuPin(CStartMenuPin *this)
{
  memset_0(this, 0, 0x68uLL);
  *((_QWORD *)this + 7) = 0LL;
  *((_DWORD *)this + 16) = 0;
  *(_QWORD *)this = &CStartMenuPin::`vftable'{for `IShellExtInit'};
  *((_QWORD *)this + 1) = &CTaskbandPin::`vftable'{for `IContextMenu'};
  *((_QWORD *)this + 2) = &CTaskbandPin::`vftable'{for `IFlexibleTaskbarPinnedList'};
  *((_QWORD *)this + 3) = &CStartMenuPin::`vftable'{for `IPinnedList3'};
  *((_QWORD *)this + 4) = &CTaskbandPin::`vftable'{for `IPinnedListTombstones'};
  *((_QWORD *)this + 5) = &CTaskbandPin::`vftable'{for `IExplorerCommand'};
  *((_QWORD *)this + 6) = &CStartMenuPin::`vftable'{for `CObjectWithSite'};
  *((_QWORD *)this + 13) = &CStartMenuPin::`vftable';
  return this;
}
