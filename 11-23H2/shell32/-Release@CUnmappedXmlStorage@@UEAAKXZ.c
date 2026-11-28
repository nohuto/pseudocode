/*
 * XREFs of ?Release@CUnmappedXmlStorage@@UEAAKXZ @ 0x1805ABB10
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF474 (--3@YAXPEAX_K@Z.c)
 *     ??1CUnmappedXmlStorage@@AEAA@XZ @ 0x1805A8A64 (--1CUnmappedXmlStorage@@AEAA@XZ.c)
 */

__int64 __fastcall CUnmappedXmlStorage::Release(CUnmappedXmlStorage *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v2 && this )
  {
    CUnmappedXmlStorage::~CUnmappedXmlStorage(this);
    operator delete(this);
  }
  return v2;
}
