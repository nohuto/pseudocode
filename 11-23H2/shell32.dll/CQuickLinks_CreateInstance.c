/*
 * XREFs of CQuickLinks_CreateInstance
 * Callers:
 *     <none>
 * Callees:
 *     ??0CQuickLinks@@QEAA@XZ
 *     ?QueryInterface@CISFBand@@UEAAJAEBU_GUID@@PEAPEAX@Z
 *     ?Release@CToolBand@@UEAAKXZ
 */

__int64 __fastcall CQuickLinks_CreateInstance(__int64 a1, IID *a2, void **a3)
{
  unsigned int Interface; // edi
  HANDLE ProcessHeap; // rax
  CQuickLinks *v7; // rax
  CISFBand *v8; // rax
  CToolBand *v9; // rbx

  *a3 = 0LL;
  Interface = -2147024882;
  ProcessHeap = GetProcessHeap();
  v7 = (CQuickLinks *)HeapAlloc(ProcessHeap, 8u, 0x230uLL);
  if ( v7 )
  {
    v8 = CQuickLinks::CQuickLinks(v7);
    v9 = v8;
    if ( v8 )
    {
      Interface = CISFBand::QueryInterface(v8, a2, a3);
      CToolBand::Release(v9);
    }
  }
  return Interface;
}
