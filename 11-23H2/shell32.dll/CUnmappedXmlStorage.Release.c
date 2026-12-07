/*
 * XREFs of ?Release@CUnmappedXmlStorage@@UEAAKXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??1CUnmappedXmlStorage@@AEAA@XZ
 *     ??3@YAXPEAX_K@Z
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
