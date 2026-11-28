/*
 * XREFs of ??1CDefFolderMenu@@EEAA@XZ @ 0x1800972F4
 * Callers:
 *     ?Release@CDefFolderMenu@@UEAAKXZ @ 0x1800965F0 (-Release@CDefFolderMenu@@UEAAKXZ.c)
 *     ??_ECDefFolderMenu@@EEAAPEAXI@Z @ 0x1802BB060 (--_ECDefFolderMenu@@EEAAPEAXI@Z.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x18007F7FC (ResultFromKnownLastError.c)
 *     DSA_GetItemPtr @ 0x180097AB0 (DSA_GetItemPtr.c)
 *     DSA_Destroy @ 0x18009D894 (DSA_Destroy.c)
 *     ?CCv6s_HeapFree@@YAJPEAX0@Z @ 0x1800B653C (-CCv6s_HeapFree@@YAJPEAX0@Z.c)
 *     ??3@YAXPEAX_K@Z @ 0x1800EF184 (--3@YAXPEAX_K@Z.c)
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z @ 0x1800EF1B4 (--_M@YAXPEAX_K1P6AX0@Z@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall CDefFolderMenu::~CDefFolderMenu(CDefFolderMenu *this)
{
  __int64 v2; // rax
  volatile signed __int32 *v3; // rcx
  IUnknown *v4; // rcx
  __int64 v5; // rdi
  int i; // esi
  _QWORD *ItemPtr; // rax
  _QWORD *v8; // r14
  void *v9; // rsi
  HANDLE ProcessHeap; // rax
  _QWORD *v11; // rdi
  void *v12; // rsi
  HANDLE v13; // rax
  HANDLE v14; // rax
  _QWORD *v15; // rdi
  void *v16; // rsi
  HANDLE v17; // rax
  __int64 v18; // rcx
  __int64 v19; // rcx
  __int64 v20; // rcx
  __int64 v21; // rcx
  __int64 v22; // rcx
  __int64 v23; // rcx
  unsigned int j; // edi
  unsigned int v25; // eax
  void *v26; // rbp
  LPVOID *v27; // rdi
  __int64 v28; // rsi
  void *v29; // rcx
  void *v30; // rcx
  unsigned __int64 k; // rdi
  __int64 v32; // rcx
  HANDLE v33; // rax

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
      ItemPtr = DSA_GetItemPtr((HDSA)v5, i);
      v8 = ItemPtr;
      if ( *ItemPtr )
      {
        if ( *((char *)ItemPtr + 16) >= 0 )
          IUnknown_SetSite((IUnknown *)*ItemPtr, 0LL);
        (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v8 + 16LL))(*v8);
      }
    }
    v9 = *(void **)(v5 + 8);
    if ( !v9 || (ProcessHeap = GetProcessHeap(), HeapFree(ProcessHeap, 0, v9)) || ResultFromKnownLastError() >= 0 )
    {
      *(_QWORD *)(v5 + 8) = 0LL;
      *(_DWORD *)(v5 + 16) = 0;
      *(_DWORD *)v5 = 0;
    }
    DSA_Destroy((HDSA)v5);
  }
  v11 = (_QWORD *)*((_QWORD *)this + 26);
  if ( v11 )
  {
    v12 = (void *)v11[1];
    if ( !v12 || (v13 = GetProcessHeap(), HeapFree(v13, 0, v12)) || ResultFromKnownLastError() >= 0 )
    {
      v14 = GetProcessHeap();
      if ( !HeapFree(v14, 0, v11) )
        ResultFromKnownLastError();
    }
  }
  v15 = (_QWORD *)*((_QWORD *)this + 27);
  if ( v15 )
  {
    v16 = (void *)v15[1];
    if ( !v16 || (v33 = GetProcessHeap(), CCv6s_HeapFree(v33, v16) >= 0) )
    {
      v17 = GetProcessHeap();
      if ( !HeapFree(v17, 0, v15) )
        ResultFromKnownLastError();
    }
  }
  v18 = *((_QWORD *)this + 19);
  *((_QWORD *)this + 19) = 0LL;
  if ( v18 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
  v19 = *((_QWORD *)this + 14);
  *((_QWORD *)this + 14) = 0LL;
  if ( v19 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
  v20 = *((_QWORD *)this + 16);
  *((_QWORD *)this + 16) = 0LL;
  if ( v20 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 16LL))(v20);
  v21 = *((_QWORD *)this + 17);
  *((_QWORD *)this + 17) = 0LL;
  if ( v21 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 16LL))(v21);
  v22 = *((_QWORD *)this + 31);
  *((_QWORD *)this + 31) = 0LL;
  if ( v22 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v22 + 16LL))(v22);
  v23 = *((_QWORD *)this + 170);
  *((_QWORD *)this + 170) = 0LL;
  if ( v23 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v23 + 16LL))(v23);
  for ( j = 0; j < *((_DWORD *)this + 66); ++j )
    RegCloseKey(*((HKEY *)this + j + 34));
  v25 = *((_DWORD *)this + 60);
  v26 = (void *)*((_QWORD *)this + 29);
  if ( v25 )
  {
    v27 = (LPVOID *)*((_QWORD *)this + 29);
    v28 = v25;
    do
    {
      CoTaskMemFree(*v27++);
      --v28;
    }
    while ( v28 );
  }
  CoTaskMemFree(v26);
  *((_DWORD *)this + 60) = 0;
  *((_QWORD *)this + 29) = 0LL;
  v29 = (void *)*((_QWORD *)this + 165);
  if ( v29 )
    DeleteObject(v29);
  v30 = (void *)*((_QWORD *)this + 166);
  if ( v30 )
    DeleteObject(v30);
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
    (void (*)(void *))ATL::CComPtr<IFrameWorkItem>::~CComPtr<IFrameWorkItem>);
  *(_QWORD *)this = &CObjectWithSite::`vftable';
  v32 = *((_QWORD *)this + 1);
  *((_QWORD *)this + 1) = 0LL;
  if ( v32 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v32 + 16LL))(v32);
}
