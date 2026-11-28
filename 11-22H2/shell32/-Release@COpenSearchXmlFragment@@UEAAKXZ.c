/*
 * XREFs of ?Release@COpenSearchXmlFragment@@UEAAKXZ @ 0x1806262F0
 * Callers:
 *     ?Release@COpenSearchXmlFragment@@W7EAAKXZ @ 0x180180850 (-Release@COpenSearchXmlFragment@@W7EAAKXZ.c)
 *     ?s_CreateInstance@COpenSearchXmlFragment@@SAJAEBU_GUID@@PEAPEAX@Z @ 0x180627F48 (-s_CreateInstance@COpenSearchXmlFragment@@SAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF184 (--3@YAXPEAX_K@Z.c)
 *     ??1COpenSearchXmlFragment@@AEAA@XZ @ 0x1806254BC (--1COpenSearchXmlFragment@@AEAA@XZ.c)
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
