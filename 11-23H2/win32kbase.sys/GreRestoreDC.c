/*
 * XREFs of GreRestoreDC
 * Callers:
 *     ?bCleanDC@XDCOBJ@@QEAAHH@Z
 * Callees:
 *     ??0DCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ??1DCOBJ@@QEAA@XZ
 *     ?GrepRestoreDCOBJ@@YAHAEAVXDCOBJ@@H@Z
 *     EngSetLastError
 */

__int64 __fastcall GreRestoreDC(struct HOBJ__ *a1, int a2)
{
  unsigned int v3; // ebx
  _QWORD v5[9]; // [rsp+20h] [rbp-48h] BYREF

  DCOBJ::DCOBJ((DCOBJ *)v5, a1);
  v3 = 0;
  if ( v5[0] )
  {
    v3 = GrepRestoreDCOBJ((struct XDCOBJ *)v5, a2);
  }
  else
  {
    EngSetLastError(6u);
  }
  DCOBJ::~DCOBJ((DCOBJ *)v5);
  return v3;
}
