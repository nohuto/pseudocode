/*
 * XREFs of ?Release@CCategoryArray@@UEAAKXZ @ 0x18028D6C0
 * Callers:
 *     ?CreateCategoryArray@@YAJHPEAV?$CDPA@UICategoryDescription@@V?$CTContainer_PolicyUnOwned@UICategoryDescription@@@@@@PEAPEAUICategoryDescriptionArray@@@Z @ 0x180289930 (-CreateCategoryArray@@YAJHPEAV-$CDPA@UICategoryDescription@@V-$CTContainer_PolicyUnOwned@UICateg.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 *     ??1CCategoryArray@@AEAA@XZ @ 0x180288EA8 (--1CCategoryArray@@AEAA@XZ.c)
 */

__int64 __fastcall CCategoryArray::Release(CCategoryArray *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 4);
  if ( !v2 && this )
  {
    CCategoryArray::~CCategoryArray(this);
    operator delete(this);
  }
  return v2;
}
