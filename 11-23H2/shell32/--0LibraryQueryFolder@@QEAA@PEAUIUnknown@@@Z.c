/*
 * XREFs of ??0LibraryQueryFolder@@QEAA@PEAUIUnknown@@@Z @ 0x18027DFB4
 * Callers:
 *     LibraryQueryFolder_CreateInstance @ 0x1802886A0 (LibraryQueryFolder_CreateInstance.c)
 * Callees:
 *     ??0?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1800BD1E0 (--0-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 */

LibraryQueryFolder *__fastcall LibraryQueryFolder::LibraryQueryFolder(LibraryQueryFolder *this, struct IUnknown *a2)
{
  struct IUnknown *v3; // rax
  LibraryQueryFolder *result; // rax

  v3 = (struct IUnknown *)((char *)this + 8);
  *((_DWORD *)this + 4) = 1;
  *((_QWORD *)this + 1) = &CAggregatedUnknown::CUnkInner::`vftable';
  if ( a2 )
    v3 = a2;
  *((_QWORD *)this + 5) = 0LL;
  *((_QWORD *)this + 24) = 0LL;
  *((_QWORD *)this + 25) = 0LL;
  *((_QWORD *)this + 3) = v3;
  *(_QWORD *)this = &LibraryQueryFolder::`vftable'{for `CAggregatedUnknown'};
  *((_QWORD *)this + 4) = &LibraryQueryFolder::`vftable'{for `CItemIDFactory<LIBRARYQUERY,4206936908>'};
  *((_QWORD *)this + 6) = &LibraryQueryFolder::`vftable'{for `IAliasedNamespace'};
  *((_QWORD *)this + 7) = &LibraryQueryFolder::`vftable'{for `IExplorerPaneVisibility'};
  *((_QWORD *)this + 8) = &LibraryQueryFolder::`vftable'{for `IFolderType'};
  *((_QWORD *)this + 9) = &LibraryQueryFolder::`vftable'{for `IFolderViewCapabilities'};
  *((_QWORD *)this + 10) = &LibraryQueryFolder::`vftable'{for `IFolderViewCapabilities2'};
  *((_QWORD *)this + 11) = &LibraryQueryFolder::`vftable'{for `IFolderWithSearchRoot'};
  *((_QWORD *)this + 12) = &LibraryQueryFolder::`vftable'{for `INameSpaceTreeControlFolderCapabilities'};
  *((_QWORD *)this + 13) = &LibraryQueryFolder::`vftable'{for `IObjectProvider'};
  *((_QWORD *)this + 14) = &LibraryQueryFolder::`vftable'{for `IObjectWithBackReferences'};
  *((_QWORD *)this + 15) = &LibraryQueryFolder::`vftable'{for `IPersistFolder3'};
  *((_QWORD *)this + 16) = &LibraryQueryFolder::`vftable'{for `IPersistPropertyBag'};
  *((_QWORD *)this + 17) = &LibraryQueryFolder::`vftable'{for `IProviderResolver2'};
  *((_QWORD *)this + 18) = &LibraryQueryFolder::`vftable'{for `IShellFolder3'};
  *((_QWORD *)this + 19) = &LibraryQueryFolder::`vftable'{for `IThumbnailHandlerFactory'};
  *((_QWORD *)this + 20) = &LibraryQueryFolder::`vftable'{for `ITranslateShellChangeNotify'};
  *((_QWORD *)this + 21) = &LibraryQueryFolder::`vftable'{for `IUpdateIDList'};
  *((_QWORD *)this + 22) = &LibraryQueryFolder::`vftable'{for `ISearchFolderNotifyPriv'};
  *((_QWORD *)this + 23) = &LibraryQueryFolder::`vftable'{for `IDBFolderPriv'};
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((_QWORD *)this + 26);
  *((_QWORD *)this + 27) = 0LL;
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((_QWORD *)this + 28);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((_QWORD *)this + 29);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((_QWORD *)this + 30);
  *((_DWORD *)this + 62) = 0;
  result = this;
  *((_DWORD *)this + 63) = 0;
  *((_DWORD *)this + 64) = 0;
  *((_DWORD *)this + 65) = 0;
  return result;
}
