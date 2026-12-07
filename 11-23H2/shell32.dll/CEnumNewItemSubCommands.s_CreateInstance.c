/*
 * XREFs of ?s_CreateInstance@CEnumNewItemSubCommands@@SAJPEBU_ITEMIDLIST_ABSOLUTE@@AEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?EnumSubCommands@CNewItemCommand@@UEAAJPEAPEAUIEnumExplorerCommand@@@Z
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?Release@CEnumNewItemSubCommands@@UEAAKXZ
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z
 */

__int64 __fastcall CEnumNewItemSubCommands::s_CreateInstance(
        const struct _ITEMIDLIST_ABSOLUTE *Src,
        const struct _GUID *a2,
        void **a3)
{
  struct _ITEMIDLIST_RELATIVE **v5; // rax
  struct _ITEMIDLIST_RELATIVE **v6; // rbx
  HRESULT v7; // edi

  v5 = (struct _ITEMIDLIST_RELATIVE **)operator new(0x30uLL, (const struct std::nothrow_t *)&std::nothrow);
  v6 = v5;
  if ( v5 )
  {
    v5[1] = 0LL;
    *((_DWORD *)v5 + 6) = 1;
    *v5 = (struct _ITEMIDLIST_RELATIVE *)&CEnumNewItemSubCommands::`vftable'{for `CObjectWithSite'};
    v5[4] = 0LL;
    v5[2] = (struct _ITEMIDLIST_RELATIVE *)&CEnumNewItemSubCommands::`vftable'{for `IEnumExplorerCommand'};
    v5[5] = 0LL;
    v7 = SHILClone(Src, v5 + 5);
    if ( v7 >= 0 )
    {
      v7 = QISearch(
             v6,
             &`CEnumNewItemSubCommands::QueryInterface'::`2'::qit,
             &GUID_a88826f8_186f_4987_aade_ea0cef8fbfe8,
             a3);
    }
    CEnumNewItemSubCommands::Release((CEnumNewItemSubCommands *)v6);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v7;
}
