/*
 * XREFs of GreRectInRegion
 * Callers:
 *     EngRectInRgn
 *     NtGdiRectInRegion
 * Callees:
 *     ??0RGNOBJAPI@@QEAA@PEAUHRGN__@@HH@Z
 *     ??1RGNOBJAPI@@QEAA@XZ
 *     ?bInside@RGNOBJ@@QEAAHPEAU_RECTL@@@Z
 */

__int64 __fastcall GreRectInRegion(struct HOBJ__ *a1, struct _RECTL *a2)
{
  unsigned int v3; // ebx
  _QWORD v5[9]; // [rsp+20h] [rbp-48h] BYREF

  v3 = 0;
  RGNOBJAPI::RGNOBJAPI((RGNOBJAPI *)v5, a1, 1, 0);
  if ( a2 && v5[0] )
  {
    LOBYTE(v3) = (unsigned int)RGNOBJ::bInside((RGNOBJ *)v5, a2) == 2;
  }
  RGNOBJAPI::~RGNOBJAPI((RGNOBJAPI *)v5);
  return v3;
}
