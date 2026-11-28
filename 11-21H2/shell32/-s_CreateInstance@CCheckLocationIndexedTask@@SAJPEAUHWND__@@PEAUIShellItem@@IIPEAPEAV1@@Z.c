/*
 * XREFs of ?s_CreateInstance@CCheckLocationIndexedTask@@SAJPEAUHWND__@@PEAUIShellItem@@IIPEAPEAV1@@Z @ 0x180584E34
 * Callers:
 *     ?_HandleAddLocationHelper@CManageLibraryLocationBase@@IEAAJPEAUIShellItem@@@Z @ 0x18057C454 (-_HandleAddLocationHelper@CManageLibraryLocationBase@@IEAAJPEAUIShellItem@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180109A00 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Release@CManageLibraryTaskBase@@QEAAKXZ @ 0x18058419C (-Release@CManageLibraryTaskBase@@QEAAKXZ.c)
 *     ?_Initialize@CManageLibraryTaskBase@@IEAAJPEAUHWND__@@PEAUIShellItem@@II@Z @ 0x1805849E0 (-_Initialize@CManageLibraryTaskBase@@IEAAJPEAUHWND__@@PEAUIShellItem@@II@Z.c)
 */

__int64 __fastcall CCheckLocationIndexedTask::s_CreateInstance(
        ITEMIDLIST *a1,
        IUnknown *a2,
        __int64 a3,
        __int64 a4,
        struct CCheckLocationIndexedTask **a5)
{
  _QWORD *v7; // rax
  HRESULT v8; // edi

  v7 = operator new(0x38uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( !v7 )
  {
    v8 = -2147024882;
    goto LABEL_5;
  }
  v7[1] = 0LL;
  v7[2] = 0LL;
  *(_QWORD *)((char *)v7 + 44) = 0LL;
  *((_DWORD *)v7 + 13) = 0;
  v7[3] = 0LL;
  v7[4] = 0LL;
  *v7 = &CCheckLocationIndexedTask::`vftable';
  *((_DWORD *)v7 + 10) = 1;
  *a5 = (struct CCheckLocationIndexedTask *)v7;
  v8 = CManageLibraryTaskBase::_Initialize((LPITEMIDLIST *)v7, a1, a2, 34696, 0x8789u);
  if ( v8 < 0 )
  {
    CManageLibraryTaskBase::Release(*a5);
LABEL_5:
    *a5 = 0LL;
  }
  return (unsigned int)v8;
}
