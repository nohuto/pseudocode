/*
 * XREFs of s_CreateCIncludeInLibraryCommand @ 0x1806208B8
 * Callers:
 *     ?_EnsureCommandDPA@CEnumLibrariesCommand@@AEAAJXZ @ 0x18062040C (-_EnsureCommandDPA@CEnumLibrariesCommand@@AEAAJXZ.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EF190 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CIncludeInLibraryCommand@@QEAA@PEAUIShellItem@@@Z @ 0x18061EC2C (--0CIncludeInLibraryCommand@@QEAA@PEAUIShellItem@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall s_CreateCIncludeInLibraryCommand(struct IShellItem *a1, CIncludeInLibraryCommand **a2)
{
  unsigned int v4; // ebx
  CIncludeInLibraryCommand *v5; // rax
  CIncludeInLibraryCommand *v6; // rax

  v4 = 0;
  *a2 = 0LL;
  v5 = (CIncludeInLibraryCommand *)operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v5 )
    v6 = CIncludeInLibraryCommand::CIncludeInLibraryCommand(v5, a1);
  else
    v6 = 0LL;
  if ( v6 )
    *a2 = v6;
  else
    return (unsigned int)-2147024882;
  return v4;
}
