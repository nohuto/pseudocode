/*
 * XREFs of ?Release@CLayerCallback@@UEAAKXZ @ 0x180071410
 * Callers:
 *     ?CLayerCallback_CreateInstance@@YAJPEAVCIconCache@@AEBU_GUID@@PEAPEAX@Z @ 0x180071370 (-CLayerCallback_CreateInstance@@YAJPEAVCIconCache@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?Release@CIconCache@@UEAAKXZ @ 0x180030C40 (-Release@CIconCache@@UEAAKXZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x1800EF474 (--3@YAXPEAX_K@Z.c)
 */

__int64 __fastcall CLayerCallback::Release(CLayerCallback *this)
{
  unsigned __int32 v2; // edi
  CIconCache *v4; // rcx

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v2 && this )
  {
    *(_QWORD *)this = &CLayerCallback::`vftable';
    v4 = (CIconCache *)*((_QWORD *)this + 2);
    if ( v4 )
      CIconCache::Release(v4);
    operator delete(this, 0x18uLL);
  }
  return v2;
}
