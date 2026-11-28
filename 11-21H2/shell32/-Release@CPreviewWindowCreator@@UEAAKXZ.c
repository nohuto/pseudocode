/*
 * XREFs of ?Release@CPreviewWindowCreator@@UEAAKXZ @ 0x180405BA0
 * Callers:
 *     ?CreateInstance@CPreviewWindowCreator@@SAJAEBU_GUID@@PEAPEAX@Z @ 0x18040544C (-CreateInstance@CPreviewWindowCreator@@SAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 *     ??1CPreviewWindowCreator@@AEAA@XZ @ 0x180404FB8 (--1CPreviewWindowCreator@@AEAA@XZ.c)
 */

__int64 __fastcall CPreviewWindowCreator::Release(CPreviewWindowCreator *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v2 && this )
  {
    CPreviewWindowCreator::~CPreviewWindowCreator((HWND *)this);
    operator delete(this);
  }
  return v2;
}
