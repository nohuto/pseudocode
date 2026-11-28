/*
 * XREFs of ?Release@CMVPTokenData@@UEAAKXZ @ 0x18041DAE0
 * Callers:
 *     ?CMVPTokenData_CreateInstance@@YAJPEAV?$CDSA@UMVPTOKENDATA@@@@AEBU_GUID@@PEAPEAX@Z @ 0x18041B764 (-CMVPTokenData_CreateInstance@@YAJPEAV-$CDSA@UMVPTOKENDATA@@@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryAcceptData@CMVPRichEditOleCallback@@UEAAJPEAUIDataObject@@PEAGKHPEAX@Z @ 0x18041D680 (-QueryAcceptData@CMVPRichEditOleCallback@@UEAAJPEAUIDataObject@@PEAGKHPEAX@Z.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF474 (--3@YAXPEAX_K@Z.c)
 *     ??1CMVPTokenData@@AEAA@XZ @ 0x18041B280 (--1CMVPTokenData@@AEAA@XZ.c)
 */

__int64 __fastcall CMVPTokenData::Release(CMVPTokenData *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v2 && this )
  {
    CMVPTokenData::~CMVPTokenData(this);
    operator delete(this);
  }
  return v2;
}
