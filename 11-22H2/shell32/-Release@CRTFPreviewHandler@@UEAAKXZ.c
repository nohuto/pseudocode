/*
 * XREFs of ?Release@CRTFPreviewHandler@@UEAAKXZ @ 0x180407D20
 * Callers:
 *     ?Release@CRTFPreviewHandler@@W7EAAKXZ @ 0x1801731B0 (-Release@CRTFPreviewHandler@@W7EAAKXZ.c)
 *     ?Release@CRTFPreviewHandler@@WBA@EAAKXZ @ 0x1801731D0 (-Release@CRTFPreviewHandler@@WBA@EAAKXZ.c)
 *     ?Release@CRTFPreviewHandler@@WBI@EAAKXZ @ 0x1801731F0 (-Release@CRTFPreviewHandler@@WBI@EAAKXZ.c)
 *     ?CreateInstance@CRTFPreviewHandler@@SAJHAEBU_GUID@@PEAPEAX@Z @ 0x1804078E8 (-CreateInstance@CRTFPreviewHandler@@SAJHAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF184 (--3@YAXPEAX_K@Z.c)
 *     ??1CRTFPreviewHandler@@AEAA@XZ @ 0x180407878 (--1CRTFPreviewHandler@@AEAA@XZ.c)
 */

__int64 __fastcall CRTFPreviewHandler::Release(CRTFPreviewHandler *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 8);
  if ( !v2 && this )
  {
    CRTFPreviewHandler::~CRTFPreviewHandler(this);
    operator delete(this);
  }
  return v2;
}
