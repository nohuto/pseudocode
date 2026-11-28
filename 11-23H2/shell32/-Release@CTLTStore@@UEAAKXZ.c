/*
 * XREFs of ?Release@CTLTStore@@UEAAKXZ @ 0x1801B0A20
 * Callers:
 *     ??$SafeRelease@VCTLTStore@@@@YAXPEAPEAVCTLTStore@@@Z @ 0x1801AFFFE (--$SafeRelease@VCTLTStore@@@@YAXPEAPEAVCTLTStore@@@Z.c)
 *     ?s_CreateInstance@CTLTStore@@SAJPEAUICriticalSection@@PEAPEAV1@@Z @ 0x1803593D8 (-s_CreateInstance@CTLTStore@@SAJPEAUICriticalSection@@PEAPEAV1@@Z.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF474 (--3@YAXPEAX_K@Z.c)
 *     ??1CTLTStore@@AEAA@XZ @ 0x1801B0022 (--1CTLTStore@@AEAA@XZ.c)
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
