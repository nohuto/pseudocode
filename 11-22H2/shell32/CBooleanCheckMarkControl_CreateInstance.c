/*
 * XREFs of CBooleanCheckMarkControl_CreateInstance @ 0x1803E80B0
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180082A00 (--2@YAPEAX_K@Z.c)
 *     ?Release@CBooleanCheckMarkControl@@UEAAKXZ @ 0x1803E45B0 (-Release@CBooleanCheckMarkControl@@UEAAKXZ.c)
 */

__int64 __fastcall CBooleanCheckMarkControl_CreateInstance(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // edi
  CBooleanCheckMarkControl *v6; // rax
  CBooleanCheckMarkControl *v7; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = (CBooleanCheckMarkControl *)operator new(0x28uLL);
  v7 = v6;
  if ( v6 )
  {
    *((_QWORD *)v6 + 3) = 0LL;
    *(_QWORD *)v6 = &CBooleanCheckMarkControl::`vftable';
    *((_DWORD *)v6 + 2) = 1;
    *((_DWORD *)v6 + 5) = 3;
    v5 = QISearch(v6, &stru_1806E0A00, a2, a3);
    CBooleanCheckMarkControl::Release(v7);
  }
  return v5;
}
