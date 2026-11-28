/*
 * XREFs of ?s_CreateInstance@CSearchConnectorFolder@@SAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x18009D85C
 * Callers:
 *     CSearchConnectorFolder_CreateInstance @ 0x18009D850 (CSearchConnectorFolder_CreateInstance.c)
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _CxxThrowException_0 @ 0x1801346F3 (_CxxThrowException_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CSearchConnectorFolder::s_CreateInstance(struct IUnknown *a1, const struct _GUID *a2, void **a3)
{
  HANDLE ProcessHeap; // rax
  IUnknown *v7; // rax
  IUnknown *v8; // rbx
  struct IUnknown *v9; // rax
  IUnknown *v10; // rdx
  HRESULT Instance; // edi
  _QWORD pExceptionObject[3]; // [rsp+30h] [rbp-48h] BYREF
  __int64 v14; // [rsp+48h] [rbp-30h] BYREF

  *a3 = 0LL;
  ProcessHeap = GetProcessHeap();
  v7 = (IUnknown *)HeapAlloc(ProcessHeap, 8u, 0x40uLL);
  v8 = v7;
  if ( !v7 )
  {
    pExceptionObject[2] = 0LL;
    pExceptionObject[1] = "bad allocation";
    pExceptionObject[0] = &std::bad_alloc::`vftable';
    throw (std::bad_alloc *)pExceptionObject;
  }
  LODWORD(v7[2].lpVtbl) = 1;
  v9 = v7 + 1;
  v10 = v8 + 4;
  v9->lpVtbl = (struct IUnknownVtbl *)&CAggregatedUnknown::CUnkInner::`vftable';
  if ( a1 )
    v9 = a1;
  v8[7].lpVtbl = 0LL;
  v8[3].lpVtbl = (struct IUnknownVtbl *)v9;
  v8->lpVtbl = (struct IUnknownVtbl *)&CSearchConnectorFolder::`vftable'{for `CAggregatedUnknown'};
  v10->lpVtbl = (struct IUnknownVtbl *)&CSearchConnectorFolder::`vftable'{for `IPersistFolder3'};
  v8[5].lpVtbl = (struct IUnknownVtbl *)&CSearchConnectorFolder::`vftable'{for `ISearchBoxSettings'};
  v8[6].lpVtbl = 0LL;
  Instance = CoCreateInstance(
               &CLSID_LibraryFolder,
               v10,
               1u,
               &GUID_00000000_0000_0000_c000_000000000046,
               (LPVOID *)&v8[6].lpVtbl);
  if ( Instance >= 0 )
  {
    Instance = (*(__int64 (__fastcall **)(struct IUnknownVtbl *, GUID *, __int64 *))v8[3].lpVtbl->QueryInterface)(
                 v8[3].lpVtbl,
                 &GUID_09bec583_5e66_4457_a5f3_98302db60e12,
                 &v14);
    if ( Instance >= 0 )
    {
      Instance = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v14 + 24LL))(v14, 1LL);
      if ( Instance >= 0 )
        Instance = (*(__int64 (__fastcall **)(struct IUnknownVtbl *, const struct _GUID *, void **))v8[3].lpVtbl->QueryInterface)(
                     v8[3].lpVtbl,
                     a2,
                     a3);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
    }
  }
  (*((void (__fastcall **)(struct IUnknownVtbl *))v8[3].lpVtbl->QueryInterface + 2))(v8[3].lpVtbl);
  return (unsigned int)Instance;
}
