/*
 * XREFs of CExtractConstIcon_CreateInstance @ 0x180640540
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CExtractConstIcon@@UEAAKXZ @ 0x1801DB600 (-Release@CExtractConstIcon@@UEAAKXZ.c)
 *     ??0CExtractConstIcon@@QEAA@XZ @ 0x18063FD24 (--0CExtractConstIcon@@QEAA@XZ.c)
 *     ?QueryInterface@CExtractConstIcon@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1806401B0 (-QueryInterface@CExtractConstIcon@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CExtractConstIcon_CreateInstance(__int64 a1, IID *a2, void **a3)
{
  HANDLE ProcessHeap; // rax
  CExtractConstIcon *v6; // rax
  IUnknown *v7; // rax
  CExtractConstIcon *v8; // rdi
  unsigned int Interface; // ebx

  *a3 = 0LL;
  ProcessHeap = GetProcessHeap();
  v6 = (CExtractConstIcon *)HeapAlloc(ProcessHeap, 8u, 0x488uLL);
  if ( v6 && (v7 = (IUnknown *)CExtractConstIcon::CExtractConstIcon(v6), (v8 = (CExtractConstIcon *)v7) != 0LL) )
  {
    Interface = CExtractConstIcon::QueryInterface(v7, a2, a3);
    CExtractConstIcon::Release(v8);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return Interface;
}
