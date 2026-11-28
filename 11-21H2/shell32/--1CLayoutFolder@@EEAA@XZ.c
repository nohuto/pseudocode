/*
 * XREFs of ??1CLayoutFolder@@EEAA@XZ @ 0x180365878
 * Callers:
 *     ??_GCLayoutFolder@@EEAAPEAXI@Z @ 0x180365B10 (--_GCLayoutFolder@@EEAAPEAXI@Z.c)
 * Callees:
 *     DPA_DestroyCallback @ 0x180075050 (DPA_DestroyCallback.c)
 *     DPA_Destroy @ 0x180075118 (DPA_Destroy.c)
 *     ??$SafeRelease@UIStream@@@@YAXPEAPEAUIStream@@@Z @ 0x1800B46A4 (--$SafeRelease@UIStream@@@@YAXPEAPEAUIStream@@@Z.c)
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z @ 0x1800BD7F4 (--$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z.c)
 *     ??$SafeRelease@UINamedPropertyStore@@@@YAXPEAPEAUINamedPropertyStore@@@Z @ 0x1800E64C4 (--$SafeRelease@UINamedPropertyStore@@@@YAXPEAPEAUINamedPropertyStore@@@Z.c)
 *     ??1?$CItemIDFactory@UPCSETTINGIDL@@$0IELBKKHM@@@MEAA@XZ @ 0x1802C7B48 (--1-$CItemIDFactory@UPCSETTINGIDL@@$0IELBKKHM@@@MEAA@XZ.c)
 *     ??$SafeRelease@UIXMLDOMElement@@@@YAXPEAPEAUIXMLDOMElement@@@Z @ 0x180365560 (--$SafeRelease@UIXMLDOMElement@@@@YAXPEAPEAUIXMLDOMElement@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CLayoutFolder::~CLayoutFolder(CLayoutFolder *this)
{
  struct _DPA *v2; // rcx
  struct _DPA *v3; // rcx

  *(_QWORD *)this = &CLayoutFolder::`vftable'{for `CObjectWithSite'};
  *((_QWORD *)this + 2) = &CLayoutFolder::`vftable'{for `CItemIDFactory<NSITEM,3203132928>'};
  *((_QWORD *)this + 4) = &CLayoutFolder::`vftable'{for `IPersistFolder2'};
  *((_QWORD *)this + 5) = &CLayoutFolder::`vftable'{for `IShellFolder2'};
  *((_QWORD *)this + 6) = &CLayoutFolder::`vftable'{for `IPersistPropertyBag'};
  *((_QWORD *)this + 7) = &CLayoutFolder::`vftable'{for `IRootAndRelativeParsingFolder'};
  *((_QWORD *)this + 8) = &CLayoutFolder::`vftable'{for `IExplorerPaneVisibility'};
  *((_QWORD *)this + 9) = &CLayoutFolder::`vftable'{for `ISearchBoxSettings'};
  *((_QWORD *)this + 10) = &CLayoutFolder::`vftable'{for `IPageInputParams'};
  CoTaskMemFree(*((LPVOID *)this + 13));
  CoTaskMemFree(*((LPVOID *)this + 357));
  SafeRelease<IXMLDOMElement>((__int64 *)this + 80);
  SafeRelease<IStream>((__int64 *)this + 90);
  SafeRelease<INamedPropertyStore>((__int64 *)this + 358);
  v2 = (struct _DPA *)*((_QWORD *)this + 12);
  if ( v2 )
  {
    DPA_DestroyCallback(v2, (PFNDAENUMCALLBACK)DPA_DeleteCB<CLayoutFolderChild>, 0LL);
    *((_QWORD *)this + 12) = 0LL;
  }
  CoTaskMemFree(*((LPVOID *)this + 352));
  CoTaskMemFree(*((LPVOID *)this + 353));
  CoTaskMemFree(*((LPVOID *)this + 81));
  CoTaskMemFree(*((LPVOID *)this + 82));
  CoTaskMemFree(*((LPVOID *)this + 83));
  CoTaskMemFree(*((LPVOID *)this + 84));
  v3 = (struct _DPA *)*((_QWORD *)this + 12);
  if ( v3 )
  {
    DPA_DestroyCallback(
      v3,
      (PFNDAENUMCALLBACK)CDPA_Base<CLayoutFolderChild,CTContainer_PolicyUnOwned<CLayoutFolderChild>>::_StandardDestroyCB,
      0LL);
    *((_QWORD *)this + 12) = 0LL;
    DPA_Destroy(0LL);
    *((_QWORD *)this + 12) = 0LL;
  }
  CItemIDFactory<PCSETTINGIDL,2226236028>::~CItemIDFactory<PCSETTINGIDL,2226236028>((_QWORD *)this + 2);
  *(_QWORD *)this = &CObjectWithSite::`vftable';
  SafeRelease<IUnknown>((__int64 *)this + 1);
}
