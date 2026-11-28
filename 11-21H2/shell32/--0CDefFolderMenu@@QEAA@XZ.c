/*
 * XREFs of ??0CDefFolderMenu@@QEAA@XZ @ 0x18009E394
 * Callers:
 *     SHCreateDefaultContextMenu @ 0x180030B60 (SHCreateDefaultContextMenu.c)
 *     SHELL32_SHCreateDefaultContextMenu @ 0x18009C340 (SHELL32_SHCreateDefaultContextMenu.c)
 *     CDefFolderMenu_CreateInstance @ 0x18027AEB0 (CDefFolderMenu_CreateInstance.c)
 * Callees:
 *     IDLData_InitializeClipboardFormats @ 0x18009E5D8 (IDLData_InitializeClipboardFormats.c)
 *     ??_L@YAXPEAX_K1P6AX0@Z2@Z @ 0x18010A288 (--_L@YAXPEAX_K1P6AX0@Z2@Z.c)
 *     memset_0 @ 0x18010AAA4 (memset_0.c)
 *     _CxxThrowException_0 @ 0x1801346F3 (_CxxThrowException_0.c)
 */

// Hidden C++ exception states: #wind=3
CDefFolderMenu *__fastcall CDefFolderMenu::CDefFolderMenu(CDefFolderMenu *this)
{
  char *v2; // rdi
  HANDLE ProcessHeap; // rax
  _QWORD *v4; // rax
  _QWORD pExceptionObject[5]; // [rsp+30h] [rbp-28h] BYREF

  *((_QWORD *)this + 1) = 0LL;
  *(_QWORD *)this = &CDefFolderMenu::`vftable'{for `CObjectWithSite'};
  *((_QWORD *)this + 2) = &CDefFolderMenu::`vftable'{for `IContextMenu3'};
  v2 = (char *)this + 24;
  *((_QWORD *)this + 3) = &CDefFolderMenu::`vftable'{for `IServiceProvider'};
  *((_QWORD *)this + 4) = &CDefFolderMenu::`vftable'{for `IObjectProvider'};
  *((_QWORD *)this + 5) = &CDefFolderMenu::`vftable'{for `IShellExtInit'};
  *((_QWORD *)this + 6) = &CDefFolderMenu::`vftable'{for `IObjectWithSelection'};
  *((_QWORD *)this + 7) = &CDefFolderMenu::`vftable'{for `IOleWindow'};
  *((_QWORD *)this + 8) = &CDefFolderMenu::`vftable'{for `IDefaultFolderMenuInitialize'};
  *((_QWORD *)this + 9) = &CDefFolderMenu::`vftable'{for `IVerbStateTaskCallBack'};
  *((_QWORD *)this + 10) = &CDefFolderMenu::`vftable'{for `IContextMenuBaseInfo'};
  *((_QWORD *)this + 11) = &CDefFolderMenu::`vftable'{for `IContextMenuForProgInvoke'};
  *((_QWORD *)this + 12) = &CDefFolderMenu::`vftable'{for `IDefaultFolderMenuGetStateFromWrapperInstances'};
  *((_DWORD *)this + 26) = 1;
  *((_QWORD *)this + 14) = 0LL;
  *((_QWORD *)this + 15) = 0LL;
  *((_QWORD *)this + 16) = 0LL;
  *((_QWORD *)this + 17) = 0LL;
  *((_DWORD *)this + 36) = 0;
  *((_QWORD *)this + 19) = 0LL;
  *((_QWORD *)this + 20) = 0LL;
  *((_QWORD *)this + 21) = 0LL;
  *((_QWORD *)this + 22) = 0LL;
  *((_QWORD *)this + 23) = 0LL;
  *((_DWORD *)this + 48) = -1;
  *((_BYTE *)this + 196) = 0;
  *((_QWORD *)this + 25) = 0LL;
  *((_QWORD *)this + 26) = 0LL;
  *((_QWORD *)this + 27) = 0LL;
  *((_QWORD *)this + 28) = 0LL;
  *((_QWORD *)this + 29) = 0LL;
  *((_DWORD *)this + 60) = 0;
  *((_QWORD *)this + 31) = 0LL;
  *((_DWORD *)this + 66) = 0;
  `eh vector constructor iterator'(
    (char *)this + 784,
    8uLL,
    0x40uLL,
    (void (*)(void *))wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>,
    (void (*)(void *))ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>);
  *((_QWORD *)this + 162) = 0LL;
  *((_QWORD *)this + 163) = 0LL;
  *((_QWORD *)this + 164) = 0LL;
  *((_QWORD *)this + 165) = 0LL;
  *((_QWORD *)this + 166) = 0LL;
  *((_DWORD *)this + 339) = 0;
  *((_QWORD *)this + 170) = 0LL;
  *((_QWORD *)this + 171) = 0LL;
  *((_QWORD *)this + 172) = 0LL;
  *((_QWORD *)this + 173) = 0LL;
  *((_QWORD *)this + 174) = 0LL;
  ProcessHeap = GetProcessHeap();
  v4 = HeapAlloc(ProcessHeap, 8u, 0x28uLL);
  if ( !v4 )
  {
    pExceptionObject[2] = 0LL;
    pExceptionObject[1] = "bad allocation";
    pExceptionObject[0] = &std::bad_alloc::`vftable';
    throw (std::bad_alloc *)pExceptionObject;
  }
  *v4 = &CSafeServiceSite::`vftable'{for `IServiceProvider'};
  v4[1] = &CSafeServiceSite::`vftable'{for `IObjectWithSite'};
  v4[2] = &CSafeServiceSite::`vftable'{for `IOleWindow'};
  *((_DWORD *)v4 + 6) = 1;
  *((_QWORD *)this + 32) = v4;
  v4[4] = v2;
  *(_OWORD *)((char *)this + 1336) = 0LL;
  *((_DWORD *)this + 338) = 0;
  memset_0((char *)this + 272, 0, 0x200uLL);
  IDLData_InitializeClipboardFormats();
  return this;
}
