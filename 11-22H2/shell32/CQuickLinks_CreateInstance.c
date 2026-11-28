/*
 * XREFs of CQuickLinks_CreateInstance @ 0x18066CE80
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CToolBand@@UEAAKXZ @ 0x18005B9A0 (-Release@CToolBand@@UEAAKXZ.c)
 *     ?QueryInterface@CISFBand@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801DE9F0 (-QueryInterface@CISFBand@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ??0CQuickLinks@@QEAA@XZ @ 0x18066BF04 (--0CQuickLinks@@QEAA@XZ.c)
 */

__int64 __fastcall CQuickLinks_CreateInstance(__int64 a1, GUID *a2, void **a3)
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
