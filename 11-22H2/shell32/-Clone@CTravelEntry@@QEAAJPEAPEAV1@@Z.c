/*
 * XREFs of ?Clone@CTravelEntry@@QEAAJPEAPEAV1@@Z @ 0x180480860
 * Callers:
 *     ?Clone@CTravelLog@@UEAAJPEAPEAUITravelLog@@@Z @ 0x180480A00 (-Clone@CTravelLog@@UEAAJPEAPEAUITravelLog@@@Z.c)
 * Callees:
 *     ?Release@CTravelEntry@@UEAAKXZ @ 0x180052DE0 (-Release@CTravelEntry@@UEAAKXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x180082A00 (--2@YAPEAX_K@Z.c)
 *     ILClone @ 0x1800A4180 (ILClone.c)
 *     ?CloneHGlobal@@YAPEAXPEAX@Z @ 0x180480B58 (-CloneHGlobal@@YAPEAXPEAX@Z.c)
 */

__int64 __fastcall CTravelEntry::Clone(CTravelEntry *this, struct CTravelEntry **a2)
{
  int v5; // edi
  CTravelEntry *v6; // rax
  CTravelEntry *v7; // rbx
  const WCHAR *v8; // rcx
  PWSTR v9; // rax
  const WCHAR *v10; // rcx
  PWSTR v11; // rax
  const ITEMIDLIST *v12; // rcx
  LPITEMIDLIST v13; // rax
  _OWORD *v14; // rax
  void *v15; // rcx
  void *v16; // rax

  *a2 = 0LL;
  if ( *((_DWORD *)this + 9) == 3 )
    return 2147500037LL;
  v5 = 0;
  v6 = (CTravelEntry *)operator new(0x90uLL);
  v7 = v6;
  if ( v6 )
  {
    *((_QWORD *)v6 + 5) = 0LL;
    *((_QWORD *)v6 + 7) = 0LL;
    *((_QWORD *)v6 + 10) = 0LL;
    *((_QWORD *)v6 + 11) = 0LL;
    *((_QWORD *)v6 + 12) = 0LL;
    *((_QWORD *)v6 + 13) = 0LL;
    *((_QWORD *)v6 + 14) = 0LL;
    *((_QWORD *)v6 + 16) = 0LL;
    *(_QWORD *)v6 = &CTravelEntry::`vftable'{for `ITravelEntry'};
    *((_QWORD *)v6 + 1) = &CTravelEntry::`vftable'{for `ITravelEntry2'};
    *((_QWORD *)v6 + 2) = &CTravelEntry::`vftable'{for `ITravelLogEntry'};
    *((_QWORD *)v6 + 3) = &CTravelEntry::`vftable'{for `IPropertyBag'};
    *((_DWORD *)v6 + 8) = 1;
    *((_DWORD *)v6 + 9) = *((_DWORD *)this + 9);
    *((_DWORD *)v6 + 18) = *((_DWORD *)this + 18);
    *((_DWORD *)v6 + 19) = *((_DWORD *)this + 19);
    v8 = (const WCHAR *)*((_QWORD *)this + 10);
    if ( v8 )
    {
      v9 = StrDupW(v8);
      *((_QWORD *)v7 + 10) = v9;
      if ( !v9 )
        v5 = -2147024882;
    }
    v10 = (const WCHAR *)*((_QWORD *)this + 11);
    if ( v10 )
    {
      v11 = StrDupW(v10);
      *((_QWORD *)v7 + 11) = v11;
      if ( !v11 )
        v5 = -2147024882;
    }
    v12 = (const ITEMIDLIST *)*((_QWORD *)this + 7);
    if ( v12 )
    {
      v13 = ILClone(v12);
      *((_QWORD *)v7 + 7) = v13;
      if ( !v13 )
        v5 = -2147024882;
    }
    else
    {
      *((_QWORD *)v7 + 7) = 0LL;
    }
    if ( *((_QWORD *)this + 5) )
    {
      v14 = operator new(0x10uLL);
      if ( v14 )
        *v14 = *(_OWORD *)*((_QWORD *)this + 5);
      *((_QWORD *)v7 + 5) = v14;
      if ( !v14 )
        v5 = -2147024882;
    }
    v15 = (void *)*((_QWORD *)this + 8);
    if ( v15 )
    {
      v16 = CloneHGlobal(v15);
      *((_QWORD *)v7 + 8) = v16;
      if ( !v16 )
        v5 = -2147024882;
    }
    if ( v5 >= 0 )
      goto LABEL_23;
  }
  else
  {
    v7 = 0LL;
    v5 = -2147024882;
  }
  if ( v7 )
  {
    CTravelEntry::Release(v7);
    return (unsigned int)v5;
  }
LABEL_23:
  *a2 = v7;
  return (unsigned int)v5;
}
