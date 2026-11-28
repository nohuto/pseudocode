/*
 * XREFs of ?Release@CCategoryArray@@UEAAKXZ @ 0x1802DC3E0
 * Callers:
 *     ?CreateCategoryArray@@YAJHPEAV?$CDPA@UICategoryDescription@@V?$CTContainer_PolicyUnOwned@UICategoryDescription@@@@@@PEAPEAUICategoryDescriptionArray@@@Z @ 0x1802D8688 (-CreateCategoryArray@@YAJHPEAV-$CDPA@UICategoryDescription@@V-$CTContainer_PolicyUnOwned@UICateg.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF184 (--3@YAXPEAX_K@Z.c)
 *     ??1CCategoryArray@@AEAA@XZ @ 0x1802D7C14 (--1CCategoryArray@@AEAA@XZ.c)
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
