/*
 * XREFs of ?Release@CComposeCallback@@UEAAKXZ
 * Callers:
 *     ?CComposeCallback_CreateInstance@@YAJPEAVCTLTStore@@PEAUIAggregateImageList@@AEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ??1CComposeCallback@@AEAA@XZ
 *     ??3@YAXPEAX_K@Z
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
