/*
 * XREFs of GreGetDCOrgEx
 * Callers:
 *     GetMonitorDC
 * Callees:
 *     ??0DCOBJA@@QEAA@PEAUHDC__@@@Z
 *     ??1DCOBJA@@QEAA@XZ
 *     GreGetDCPoint
 */

__int64 __fastcall GreGetDCOrgEx(struct HOBJ__ *a1, __int64 a2, _OWORD *a3)
{
  unsigned int DCPoint; // ebx
  HDC *v8[8]; // [rsp+20h] [rbp-48h] BYREF

  DCOBJA::DCOBJA((DCOBJA *)v8, a1);
  DCPoint = 0;
  if ( v8[0] )
  {
    *a3 = *(_OWORD *)(v8[0] + 129);
    DCPoint = GreGetDCPoint(a1, 32, a2);
  }
  DCOBJA::~DCOBJA(v8);
  return DCPoint;
}
