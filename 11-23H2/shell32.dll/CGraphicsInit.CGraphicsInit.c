/*
 * XREFs of ??0CGraphicsInit@@QEAA@XZ
 * Callers:
 *     ??0CImageData@@QEAA@XZ
 *     ?_DrvPrshtInit@@YAXPEAUDRIVEPROPSHEETPAGE@@@Z
 *     ?GetFinalBitmap@CStackComposer@@UEAAJPEAPEAUHBITMAP__@@@Z
 *     CImageDataFactory_CreateInstance
 * Callees:
 *     <none>
 */

CGraphicsInit *__fastcall CGraphicsInit::CGraphicsInit(CGraphicsInit *this)
{
  int v3; // [rsp+20h] [rbp-28h] BYREF
  __int64 v4; // [rsp+28h] [rbp-20h]
  int v5; // [rsp+30h] [rbp-18h]
  int v6; // [rsp+34h] [rbp-14h]

  v4 = 0LL;
  v5 = 0;
  v6 = 0;
  v3 = 1;
  if ( (unsigned int)GdiplusStartup((__int64)this, (__int64)&v3, 0LL) )
  {
    *(_QWORD *)this = 0LL;
  }
  return this;
}
