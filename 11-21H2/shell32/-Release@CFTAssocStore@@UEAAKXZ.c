/*
 * XREFs of ?Release@CFTAssocStore@@UEAAKXZ @ 0x1804BBE40
 * Callers:
 *     ?_EnumKCRSkip@CFTEnumAssocInfo@@IEAAHKPEBG@Z @ 0x180529CC0 (-_EnumKCRSkip@CFTEnumAssocInfo@@IEAAHKPEBG@Z.c)
 *     ?GetBOOL@CFTAssocInfo@@UEAAJKPEAH@Z @ 0x18052A7A0 (-GetBOOL@CFTAssocInfo@@UEAAJKPEAH@Z.c)
 *     ?GetDWORD@CFTAssocInfo@@UEAAJKPEAK@Z @ 0x18052AB30 (-GetDWORD@CFTAssocInfo@@UEAAJKPEAK@Z.c)
 *     ?GetString@CFTAssocInfo@@UEAAJKPEAGPEAK@Z @ 0x18052B220 (-GetString@CFTAssocInfo@@UEAAJKPEAGPEAK@Z.c)
 *     ?_GetProgIDDocIcon@CFTAssocInfo@@IEAAJHPEAH@Z @ 0x18052C9DC (-_GetProgIDDocIcon@CFTAssocInfo@@IEAAJHPEAH@Z.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 */

__int64 __fastcall CFTAssocStore::Release(CFTAssocStore *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v1 && this )
  {
    *(_QWORD *)this = &CFTAssocStore::`vftable';
    operator delete(this);
  }
  return v1;
}
