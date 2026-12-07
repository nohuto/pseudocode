/*
 * XREFs of ?CreateInstance@CAceList@@SAJPEAU_ACL@@PEAPEAV1@@Z
 * Callers:
 *     ?_ApplyPassiveFTP@@YAXXZ
 *     ?_ValidateRecycleBinDirAces@@YAJPEAU_ACL@@@Z
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ??_GCAceList@@QEAAPEAXI@Z
 *     ?_InitFromAcl@CAceList@@AEAAJPEAU_ACL@@@Z
 */

__int64 __fastcall CAceList::CreateInstance(struct _ACL *a1, struct _DPA ***a2)
{
  int v4; // edi
  struct _DPA **v5; // rax
  struct _DPA **v6; // rbx

  v4 = -2147024882;
  v5 = (struct _DPA **)operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
  v6 = v5;
  if ( v5 )
  {
    *v5 = 0LL;
    v5[1] = 0LL;
    v5[2] = 0LL;
    *((_DWORD *)v5 + 7) = 0;
    *((_DWORD *)v5 + 6) = 1;
    v4 = CAceList::_InitFromAcl(v5, a1);
    if ( v4 < 0 )
    {
      CAceList::`scalar deleting destructor'(v6);
    }
    else
    {
      *a2 = v6;
    }
  }
  return (unsigned int)v4;
}
