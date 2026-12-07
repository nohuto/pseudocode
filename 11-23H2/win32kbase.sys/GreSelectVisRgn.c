/*
 * XREFs of GreSelectVisRgn
 * Callers:
 *     _GetDCEx
 *     GetMonitorDC
 *     NtUserGetDC
 * Callees:
 *     ??0DCOBJA@@QEAA@PEAUHDC__@@@Z
 *     ??1DCOBJA@@QEAA@XZ
 *     ?GreSelectVisRgnInternal@@YAHAEAVDCOBJA@@PEAUHRGN__@@W4_VIS_REGION_SELECT@@@Z
 */

__int64 __fastcall GreSelectVisRgn(struct HOBJ__ *a1, struct HOBJ__ *a2, int a3)
{
  unsigned int v5; // ebx
  DC *v7[9]; // [rsp+20h] [rbp-48h] BYREF

  DCOBJA::DCOBJA((DCOBJA *)v7, a1);
  v5 = GreSelectVisRgnInternal(v7, a2, a3);
  DCOBJA::~DCOBJA((HDC **)v7);
  return v5;
}
