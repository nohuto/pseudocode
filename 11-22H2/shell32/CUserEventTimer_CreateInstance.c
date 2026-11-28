/*
 * XREFs of CUserEventTimer_CreateInstance @ 0x18049E9C0
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180082A00 (--2@YAPEAX_K@Z.c)
 *     ?Init@CUserEventTimer@@QEAAJXZ @ 0x18049E128 (-Init@CUserEventTimer@@QEAAJXZ.c)
 *     ?Release@CUserEventTimer@@UEAAKXZ @ 0x18049E270 (-Release@CUserEventTimer@@UEAAKXZ.c)
 */

__int64 __fastcall CUserEventTimer_CreateInstance(__int64 a1, const IID *a2, void **a3)
{
  HRESULT v5; // edi
  _DWORD *v6; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = operator new(0x30uLL);
  if ( v6 )
  {
    v6[2] = 1;
    *(_QWORD *)v6 = &CUserEventTimer::`vftable';
    *((_QWORD *)v6 + 2) = 0LL;
    v5 = CUserEventTimer::Init((CUserEventTimer *)v6);
    if ( v5 >= 0 )
      v5 = QISearch(v6, &stru_1806E1C50, a2, a3);
    CUserEventTimer::Release((CUserEventTimer *)v6);
  }
  return (unsigned int)v5;
}
