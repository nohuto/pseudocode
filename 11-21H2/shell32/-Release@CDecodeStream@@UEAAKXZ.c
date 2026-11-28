/*
 * XREFs of ?Release@CDecodeStream@@UEAAKXZ @ 0x180024930
 * Callers:
 *     ??1CImageData@@EEAA@XZ @ 0x18002457C (--1CImageData@@EEAA@XZ.c)
 * Callees:
 *     ??$SafeRelease@UIStream@@@@YAXPEAPEAUIStream@@@Z @ 0x1800B46A4 (--$SafeRelease@UIStream@@@@YAXPEAPEAUIStream@@@Z.c)
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 */

__int64 __fastcall CDecodeStream::Release(CDecodeStream *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 6);
  if ( !v2 && this )
  {
    *(_QWORD *)this = &CDecodeStream::`vftable';
    SafeRelease<IStream>((char *)this + 8);
    operator delete(this, 0x238uLL);
  }
  return v2;
}
