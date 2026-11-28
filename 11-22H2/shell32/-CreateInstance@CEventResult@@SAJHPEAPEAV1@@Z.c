/*
 * XREFs of ?CreateInstance@CEventResult@@SAJHPEAPEAV1@@Z @ 0x180069F90
 * Callers:
 *     ?_CreateNewCollection@CDefView@@AEAAJW4UPDATE_FLAGS@@HW4FILTER_OPERATION_FLAGS@@@Z @ 0x1800744D4 (-_CreateNewCollection@CDefView@@AEAAJW4UPDATE_FLAGS@@HW4FILTER_OPERATION_FLAGS@@@Z.c)
 *     ?Init@CEnumLock@@QEAAJPEAPEAVCEventResult@@@Z @ 0x18057C4A8 (-Init@CEnumLock@@QEAAJPEAPEAVCEventResult@@@Z.c)
 *     ?RunTask@CManageLibraryTaskBase@@QEAAJXZ @ 0x180632E2C (-RunTask@CManageLibraryTaskBase@@QEAAJXZ.c)
 * Callees:
 *     ?Release@CEventResult@@QEAAKXZ @ 0x18006B3EC (-Release@CEventResult@@QEAAKXZ.c)
 *     ResultFromKnownLastError @ 0x18007F7FC (ResultFromKnownLastError.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EF190 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CEventResult::CreateInstance(int a1, struct CEventResult **a2)
{
  int Error; // edi
  _QWORD *v5; // rax
  _QWORD *v6; // rbx
  HANDLE EventW; // rax
  __int64 v8; // rcx

  Error = -2147024882;
  v5 = operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
  v6 = v5;
  if ( !v5 )
  {
LABEL_5:
    *a2 = 0LL;
    return (unsigned int)Error;
  }
  v5[1] = 0LL;
  *((_DWORD *)v5 + 6) = 0;
  *(_DWORD *)v5 = 1;
  *((_DWORD *)v5 + 4) = -2147467259;
  *((_DWORD *)v5 + 5) = a1;
  *a2 = (struct CEventResult *)v5;
  EventW = CreateEventW(0LL, 0, 0, 0LL);
  v6[1] = EventW;
  if ( !EventW )
  {
    Error = ResultFromKnownLastError(v8);
    if ( Error >= 0 )
      return (unsigned int)Error;
    CEventResult::Release(*a2);
    goto LABEL_5;
  }
  return 0;
}
