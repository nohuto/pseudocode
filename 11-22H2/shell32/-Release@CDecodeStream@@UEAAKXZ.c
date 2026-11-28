/*
 * XREFs of ?Release@CDecodeStream@@UEAAKXZ @ 0x1803BE590
 * Callers:
 *     ??1CImageData@@EEAA@XZ @ 0x1803BC92C (--1CImageData@@EEAA@XZ.c)
 * Callees:
 *     ??$SafeRelease@UIStream@@@@YAXPEAPEAUIStream@@@Z @ 0x1800D5214 (--$SafeRelease@UIStream@@@@YAXPEAPEAUIStream@@@Z.c)
 *     ??3@YAXPEAX_K@Z @ 0x1800EF184 (--3@YAXPEAX_K@Z.c)
 */

__int64 __fastcall CDecodeStream::Release(CDecodeStream *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 6);
  if ( !v2 && this )
  {
    *(_QWORD *)this = &CDecodeStream::`vftable';
    SafeRelease<IStream>((__int64 *)this + 1);
    operator delete(this);
  }
  return v2;
}
