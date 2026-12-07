/*
 * XREFs of ??_GDXGPAGINGQUEUE@@IEAAPEAXI@Z
 * Callers:
 *     ?CreatePagingQueue@DXGDEVICE@@QEAAJIW4D3DDDI_PAGINGQUEUE_PRIORITY@@PEAPEAVDXGPAGINGQUEUE@@@Z
 * Callees:
 *     ??1DXGPAGINGQUEUE@@IEAA@XZ
 */

DXGPAGINGQUEUE *__fastcall DXGPAGINGQUEUE::`scalar deleting destructor'(DXGPAGINGQUEUE *P)
{
  DXGPAGINGQUEUE::~DXGPAGINGQUEUE(P);
  if ( P )
  {
    ExFreePoolWithTag(P, 0);
  }
  return P;
}
