/*
 * XREFs of CExtractConstIcon_CreateInstance
 * Callers:
 *     <none>
 * Callees:
 *     ??0CExtractConstIcon@@QEAA@XZ
 *     ?QueryInterface@CExtractConstIcon@@UEAAJAEBU_GUID@@PEAPEAX@Z
 *     ?Release@CExtractConstIcon@@UEAAKXZ
 */

__int64 __fastcall CExtractConstIcon_CreateInstance(__int64 a1, IID *a2, void **a3)
{
  HANDLE ProcessHeap; // rax
  CExtractConstIcon *v6; // rax
  IUnknown *v7; // rax
  _RTL_CRITICAL_SECTION *v8; // rdi
  unsigned int Interface; // ebx

  *a3 = 0LL;
  ProcessHeap = GetProcessHeap();
  v6 = (CExtractConstIcon *)HeapAlloc(ProcessHeap, 8u, 0x488uLL);
  if ( v6 && (v7 = (IUnknown *)CExtractConstIcon::CExtractConstIcon(v6), (v8 = (_RTL_CRITICAL_SECTION *)v7) != 0LL) )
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
