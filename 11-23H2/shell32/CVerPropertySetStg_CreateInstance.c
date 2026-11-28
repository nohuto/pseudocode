/*
 * XREFs of CVerPropertySetStg_CreateInstance @ 0x1800C8890
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF474 (--3@YAXPEAX_K@Z.c)
 *     _CxxThrowException_0 @ 0x1801690A0 (_CxxThrowException_0.c)
 *     ??1CVersionPropertyStore@@AEAA@XZ @ 0x1804D3920 (--1CVersionPropertyStore@@AEAA@XZ.c)
 */

__int64 __fastcall CVerPropertySetStg_CreateInstance(__int64 a1, const IID *a2, void **a3)
{
  HANDLE ProcessHeap; // rax
  volatile signed __int32 *v6; // rax
  volatile signed __int32 *v7; // rbx
  unsigned int v8; // edi
  _QWORD pExceptionObject[5]; // [rsp+20h] [rbp-28h] BYREF

  *a3 = 0LL;
  ProcessHeap = GetProcessHeap();
  v6 = (volatile signed __int32 *)HeapAlloc(ProcessHeap, 8u, 0x240uLL);
  v7 = v6;
  if ( !v6 )
  {
    pExceptionObject[2] = 0LL;
    pExceptionObject[1] = "bad allocation";
    pExceptionObject[0] = &std::bad_alloc::`vftable';
    throw (std::bad_alloc *)pExceptionObject;
  }
  *((_QWORD *)v6 + 5) = 0LL;
  *((_QWORD *)v6 + 6) = 0LL;
  *(_QWORD *)v6 = &CVersionPropertyStore::`vftable'{for `IInitializeWithFile'};
  *((_DWORD *)v6 + 8) = 1;
  *((_QWORD *)v6 + 1) = &CVersionPropertyStore::`vftable'{for `IPropertyStore'};
  *((_QWORD *)v6 + 2) = &CVersionPropertyStore::`vftable'{for `IObjectWithClassIdentity'};
  *((_QWORD *)v6 + 3) = &CVersionPropertyStore::`vftable'{for `IPropertyStoreCapabilities'};
  v8 = QISearch((void *)v6, &stru_1806D0FD0, a2, a3);
  if ( _InterlockedExchangeAdd(v7 + 8, 0xFFFFFFFF) == 1 )
  {
    CVersionPropertyStore::~CVersionPropertyStore((CVersionPropertyStore *)v7);
    operator delete((void *)v7, 0x240uLL);
  }
  return v8;
}
