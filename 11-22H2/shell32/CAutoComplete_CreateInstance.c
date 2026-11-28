/*
 * XREFs of CAutoComplete_CreateInstance @ 0x1801C9350
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180082A00 (--2@YAPEAX_K@Z.c)
 *     ??0CAutoComplete@@QEAA@XZ @ 0x1801C79F2 (--0CAutoComplete@@QEAA@XZ.c)
 *     ?QueryInterface@CAutoComplete@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801C7C40 (-QueryInterface@CAutoComplete@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?Release@CAutoComplete@@UEAAKXZ @ 0x1801C7CA0 (-Release@CAutoComplete@@UEAAKXZ.c)
 */

__int64 __fastcall CAutoComplete_CreateInstance(__int64 a1, const struct _GUID *a2, void **a3)
{
  CAutoComplete *v5; // rax
  CAutoComplete *v6; // rax
  CAutoComplete *v7; // rdi
  unsigned int Interface; // ebx

  *a3 = 0LL;
  v5 = (CAutoComplete *)operator new(0x5F8uLL);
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
