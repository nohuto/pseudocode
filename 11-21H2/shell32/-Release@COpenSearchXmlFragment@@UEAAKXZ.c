/*
 * XREFs of ?Release@COpenSearchXmlFragment@@UEAAKXZ @ 0x180577A60
 * Callers:
 *     ?Release@COpenSearchXmlFragment@@W7EAAKXZ @ 0x18014B330 (-Release@COpenSearchXmlFragment@@W7EAAKXZ.c)
 *     ?s_CreateInstance@COpenSearchXmlFragment@@SAJAEBU_GUID@@PEAPEAX@Z @ 0x1805796B8 (-s_CreateInstance@COpenSearchXmlFragment@@SAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 *     ??1COpenSearchXmlFragment@@AEAA@XZ @ 0x180576C2C (--1COpenSearchXmlFragment@@AEAA@XZ.c)
 */

__int64 __fastcall COpenSearchXmlFragment::Release(COpenSearchXmlFragment *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 4);
  if ( !v2 && this )
  {
    COpenSearchXmlFragment::~COpenSearchXmlFragment(this);
    operator delete(this);
  }
  return v2;
}
