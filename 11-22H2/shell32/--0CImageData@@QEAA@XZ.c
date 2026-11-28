/*
 * XREFs of ??0CImageData@@QEAA@XZ @ 0x1803BC854
 * Callers:
 *     ?CreateIShellImageData@CImageFactory@@UEAAJPEAPEAUIShellImageData@@@Z @ 0x1803BCE10 (-CreateIShellImageData@CImageFactory@@UEAAJPEAPEAUIShellImageData@@@Z.c)
 *     ?CreateImageFromFile@CImageFactory@@UEAAJPEBGPEAPEAUIShellImageData@@@Z @ 0x1803BCEC0 (-CreateImageFromFile@CImageFactory@@UEAAJPEBGPEAPEAUIShellImageData@@@Z.c)
 *     ?CreateImageFromStream@CImageFactory@@UEAAJPEAUIStream@@PEAPEAUIShellImageData@@@Z @ 0x1803BCFF0 (-CreateImageFromStream@CImageFactory@@UEAAJPEAUIStream@@PEAPEAUIShellImageData@@@Z.c)
 * Callees:
 *     ??0CGraphicsInit@@QEAA@XZ @ 0x180650998 (--0CGraphicsInit@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
CImageData *__fastcall CImageData::CImageData(CImageData *this)
{
  *((_QWORD *)this + 6) = 0LL;
  *((_DWORD *)this + 10) = 0;
  *(_QWORD *)this = &CImageData::`vftable'{for `IShellImageData'};
  *((_QWORD *)this + 1) = &CImageData::`vftable'{for `IPersistFile'};
  *((_QWORD *)this + 2) = &CImageData::`vftable'{for `IPersistStream'};
  *((_QWORD *)this + 3) = &CImageData::`vftable'{for `IInitializeWithStream'};
  *((_QWORD *)this + 4) = &CImageData::`vftable'{for `CEncoderInfo'};
  CGraphicsInit::CGraphicsInit((CImageData *)((char *)this + 56));
  *((_DWORD *)this + 16) = 1;
  *((_DWORD *)this + 40) = 1;
  *((_QWORD *)this + 24) = 0LL;
  *((_QWORD *)this + 9) = 0LL;
  *((_QWORD *)this + 13) = 0LL;
  *((_QWORD *)this + 14) = 0LL;
  *((_QWORD *)this + 21) = 0LL;
  *((_QWORD *)this + 23) = 0LL;
  return this;
}
