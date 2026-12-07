/*
 * XREFs of ?Release@CFTAssocStore@@UEAAKXZ
 * Callers:
 *     ?_EnumKCRSkip@CFTEnumAssocInfo@@IEAAHKPEBG@Z
 *     ?_GetProgIDDocIcon@CFTAssocInfo@@IEAAJHPEAH@Z
 *     ?GetBOOL@CFTAssocInfo@@UEAAJKPEAH@Z
 *     ?GetDWORD@CFTAssocInfo@@UEAAJKPEAK@Z
 *     ?GetString@CFTAssocInfo@@UEAAJKPEAGPEAK@Z
 * Callees:
 *     ??3@YAXPEAX_K@Z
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
