/*
 * XREFs of GreIsRendering
 * Callers:
 *     _GetDCEx
 *     GetMonitorDC
 * Callees:
 *     ??0DCOBJA@@QEAA@PEAUHDC__@@@Z
 *     ??1DCOBJA@@QEAA@XZ
 */

__int64 __fastcall GreIsRendering(struct HOBJ__ *a1)
{
  unsigned int v1; // ebx
  HDC *v3[9]; // [rsp+20h] [rbp-48h] BYREF

  DCOBJA::DCOBJA((DCOBJA *)v3, a1);
  v1 = 0;
  if ( v3[0] )
  {
    v1 = (_DWORD)v3[0][5] & 1;
  }
  DCOBJA::~DCOBJA(v3);
  return v1;
}
