/*
 * XREFs of GreCleanDC
 * Callers:
 *     UserThreadCallout
 * Callees:
 *     ??0DCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ??1DCOBJ@@QEAA@XZ
 *     ?bCleanDC@XDCOBJ@@QEAAHH@Z
 */

_BOOL8 __fastcall GreCleanDC(struct HOBJ__ *a1)
{
  BOOL v1; // ebx
  _QWORD v3[9]; // [rsp+20h] [rbp-48h] BYREF

  DCOBJ::DCOBJ((DCOBJ *)v3, a1);
  v1 = 0;
  if ( v3[0] )
  {
    v1 = XDCOBJ::bCleanDC((XDCOBJ *)v3, 0) != 0;
  }
  DCOBJ::~DCOBJ((DCOBJ *)v3);
  return v1;
}
