/*
 * XREFs of ?Release@CComposeCallback@@UEAAKXZ @ 0x1803048F0
 * Callers:
 *     ?CComposeCallback_CreateInstance@@YAJPEAVCTLTStore@@PEAUIAggregateImageList@@AEBU_GUID@@PEAPEAX@Z @ 0x18030308C (-CComposeCallback_CreateInstance@@YAJPEAVCTLTStore@@PEAUIAggregateImageList@@AEBU_GUID@@PEAPEAX@.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 *     ??1CComposeCallback@@AEAA@XZ @ 0x180302EF4 (--1CComposeCallback@@AEAA@XZ.c)
 */

__int64 __fastcall CComposeCallback::Release(CComposeCallback *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v2 && this )
  {
    CComposeCallback::~CComposeCallback((CTLTStore **)this);
    operator delete(this);
  }
  return v2;
}
