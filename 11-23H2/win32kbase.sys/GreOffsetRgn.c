/*
 * XREFs of GreOffsetRgn
 * Callers:
 *     ?SetMonitorRegion@@YAXPEAUtagMONITOR@@PEAUHRGN__@@1@Z
 *     _GetDCEx
 *     EngOffsetRgn
 *     GetMonitorDC
 *     NtGdiOffsetRgn
 *     UserSetDCVisRgn
 * Callees:
 *     ??0RGNOBJAPI@@QEAA@PEAUHRGN__@@HH@Z
 *     ??1RGNOBJAPI@@QEAA@XZ
 *     ?bOffset@RGNOBJ@@QEAAHPEAU_POINTL@@@Z
 *     ?iComplexity@RGNCOREOBJ@@QEBAJXZ
 */

__int64 __fastcall GreOffsetRgn(struct HOBJ__ *a1, LONG a2, LONG a3)
{
  unsigned int v5; // esi
  int *v7[9]; // [rsp+20h] [rbp-48h] BYREF
  struct _POINTL v8; // [rsp+88h] [rbp+20h] BYREF

  RGNOBJAPI::RGNOBJAPI((RGNOBJAPI *)v7, a1, 0, 0);
  v5 = 0;
  v8.x = a2;
  v8.y = a3;
  if ( v7[0] && (unsigned int)RGNOBJ::bOffset(v7, &v8) )
  {
    v8 = (struct _POINTL)((unsigned __int64)(v7[0] + 6) & -(__int64)(v7[0] != 0LL));
    v5 = RGNCOREOBJ::iComplexity((RGNCOREOBJ *)&v8);
  }
  RGNOBJAPI::~RGNOBJAPI((RGNOBJAPI *)v7);
  return v5;
}
