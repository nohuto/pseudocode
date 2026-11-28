/*
 * XREFs of ??1CCommandFolder@@EEAA@XZ @ 0x1804456C0
 * Callers:
 *     ??_ECCommandFolder@@EEAAPEAXI@Z @ 0x180445844 (--_ECCommandFolder@@EEAAPEAXI@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x180002B10 (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z @ 0x1800BD7F4 (--$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z.c)
 *     ??1?$CItemIDFactory@UPCSETTINGIDL@@$0IELBKKHM@@@MEAA@XZ @ 0x1802C7B48 (--1-$CItemIDFactory@UPCSETTINGIDL@@$0IELBKKHM@@@MEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CCommandFolder::~CCommandFolder(CCommandFolder *this)
{
  void *v2; // rcx
  unsigned __int64 v3; // rsi
  __int64 v4; // rdi

  *(_QWORD *)this = &CCommandFolder::`vftable'{for `IShellFolder2'};
  *((_QWORD *)this + 1) = &CCommandFolder::`vftable'{for `IPersistFolder2'};
  *((_QWORD *)this + 2) = &CCommandFolder::`vftable'{for `IContextMenuCB'};
  *((_QWORD *)this + 3) = &CCommandFolder::`vftable'{for `CObjectWithSite'};
  *((_QWORD *)this + 5) = &CCommandFolder::`vftable'{for `CItemIDFactory<COMMANDITEM,117842473>'};
  CoTaskMemFree(*((LPVOID *)this + 8));
  v2 = (void *)*((_QWORD *)this + 9);
  if ( v2 )
  {
    v3 = 0LL;
    if ( *((_QWORD *)this + 10) )
    {
      v4 = 0LL;
      do
      {
        ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)(v4 + *((_QWORD *)this + 9)));
        ++v3;
        v4 += 16LL;
      }
      while ( v3 < *((_QWORD *)this + 10) );
      v2 = (void *)*((_QWORD *)this + 9);
    }
    CoTaskMemFree(v2);
    *((_QWORD *)this + 9) = 0LL;
  }
  *((_QWORD *)this + 10) = 0LL;
  *((_QWORD *)this + 12) = 0LL;
  CItemIDFactory<PCSETTINGIDL,2226236028>::~CItemIDFactory<PCSETTINGIDL,2226236028>((_QWORD *)this + 5);
  *((_QWORD *)this + 3) = &CObjectWithSite::`vftable';
  SafeRelease<IUnknown>((__int64 *)this + 4);
}
