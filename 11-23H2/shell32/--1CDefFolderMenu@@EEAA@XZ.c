/*
 * XREFs of ??1CDefFolderMenu@@EEAA@XZ @ 0x180079794
 * Callers:
 *     ?Release@CDefFolderMenu@@UEAAKXZ @ 0x18007A8A0 (-Release@CDefFolderMenu@@UEAAKXZ.c)
 *     ??_ECDefFolderMenu@@EEAAPEAXI@Z @ 0x1802BAEC0 (--_ECDefFolderMenu@@EEAAPEAXI@Z.c)
 * Callees:
 *     DSA_Destroy @ 0x180078164 (DSA_Destroy.c)
 *     DSA_GetItemPtr @ 0x180079F50 (DSA_GetItemPtr.c)
 *     ?CCv6s_HeapFree@@YAJPEAX0@Z @ 0x180087BBC (-CCv6s_HeapFree@@YAJPEAX0@Z.c)
 *     ResultFromKnownLastError @ 0x18009CA34 (ResultFromKnownLastError.c)
 *     ??3@YAXPEAX_K@Z @ 0x1800EF474 (--3@YAXPEAX_K@Z.c)
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z @ 0x1800EF79C (--_M@YAXPEAX_K1P6AX0@Z@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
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
  __int64 v11; // rcx
  _QWORD *v12; // rdi
  void *v13; // rsi
  HANDLE v14; // rax
  __int64 v15; // rcx
  HANDLE v16; // rax
  __int64 v17; // rcx
  _QWORD *v18; // rdi
  void *v19; // rsi
  HANDLE v20; // rax
  __int64 v21; // rcx
  __int64 v22; // rcx
  __int64 v23; // rcx
  __int64 v24; // rcx
  __int64 v25; // rcx
  __int64 v26; // rcx
  __int64 v27; // rcx
  unsigned int j; // edi
  unsigned int v29; // eax
  void *v30; // rbp
  LPVOID *v31; // rdi
  __int64 v32; // rsi
  void *v33; // rcx
  void *v34; // rcx
  unsigned __int64 k; // rdi
  __int64 v36; // rcx
  HANDLE v37; // rax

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
    if ( !v9
      || (ProcessHeap = GetProcessHeap(), HeapFree(ProcessHeap, 0, v9))
      || (int)ResultFromKnownLastError(v11) >= 0 )
    {
      *(_QWORD *)(v5 + 8) = 0LL;
      *(_DWORD *)(v5 + 16) = 0;
      *(_DWORD *)v5 = 0;
    }
    DSA_Destroy((HDSA)v5);
  }
  v12 = (_QWORD *)*((_QWORD *)this + 26);
  if ( v12 )
  {
    v13 = (void *)v12[1];
    if ( !v13 || (v14 = GetProcessHeap(), HeapFree(v14, 0, v13)) || (int)ResultFromKnownLastError(v15) >= 0 )
    {
      v16 = GetProcessHeap();
      if ( !HeapFree(v16, 0, v12) )
        ResultFromKnownLastError(v17);
    }
  }
  v18 = (_QWORD *)*((_QWORD *)this + 27);
  if ( v18 )
  {
    v19 = (void *)v18[1];
    if ( !v19 || (v37 = GetProcessHeap(), CCv6s_HeapFree(v37, v19) >= 0) )
    {
      v20 = GetProcessHeap();
      if ( !HeapFree(v20, 0, v18) )
        ResultFromKnownLastError(v21);
    }
  }
  v22 = *((_QWORD *)this + 19);
  *((_QWORD *)this + 19) = 0LL;
  if ( v22 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v22 + 16LL))(v22);
  v23 = *((_QWORD *)this + 14);
  *((_QWORD *)this + 14) = 0LL;
  if ( v23 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v23 + 16LL))(v23);
  v24 = *((_QWORD *)this + 16);
  *((_QWORD *)this + 16) = 0LL;
  if ( v24 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v24 + 16LL))(v24);
  v25 = *((_QWORD *)this + 17);
  *((_QWORD *)this + 17) = 0LL;
  if ( v25 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v25 + 16LL))(v25);
  v26 = *((_QWORD *)this + 31);
  *((_QWORD *)this + 31) = 0LL;
  if ( v26 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v26 + 16LL))(v26);
  v27 = *((_QWORD *)this + 170);
  *((_QWORD *)this + 170) = 0LL;
  if ( v27 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v27 + 16LL))(v27);
  for ( j = 0; j < *((_DWORD *)this + 66); ++j )
    RegCloseKey(*((HKEY *)this + j + 34));
  v29 = *((_DWORD *)this + 60);
  v30 = (void *)*((_QWORD *)this + 29);
  if ( v29 )
  {
    v31 = (LPVOID *)*((_QWORD *)this + 29);
    v32 = v29;
    do
    {
      CoTaskMemFree(*v31++);
      --v32;
    }
    while ( v32 );
  }
  CoTaskMemFree(v30);
  *((_DWORD *)this + 60) = 0;
  *((_QWORD *)this + 29) = 0LL;
  v33 = (void *)*((_QWORD *)this + 165);
  if ( v33 )
    DeleteObject(v33);
  v34 = (void *)*((_QWORD *)this + 166);
  if ( v34 )
    DeleteObject(v34);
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
    ATL::CComPtr<IFrameWorkItem>::~CComPtr<IFrameWorkItem>);
  *(_QWORD *)this = &CObjectWithSite::`vftable';
  v36 = *((_QWORD *)this + 1);
  *((_QWORD *)this + 1) = 0LL;
  if ( v36 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v36 + 16LL))(v36);
}
