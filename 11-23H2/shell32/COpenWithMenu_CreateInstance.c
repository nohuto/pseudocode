/*
 * XREFs of COpenWithMenu_CreateInstance @ 0x18007A950
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException_0 @ 0x1801690A0 (_CxxThrowException_0.c)
 *     ??_GCOpenWithMenu@@MEAAPEAXI@Z @ 0x1804A58C8 (--_GCOpenWithMenu@@MEAAPEAXI@Z.c)
 */

__int64 __fastcall COpenWithMenu_CreateInstance(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // edi
  HANDLE ProcessHeap; // rax
  volatile signed __int32 *v7; // rax
  volatile signed __int32 *v8; // rbx
  _QWORD pExceptionObject[5]; // [rsp+20h] [rbp-28h] BYREF

  *a3 = 0LL;
  v5 = -2147221232;
  if ( !a1 )
  {
    ProcessHeap = GetProcessHeap();
    v7 = (volatile signed __int32 *)HeapAlloc(ProcessHeap, 8u, 0x80uLL);
    v8 = v7;
    if ( !v7 )
    {
      pExceptionObject[2] = 0LL;
      pExceptionObject[1] = "bad allocation";
      pExceptionObject[0] = &std::bad_alloc::`vftable';
      throw (std::bad_alloc *)pExceptionObject;
    }
    *((_QWORD *)v7 + 3) = 0LL;
    *((_DWORD *)v7 + 12) = 1;
    *(_QWORD *)v7 = &COpenWithMenu::`vftable'{for `IContextMenu3'};
    *((_QWORD *)v7 + 1) = &COpenWithMenu::`vftable'{for `IShellExtInit'};
    *((_QWORD *)v7 + 2) = &COpenWithMenu::`vftable'{for `CObjectWithSite'};
    *((_QWORD *)v7 + 4) = &COpenWithMenu::`vftable'{for `IServiceProvider'};
    *((_QWORD *)v7 + 5) = &COpenWithMenu::`vftable'{for `IOpenWithTypeOverride'};
    *((_QWORD *)v7 + 9) = 0LL;
    *((_QWORD *)v7 + 14) = 0LL;
    *((_QWORD *)v7 + 15) = 0LL;
    *((_QWORD *)v7 + 10) = 0LL;
    *((_QWORD *)v7 + 11) = 0LL;
    *((_QWORD *)v7 + 12) = 0LL;
    *((_QWORD *)v7 + 13) = 0LL;
    v5 = QISearch((void *)v7, &stru_1806BF830, a2, a3);
    if ( _InterlockedExchangeAdd(v8 + 12, 0xFFFFFFFF) == 1 )
      COpenWithMenu::`scalar deleting destructor'((COpenWithMenu *)v8, 1u);
  }
  return v5;
}
