/*
 * XREFs of ?s_CreateInstance@CCheckSaveLocationTask@@SAJPEAUHWND__@@PEAUIShellItem@@W4SAVE_LOCATION_TYPE@@IIPEAPEAV1@@Z @ 0x180633100
 * Callers:
 *     ?OnSetDefaultSaveItem@CManageLibraryLocationBase@@QEAAJPEAUIShellItem@@W4SAVE_LOCATION_TYPE@@H@Z @ 0x180628BF4 (-OnSetDefaultSaveItem@CManageLibraryLocationBase@@QEAAJPEAUIShellItem@@W4SAVE_LOCATION_TYPE@@H@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EF778 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Release@CManageLibraryTaskBase@@QEAAKXZ @ 0x18063239C (-Release@CManageLibraryTaskBase@@QEAAKXZ.c)
 *     ?_Initialize@CManageLibraryTaskBase@@IEAAJPEAUHWND__@@PEAUIShellItem@@II@Z @ 0x180632BFC (-_Initialize@CManageLibraryTaskBase@@IEAAJPEAUHWND__@@PEAUIShellItem@@II@Z.c)
 */

__int64 __fastcall CCheckSaveLocationTask::s_CreateInstance(
        ITEMIDLIST *a1,
        IUnknown *a2,
        int a3,
        __int64 a4,
        __int64 a5,
        volatile signed __int32 **a6)
{
  volatile signed __int32 *v9; // rax
  volatile signed __int32 *v10; // rbx
  HRESULT v11; // edi

  *a6 = 0LL;
  v9 = (volatile signed __int32 *)operator new(0x38uLL, (const struct std::nothrow_t *)&std::nothrow);
  v10 = v9;
  if ( v9 )
  {
    *((_QWORD *)v9 + 3) = 0LL;
    *((_QWORD *)v9 + 4) = 0LL;
    *((_DWORD *)v9 + 10) = 1;
    *((_DWORD *)v9 + 12) = a3;
    *(_QWORD *)v9 = &CCheckSaveLocationTask::`vftable';
    v11 = CManageLibraryTaskBase::_Initialize((LPITEMIDLIST *)v9, a1, a2, 34696, 0x878Cu);
    if ( v11 >= 0 )
    {
      *a6 = v10;
      _InterlockedIncrement(v10 + 10);
    }
    CManageLibraryTaskBase::Release((CManageLibraryTaskBase *)v10);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v11;
}
