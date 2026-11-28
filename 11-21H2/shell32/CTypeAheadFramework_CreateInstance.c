/*
 * XREFs of CTypeAheadFramework_CreateInstance @ 0x180589AE0
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18009BFD0 (--2@YAPEAX_K@Z.c)
 *     ??0CTypeAheadFramework@@QEAA@XZ @ 0x1805864CC (--0CTypeAheadFramework@@QEAA@XZ.c)
 *     ?Release@CTypeAheadFramework@@UEAAKXZ @ 0x180587050 (-Release@CTypeAheadFramework@@UEAAKXZ.c)
 */

__int64 __fastcall CTypeAheadFramework_CreateInstance(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // ebx
  CTypeAheadFramework *v6; // rax
  CTypeAheadFramework *v7; // rax
  CTypeAheadFramework *v8; // rdi

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = (CTypeAheadFramework *)operator new(0x1E0uLL);
  if ( v6 )
  {
    v7 = CTypeAheadFramework::CTypeAheadFramework(v6);
    v8 = v7;
    if ( v7 )
    {
      v5 = QISearch(v7, &stru_180630920, a2, a3);
      CTypeAheadFramework::Release(v8);
    }
  }
  return v5;
}
