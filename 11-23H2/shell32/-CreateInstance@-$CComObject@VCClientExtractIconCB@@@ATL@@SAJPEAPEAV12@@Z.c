/*
 * XREFs of ?CreateInstance@?$CComObject@VCClientExtractIconCB@@@ATL@@SAJPEAPEAV12@@Z @ 0x1804B5230
 * Callers:
 *     ?QueryContextMenu@CClientExtractIcon@@UEAAJPEAUHMENU__@@IIII@Z @ 0x1804B5890 (-QueryContextMenu@CClientExtractIcon@@UEAAJPEAUHMENU__@@IIII@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18007BDD0 (--2@YAPEAX_K@Z.c)
 */

__int64 __fastcall ATL::CComObject<CClientExtractIconCB>::CreateInstance(_QWORD *a1)
{
  unsigned int v3; // edi
  _DWORD *v4; // rax

  if ( !a1 )
    return 2147500035LL;
  *a1 = 0LL;
  v3 = -2147024882;
  v4 = operator new(0x18uLL);
  if ( v4 )
  {
    v4[2] = 0;
    *(_QWORD *)v4 = &ATL::CComObject<CClientExtractIconCB>::`vftable';
    _InterlockedIncrement(&dword_180827B18);
    v3 = 0;
  }
  *a1 = v4;
  return v3;
}
