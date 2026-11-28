/*
 * XREFs of ?Release@CEnumSetStg@@UEAAKXZ @ 0x180101C40
 * Callers:
 *     ?SHCreateSetStgEnum@@YAJQEBQEBU_tagpropertykey@@IPEAPEAUIEnumSTATPROPSETSTG@@@Z @ 0x180101B74 (-SHCreateSetStgEnum@@YAJQEBQEBU_tagpropertykey@@IPEAPEAUIEnumSTATPROPSETSTG@@@Z.c)
 *     ?Clone@CEnumSetStg@@UEAAJPEAPEAUIEnumSTATPROPSETSTG@@@Z @ 0x18042CFE0 (-Clone@CEnumSetStg@@UEAAJPEAPEAUIEnumSTATPROPSETSTG@@@Z.c)
 * Callees:
 *     ??1CEnumSetStg@@AEAA@XZ @ 0x180101C84 (--1CEnumSetStg@@AEAA@XZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 */

__int64 __fastcall CEnumSetStg::Release(CEnumSetStg *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v2 && this )
  {
    CEnumSetStg::~CEnumSetStg(this);
    operator delete(this, 0x20uLL);
  }
  return v2;
}
