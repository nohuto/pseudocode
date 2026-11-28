/*
 * XREFs of CACLCustomMRU_CreateInstance @ 0x18043A410
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18009BFD0 (--2@YAPEAX_K@Z.c)
 *     ?Release@CACLMRU@@UEAAKXZ @ 0x1801716F0 (-Release@CACLMRU@@UEAAKXZ.c)
 */

__int64 __fastcall CACLCustomMRU_CreateInstance(__int64 a1, const IID *a2, void **a3)
{
  CACLMRU *v5; // rax
  CACLMRU *v6; // rbx
  unsigned int v7; // edi

  *a3 = 0LL;
  v5 = (CACLMRU *)operator new(0x48uLL);
  v6 = v5;
  if ( v5 )
  {
    *(_QWORD *)v5 = &CACLMRU::`vftable'{for `IEnumString'};
    *((_QWORD *)v5 + 1) = &CACLMRU::`vftable'{for `IACList'};
    *((_QWORD *)v5 + 2) = &CACLMRU::`vftable'{for `IShellACLCustomMRU'};
    *((_QWORD *)v5 + 3) = &CACLMRU::`vftable'{for `IShellACLCustomMRU2'};
    *((_DWORD *)v5 + 8) = 1;
    *((_DWORD *)v5 + 12) = 1;
    v7 = QISearch(v5, &stru_18062F9E0, a2, a3);
    CACLMRU::Release(v6);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v7;
}
