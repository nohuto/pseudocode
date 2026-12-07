/*
 * XREFs of ?Release@CTLTStore@@UEAAKXZ
 * Callers:
 *     ??$SafeRelease@VCTLTStore@@@@YAXPEAPEAVCTLTStore@@@Z
 *     ?s_CreateInstance@CTLTStore@@SAJPEAUICriticalSection@@PEAPEAV1@@Z
 * Callees:
 *     ??1CTLTStore@@AEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

__int64 __fastcall CTLTStore::Release(CTLTStore *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v2 && this )
  {
    CTLTStore::~CTLTStore(this);
    operator delete(this);
  }
  return v2;
}
