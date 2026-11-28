/*
 * XREFs of ??1CGraphicsInit@@QEAA@XZ @ 0x1800247F4
 * Callers:
 *     ??1CImageData@@EEAA@XZ @ 0x18002457C (--1CImageData@@EEAA@XZ.c)
 *     ??1CImageFactory@@EEAA@XZ @ 0x1800247A0 (--1CImageFactory@@EEAA@XZ.c)
 *     ?_DrvGeneralDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x180169E00 (-_DrvGeneralDlgProc@@YA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?GetFinalBitmap@CStackComposer@@UEAAJPEAPEAUHBITMAP__@@@Z @ 0x180590CC0 (-GetFinalBitmap@CStackComposer@@UEAAJPEAPEAUHBITMAP__@@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CGraphicsInit::~CGraphicsInit(CGraphicsInit *this)
{
  if ( *(_QWORD *)this )
  {
    GdiplusShutdown();
    *(_QWORD *)this = 0LL;
  }
}
