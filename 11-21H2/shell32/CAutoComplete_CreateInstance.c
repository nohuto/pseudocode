/*
 * XREFs of CAutoComplete_CreateInstance @ 0x180171200
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18009BFD0 (--2@YAPEAX_K@Z.c)
 *     ?Release@CAutoComplete@@UEAAKXZ @ 0x1801705E0 (-Release@CAutoComplete@@UEAAKXZ.c)
 *     ??0CAutoComplete@@QEAA@XZ @ 0x18041A44C (--0CAutoComplete@@QEAA@XZ.c)
 *     ?QueryInterface@CAutoComplete@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18041B100 (-QueryInterface@CAutoComplete@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CAutoComplete_CreateInstance(__int64 a1, const struct _GUID *a2, void **a3)
{
  CAutoComplete *v5; // rax
  CAutoComplete *v6; // rax
  CAutoComplete *v7; // rdi
  unsigned int Interface; // ebx

  *a3 = 0LL;
  v5 = (CAutoComplete *)operator new(0x5C0uLL);
  if ( v5 && (v6 = CAutoComplete::CAutoComplete(v5), (v7 = v6) != 0LL) )
  {
    Interface = CAutoComplete::QueryInterface(v6, a2, a3);
    CAutoComplete::Release(v7);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return Interface;
}
