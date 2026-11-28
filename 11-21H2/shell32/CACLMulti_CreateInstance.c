/*
 * XREFs of CACLMulti_CreateInstance @ 0x1803FF310
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18009BFD0 (--2@YAPEAX_K@Z.c)
 *     ?Release@CACLMulti@@UEAAKXZ @ 0x1803FF0C0 (-Release@CACLMulti@@UEAAKXZ.c)
 */

__int64 __fastcall CACLMulti_CreateInstance(__int64 a1, const IID *a2, void **a3)
{
  CACLMulti *v5; // rax
  CACLMulti *v6; // rbx
  unsigned int v7; // edi

  *a3 = 0LL;
  v5 = (CACLMulti *)operator new(0x40uLL);
  v6 = v5;
  if ( v5 )
  {
    *((_QWORD *)v5 + 7) = 0LL;
    *(_QWORD *)v5 = &CACLMulti::`vftable'{for `IEnumACString'};
    *((_DWORD *)v5 + 10) = 1;
    *((_QWORD *)v5 + 1) = &CACLMulti::`vftable'{for `IObjMgr'};
    *((_QWORD *)v5 + 2) = &CACLMulti::`vftable'{for `IACList'};
    *((_QWORD *)v5 + 3) = &CACLMulti::`vftable'{for `ISetCancelObject'};
    *((_QWORD *)v5 + 4) = &CACLMulti::`vftable'{for `IPersistFolder'};
    v7 = QISearch(v5, &stru_18062F580, a2, a3);
    CACLMulti::Release(v6);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v7;
}
