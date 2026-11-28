/*
 * XREFs of ?Release@CEnumPropStg@@UEAAKXZ @ 0x1804B43A0
 * Callers:
 *     ?Clone@CEnumPropStg@@UEAAJPEAPEAUIEnumSTATPROPSTG@@@Z @ 0x1804B33C0 (-Clone@CEnumPropStg@@UEAAJPEAPEAUIEnumSTATPROPSTG@@@Z.c)
 *     ?SHCreateEnumPropStg@@YAJAEBU_GUID@@QEBQEBU_tagpropertykey@@IPEAPEAUIEnumSTATPROPSTG@@@Z @ 0x1804B44B0 (-SHCreateEnumPropStg@@YAJAEBU_GUID@@QEBQEBU_tagpropertykey@@IPEAPEAUIEnumSTATPROPSTG@@@Z.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF184 (--3@YAXPEAX_K@Z.c)
 *     ??1CEnumPropStg@@AEAA@XZ @ 0x1804B31E8 (--1CEnumPropStg@@AEAA@XZ.c)
 */

__int64 __fastcall CEnumPropStg::Release(CEnumPropStg *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v2 && this )
  {
    CEnumPropStg::~CEnumPropStg(this);
    operator delete(this);
  }
  return v2;
}
