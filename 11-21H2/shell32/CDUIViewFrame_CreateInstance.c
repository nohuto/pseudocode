/*
 * XREFs of CDUIViewFrame_CreateInstance @ 0x180078D80
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CDUIViewFrame@@UEAAKXZ @ 0x180078E10 (-Release@CDUIViewFrame@@UEAAKXZ.c)
 *     ??0CDUIViewFrame@@QEAA@XZ @ 0x180078E44 (--0CDUIViewFrame@@QEAA@XZ.c)
 *     ??2@YAPEAX_K@Z @ 0x18009BFD0 (--2@YAPEAX_K@Z.c)
 */

__int64 __fastcall CDUIViewFrame_CreateInstance(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // ebx
  CDUIViewFrame *v6; // rax
  CDUIViewFrame *v7; // rax
  CDUIViewFrame *v8; // rdi

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = (CDUIViewFrame *)operator new(0x170uLL);
  if ( v6 )
  {
    v7 = CDUIViewFrame::CDUIViewFrame(v6);
    v8 = v7;
    if ( v7 )
    {
      v5 = QISearch(v7, &stru_18061F2E0, a2, a3);
      CDUIViewFrame::Release(v8);
    }
  }
  return v5;
}
