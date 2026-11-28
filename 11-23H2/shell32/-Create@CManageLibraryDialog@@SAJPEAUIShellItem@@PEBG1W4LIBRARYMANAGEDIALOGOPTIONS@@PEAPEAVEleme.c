/*
 * XREFs of ?Create@CManageLibraryDialog@@SAJPEAUIShellItem@@PEBG1W4LIBRARYMANAGEDIALOGOPTIONS@@PEAPEAVElement@DirectUI@@PEAUHINSTANCE__@@@Z @ 0x1805363DC
 * Callers:
 *     ?ShowDialog@CManageLibraryDialog@@SAJPEAUIShellItem@@PEAUHWND__@@PEBG2W4LIBRARYMANAGEDIALOGOPTIONS@@@Z @ 0x180537338 (-ShowDialog@CManageLibraryDialog@@SAJPEAUIShellItem@@PEAUHWND__@@PEBG2W4LIBRARYMANAGEDIALOGOPTIO.c)
 * Callees:
 *     ?allocate@heap_allocator@details@wil@@SAPEAX_K@Z @ 0x18003B4C8 (-allocate@heap_allocator@details@wil@@SAPEAX_K@Z.c)
 *     ??0CManageLibraryDialog@@QEAA@XZ @ 0x180536040 (--0CManageLibraryDialog@@QEAA@XZ.c)
 *     ?Initialize@CManageLibraryLocationBase@@QEAAJPEAUIShellItem@@@Z @ 0x18053679C (-Initialize@CManageLibraryLocationBase@@QEAAJPEAUIShellItem@@@Z.c)
 */

__int64 __fastcall CManageLibraryDialog::Create(
        struct IShellItem *a1,
        LPCWSTR psz,
        LPCWSTR a3,
        enum LIBRARYMANAGEDIALOGOPTIONS a4,
        struct DirectUI::Element **a5)
{
  HRESULT v9; // edi
  CManageLibraryDialog *v10; // rax
  CManageLibraryDialog *v11; // rbx

  v9 = -2147024882;
  *a5 = 0LL;
  v10 = (CManageLibraryDialog *)wil::details::heap_allocator::allocate(0x2F8uLL);
  v11 = v10;
  if ( v10 )
  {
    CManageLibraryDialog::CManageLibraryDialog(v10);
    *((_DWORD *)v11 + 73) = a4;
    v9 = CManageLibraryLocationBase::Initialize((CManageLibraryDialog *)((char *)v11 + 256), a1);
    if ( v9 < 0
      || psz && (v9 = SHStrDupW(psz, (LPWSTR *)v11 + 92), v9 < 0)
      || a3 && (v9 = SHStrDupW(a3, (LPWSTR *)v11 + 93), v9 < 0) )
    {
      DirectUI::Element::Destroy(v11, 1);
    }
    else
    {
      *a5 = v11;
      *((_BYTE *)v11 + 752) = (a4 & 0x8000) != 0;
    }
  }
  return (unsigned int)v9;
}
