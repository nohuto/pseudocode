/*
 * XREFs of GrePtInRegion
 * Callers:
 *     NtGdiPtInRegion
 * Callees:
 *     ??0RGNOBJAPI@@QEAA@PEAUHRGN__@@HH@Z
 *     ??1RGNOBJAPI@@QEAA@XZ
 *     ?bInside@RGNOBJ@@QEAAHPEAU_POINTL@@@Z
 *     EngSetLastError
 */

__int64 __fastcall GrePtInRegion(struct HOBJ__ *a1, LONG a2, LONG a3)
{
  unsigned int v5; // ebx
  _QWORD v7[9]; // [rsp+20h] [rbp-48h] BYREF
  _POINTL v8; // [rsp+88h] [rbp+20h] BYREF

  RGNOBJAPI::RGNOBJAPI((RGNOBJAPI *)v7, a1, 1, 0);
  v5 = 0;
  if ( v7[0] )
  {
    v8.x = a2;
    v8.y = a3;
    LOBYTE(v5) = (unsigned int)RGNOBJ::bInside((RGNOBJ *)v7, &v8) == 2;
  }
  else
  {
    EngSetLastError(6u);
  }
  RGNOBJAPI::~RGNOBJAPI((RGNOBJAPI *)v7);
  return v5;
}
