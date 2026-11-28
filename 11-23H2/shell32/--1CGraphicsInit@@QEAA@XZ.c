/*
 * XREFs of ??1CGraphicsInit@@QEAA@XZ @ 0x18064FFA4
 * Callers:
 *     ?_DrvGeneralDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x1801B4DC0 (-_DrvGeneralDlgProc@@YA_JPEAUHWND__@@I_K_J@Z.c)
 *     ??1CImageData@@EEAA@XZ @ 0x1803BC10C (--1CImageData@@EEAA@XZ.c)
 *     ??1CImageFactory@@EEAA@XZ @ 0x1803BC240 (--1CImageFactory@@EEAA@XZ.c)
 *     ?GetFinalBitmap@CStackComposer@@UEAAJPEAPEAUHBITMAP__@@@Z @ 0x18063EF80 (-GetFinalBitmap@CStackComposer@@UEAAJPEAPEAUHBITMAP__@@@Z.c)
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
