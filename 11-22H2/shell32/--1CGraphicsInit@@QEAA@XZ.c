/*
 * XREFs of ??1CGraphicsInit@@QEAA@XZ @ 0x1806509E4
 * Callers:
 *     ?_DrvGeneralDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x1801B4950 (-_DrvGeneralDlgProc@@YA_JPEAUHWND__@@I_K_J@Z.c)
 *     ??1CImageData@@EEAA@XZ @ 0x1803BC92C (--1CImageData@@EEAA@XZ.c)
 *     ??1CImageFactory@@EEAA@XZ @ 0x1803BCA60 (--1CImageFactory@@EEAA@XZ.c)
 *     ?GetFinalBitmap@CStackComposer@@UEAAJPEAPEAUHBITMAP__@@@Z @ 0x18063F9D0 (-GetFinalBitmap@CStackComposer@@UEAAJPEAPEAUHBITMAP__@@@Z.c)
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
