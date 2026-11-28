/*
 * XREFs of ??1CDefFolderMenu@@EEAA@XZ @ 0x18009D188
 * Callers:
 *     ?Release@CDefFolderMenu@@UEAAKXZ @ 0x18009D140 (-Release@CDefFolderMenu@@UEAAKXZ.c)
 *     ??_ECDefFolderMenu@@EEAAPEAXI@Z @ 0x180277470 (--_ECDefFolderMenu@@EEAAPEAXI@Z.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x18006F988 (ResultFromKnownLastError.c)
 *     DSA_GetItemPtr @ 0x18009D820 (DSA_GetItemPtr.c)
 *     DSA_Destroy @ 0x18009F83C (DSA_Destroy.c)
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z @ 0x180109A24 (--_M@YAXPEAX_K1P6AX0@Z@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall CDefFolderMenu::~CDefFolderMenu(CDefFolderMenu *this)
{
  __int64 v2; // rax
  volatile signed __int32 *v3; // rcx
  IUnknown *v4; // rcx
  __int64 v5; // rdi
  int i; // esi
  IUnknown **ItemPtr; // rax
  IUnknown **v8; // r14
  IUnknown *v9; // rcx
  void *v10; // rsi
  HANDLE ProcessHeap; // rax
  __int64 v12; // rcx
  __int64 v13; // rcx
  __int64 v14; // rcx
  __int64 v15; // rcx
  __int64 v16; // rcx
  __int64 v17; // rcx
  unsigned int j; // edi
  unsigned int v19; // eax
  void *v20; // rsi
  LPVOID *v21; // rdi
  __int64 v22; // rbp
  void *v23; // rcx
  void *v24; // rcx
  unsigned __int64 k; // rdi
  __int64 v26; // rcx

  *(_QWORD *)this = &CDefFolderMenu::`vftable'{for `CObjectWithSite'};
  *((_QWORD *)this + 2) = &CDefFolderMenu::`vftable'{for `IContextMenu3'};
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
  v2 = *((_QWORD *)this + 32);
  if ( v2 )
  {
    *(_QWORD *)(v2 + 32) = 0LL;
    v3 = (volatile signed __int32 *)*((_QWORD *)this + 32);
    if ( _InterlockedExchangeAdd(v3 + 6, 0xFFFFFFFF) == 1 )
    {
      if ( v3 )
      {
        *(_QWORD *)v3 = &CSafeServiceSite::`vftable'{for `IServiceProvider'};
        *((_QWORD *)v3 + 1) = &CSafeServiceSite::`vftable'{for `IObjectWithSite'};
        *((_QWORD *)v3 + 2) = &CSafeServiceSite::`vftable'{for `IOleWindow'};
        operator delete((void *)v3, 0x28uLL);
      }
    }
  }
  v4 = (IUnknown *)*((_QWORD *)this + 15);
  if ( v4 )
  {
    IUnknown_SetSite(v4, 0LL);
    (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD, int, _QWORD, _QWORD))(**((_QWORD **)this + 15) + 24LL))(
      *((_QWORD *)this + 15),
      *((_QWORD *)this + 19),
      *((_QWORD *)this + 20),
      0LL,
      4,
      *((unsigned int *)this + 44),
      0LL);
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 15) + 16LL))(*((_QWORD *)this + 15));
  }
  v5 = *((_QWORD *)this + 25);
  if ( v5 )
  {
    for ( i = 0; i < *(_DWORD *)v5; ++i )
    {
      ItemPtr = (IUnknown **)DSA_GetItemPtr((HDSA)v5, i);
      v8 = ItemPtr;
      v9 = *ItemPtr;
      if ( *ItemPtr )
      {
        if ( *((char *)ItemPtr + 16) >= 0 )
        {
          IUnknown_SetSite(v9, 0LL);
          v9 = *v8;
        }
        ((void (__fastcall *)(IUnknown *))v9->lpVtbl->Release)(v9);
      }
    }
    v10 = *(void **)(v5 + 8);
    if ( !v10 || (ProcessHeap = GetProcessHeap(), HeapFree(ProcessHeap, 0, v10)) || ResultFromKnownLastError() >= 0 )
    {
      *(_QWORD *)(v5 + 8) = 0LL;
      *(_DWORD *)(v5 + 16) = 0;
      *(_DWORD *)v5 = 0;
    }
    DSA_Destroy((HDSA)v5);
  }
  DSA_Destroy(*((HDSA *)this + 26));
  DSA_Destroy(*((HDSA *)this + 27));
  v12 = *((_QWORD *)this + 19);
  *((_QWORD *)this + 19) = 0LL;
  if ( v12 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
  v13 = *((_QWORD *)this + 14);
  *((_QWORD *)this + 14) = 0LL;
  if ( v13 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
  v14 = *((_QWORD *)this + 16);
  *((_QWORD *)this + 16) = 0LL;
  if ( v14 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
  v15 = *((_QWORD *)this + 17);
  *((_QWORD *)this + 17) = 0LL;
  if ( v15 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
  v16 = *((_QWORD *)this + 31);
  *((_QWORD *)this + 31) = 0LL;
  if ( v16 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
  v17 = *((_QWORD *)this + 170);
  *((_QWORD *)this + 170) = 0LL;
  if ( v17 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
  for ( j = 0; j < *((_DWORD *)this + 66); ++j )
    RegCloseKey(*((HKEY *)this + j + 34));
  v19 = *((_DWORD *)this + 60);
  v20 = (void *)*((_QWORD *)this + 29);
  if ( v19 )
  {
    v21 = (LPVOID *)*((_QWORD *)this + 29);
    v22 = v19;
    do
    {
      CoTaskMemFree(*v21++);
      --v22;
    }
    while ( v22 );
  }
  CoTaskMemFree(v20);
  *((_DWORD *)this + 60) = 0;
  *((_QWORD *)this + 29) = 0LL;
  v23 = (void *)*((_QWORD *)this + 165);
  if ( v23 )
    DeleteObject(v23);
  v24 = (void *)*((_QWORD *)this + 166);
  if ( v24 )
    DeleteObject(v24);
  CoTaskMemFree(*((LPVOID *)this + 28));
  for ( k = 0LL; k < *((_QWORD *)this + 172); ++k )
  {
    CoTaskMemFree(*(LPVOID *)(*((_QWORD *)this + 171) + 8 * k));
    *(_QWORD *)(*((_QWORD *)this + 171) + 8 * k) = 0LL;
  }
  CoTaskMemFree(*((LPVOID *)this + 171));
  *((_QWORD *)this + 171) = 0LL;
  *((_QWORD *)this + 172) = 0LL;
  *((_QWORD *)this + 174) = 0LL;
  `eh vector destructor iterator'(
    (char *)this + 784,
    8uLL,
    0x40uLL,
    (void (*)(void *))ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>);
  *(_QWORD *)this = &CObjectWithSite::`vftable';
  v26 = *((_QWORD *)this + 1);
  *((_QWORD *)this + 1) = 0LL;
  if ( v26 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v26 + 16LL))(v26);
}
