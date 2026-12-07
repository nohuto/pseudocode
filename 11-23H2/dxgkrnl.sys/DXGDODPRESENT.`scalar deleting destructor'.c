/*
 * XREFs of ??_GDXGDODPRESENT@@QEAAPEAXI@Z
 * Callers:
 *     ?Destroy@ADAPTER_DISPLAY@@QEAAXXZ
 *     ?DxgkpCreateDodPresent@@YAPEAVDXGDODPRESENT@@PEAVADAPTER_DISPLAY@@E@Z
 * Callees:
 *     ??1DXGDODPRESENT@@QEAA@XZ
 */

DXGDODPRESENT *__fastcall DXGDODPRESENT::`scalar deleting destructor'(DXGDODPRESENT *P)
{
  DXGDODPRESENT::~DXGDODPRESENT(P);
  if ( P )
  {
    ExFreePoolWithTag(P, 0);
  }
  return P;
}
