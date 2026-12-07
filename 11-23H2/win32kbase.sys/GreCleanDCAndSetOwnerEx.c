/*
 * XREFs of GreCleanDCAndSetOwnerEx
 * Callers:
 *     DestroyProcessInfo
 *     ReleaseCacheDC
 * Callees:
 *     ??0DCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ??1DCOBJ@@QEAA@XZ
 *     ?bCleanDC@XDCOBJ@@QEAAHH@Z
 *     GreSetDCOwnerEx
 */

_BOOL8 __fastcall GreCleanDCAndSetOwnerEx(struct HOBJ__ *a1, int a2, int a3, int a4)
{
  BOOL v8; // ebx
  _QWORD v10[8]; // [rsp+20h] [rbp-48h] BYREF

  DCOBJ::DCOBJ((DCOBJ *)v10, a1);
  v8 = 0;
  if ( v10[0] && (unsigned int)XDCOBJ::bCleanDC((XDCOBJ *)v10, 0) )
  {
    v8 = GreSetDCOwnerEx(a1, a2, a3, a4) != 0;
  }
  DCOBJ::~DCOBJ((DCOBJ *)v10);
  return v8;
}
