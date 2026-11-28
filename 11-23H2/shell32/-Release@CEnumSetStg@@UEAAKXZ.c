/*
 * XREFs of ?Release@CEnumSetStg@@UEAAKXZ @ 0x1804B3D60
 * Callers:
 *     ?Clone@CEnumSetStg@@UEAAJPEAPEAUIEnumSTATPROPSETSTG@@@Z @ 0x1804B2DF0 (-Clone@CEnumSetStg@@UEAAJPEAPEAUIEnumSTATPROPSETSTG@@@Z.c)
 *     ?SHCreateSetStgEnum@@YAJQEBQEBU_tagpropertykey@@IPEAPEAUIEnumSTATPROPSETSTG@@@Z @ 0x1804B3EF4 (-SHCreateSetStgEnum@@YAJQEBQEBU_tagpropertykey@@IPEAPEAUIEnumSTATPROPSETSTG@@@Z.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF474 (--3@YAXPEAX_K@Z.c)
 *     ??1CEnumSetStg@@AEAA@XZ @ 0x1804B2B88 (--1CEnumSetStg@@AEAA@XZ.c)
 */

__int64 __fastcall CEnumSetStg::Release(CEnumSetStg *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v2 && this )
  {
    CEnumSetStg::~CEnumSetStg(this);
    operator delete(this);
  }
  return v2;
}
