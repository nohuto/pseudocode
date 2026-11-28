/*
 * XREFs of SHGetPropertyStoreForWindow @ 0x1800CE4E0
 * Callers:
 *     SetWindowRelaunchProperties @ 0x1800492E0 (SetWindowRelaunchProperties.c)
 *     ?InitRunDlg2@CRunDlg@@AEAAXPEAUHWND__@@@Z @ 0x1802C1F84 (-InitRunDlg2@CRunDlg@@AEAAXPEAUHWND__@@@Z.c)
 *     _lambda_db92c3d5c579548959ab7e0fae399825_::operator() @ 0x180539B20 (_lambda_db92c3d5c579548959ab7e0fae399825_--operator().c)
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 *     _CxxThrowException_0 @ 0x1801346F3 (_CxxThrowException_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ??1CWindowPropStore@@AEAA@XZ @ 0x1802A4CB4 (--1CWindowPropStore@@AEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
HRESULT __stdcall SHGetPropertyStoreForWindow(HWND hwnd, const IID *const riid, void **ppv)
{
  HANDLE ProcessHeap; // rax
  char *v7; // rax
  LPVOID v8; // rdi
  int FreeThreadedMarshaler; // ebx
  __int64 v11; // rax
  _QWORD pExceptionObject[3]; // [rsp+28h] [rbp-60h] BYREF
  void *ppva; // [rsp+40h] [rbp-48h] BYREF

  ppva = 0LL;
  ProcessHeap = GetProcessHeap();
  v7 = (char *)HeapAlloc(ProcessHeap, 8u, 0x68uLL);
  v8 = v7;
  if ( !v7 )
  {
    pExceptionObject[2] = 0LL;
    pExceptionObject[1] = "bad allocation";
    pExceptionObject[0] = &std::bad_alloc::`vftable';
    throw (std::bad_alloc *)pExceptionObject;
  }
  *(_QWORD *)v7 = &CWindowPropStore::`vftable'{for `IPropertyStore'};
  *((_QWORD *)v7 + 1) = &CWindowPropStore::`vftable'{for `IObjectWithWindow'};
  *((_DWORD *)v7 + 4) = 1;
  *((_QWORD *)v7 + 5) = 0LL;
  *((_QWORD *)v7 + 6) = 0LL;
  v7[96] = 1;
  InitializeCriticalSection((LPCRITICAL_SECTION)(v7 + 56));
  FreeThreadedMarshaler = QISearch(v8, &stru_180623058, &GUID_b482cd93_28d0_4f19_b018_d0bd02102dcc, &ppva);
  if ( FreeThreadedMarshaler < 0 )
  {
    v11 = *(_QWORD *)&IID_IMarshal.Data1 - *(_QWORD *)&GUID_b482cd93_28d0_4f19_b018_d0bd02102dcc.Data1;
    if ( *(_QWORD *)&IID_IMarshal.Data1 == *(_QWORD *)&GUID_b482cd93_28d0_4f19_b018_d0bd02102dcc.Data1 )
      v11 = *(_QWORD *)IID_IMarshal.Data4 - *(_QWORD *)GUID_b482cd93_28d0_4f19_b018_d0bd02102dcc.Data4;
    if ( !v11 )
    {
      if ( *((_QWORD *)v8 + 5)
        || (FreeThreadedMarshaler = CoCreateFreeThreadedMarshaler((LPUNKNOWN)v8 + 1, (LPUNKNOWN *)v8 + 5),
            FreeThreadedMarshaler >= 0) )
      {
        FreeThreadedMarshaler = (***((__int64 (__fastcall ****)(_QWORD, GUID *, void **))v8 + 5))(
                                  *((_QWORD *)v8 + 5),
                                  &GUID_b482cd93_28d0_4f19_b018_d0bd02102dcc,
                                  &ppva);
      }
    }
  }
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)v8 + 4, 0xFFFFFFFF) == 1 )
  {
    CWindowPropStore::~CWindowPropStore((CWindowPropStore *)v8);
    operator delete(v8, 0x68uLL);
  }
  if ( FreeThreadedMarshaler >= 0 )
  {
    FreeThreadedMarshaler = (*(__int64 (__fastcall **)(void *, HWND))(*(_QWORD *)ppva + 24LL))(ppva, hwnd);
    if ( FreeThreadedMarshaler >= 0 )
      FreeThreadedMarshaler = (**(__int64 (__fastcall ***)(void *, const IID *const, void **))ppva)(ppva, riid, ppv);
  }
  if ( ppva )
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppva + 16LL))(ppva);
  return FreeThreadedMarshaler;
}
