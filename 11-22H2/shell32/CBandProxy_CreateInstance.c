/*
 * XREFs of CBandProxy_CreateInstance @ 0x180409B50
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180082A00 (--2@YAPEAX_K@Z.c)
 *     ?Release@CBandProxy@@UEAAKXZ @ 0x1801BE170 (-Release@CBandProxy@@UEAAKXZ.c)
 */

__int64 __fastcall CBandProxy_CreateInstance(__int64 a1, const IID *a2, void **a3)
{
  CBandProxy *v5; // rax
  CBandProxy *v6; // rbx
  unsigned int v7; // edi

  *a3 = 0LL;
  v5 = (CBandProxy *)operator new(0x30uLL);
  v6 = v5;
  if ( v5 )
  {
    *((_QWORD *)v5 + 2) = 0LL;
    *((_QWORD *)v5 + 5) = 0LL;
    *(_QWORD *)v5 = &CBandProxy::`vftable'{for `IShellBandProxy'};
    *((_DWORD *)v5 + 8) = 1;
    *((_QWORD *)v5 + 1) = &CBandProxy::`vftable'{for `CObjectWithSite'};
    *((_QWORD *)v5 + 3) = &CBandProxy::`vftable'{for `IServiceProvider'};
    v7 = QISearch(v5, &stru_1806E0F10, a2, a3);
    CBandProxy::Release(v6);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v7;
}
