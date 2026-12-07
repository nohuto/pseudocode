/*
 * XREFs of ?Release@CMVQueryEnumFactory@@UEAAKXZ
 * Callers:
 *     ?CMVQueryEnumFactory_Create@@YAJAEBU_tagpropertykey@@AEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z
 *     ??3@YAXPEAX_K@Z
 */

__int64 __fastcall CMVQueryEnumFactory::Release(CMVQueryEnumFactory *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v2 && this )
  {
    *(_QWORD *)this = &CMVQueryEnumFactory::`vftable';
    SafeRelease<IUnknown>((__int64 *)this + 4);
    operator delete(this);
  }
  return v2;
}
