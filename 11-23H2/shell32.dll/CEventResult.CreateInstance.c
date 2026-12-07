/*
 * XREFs of ?CreateInstance@CEventResult@@SAJHPEAPEAV1@@Z
 * Callers:
 *     ?_CreateNewCollection@CDefView@@AEAAJW4UPDATE_FLAGS@@HW4FILTER_OPERATION_FLAGS@@@Z
 *     ?Init@CEnumLock@@QEAAJPEAPEAVCEventResult@@@Z
 *     ?RunTask@CManageLibraryTaskBase@@QEAAJXZ
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?Release@CEventResult@@QEAAKXZ
 *     ResultFromKnownLastError
 */

__int64 __fastcall CEventResult::CreateInstance(int a1, struct CEventResult **a2)
{
  signed int Error; // edi
  _QWORD *v5; // rax
  _QWORD *v6; // rbx
  HANDLE EventW; // rax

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
    Error = ResultFromKnownLastError();
    if ( Error >= 0 )
    {
      return (unsigned int)Error;
    }
    CEventResult::Release(*a2);
    goto LABEL_5;
  }
  return 0;
}
