/*
 * XREFs of ?Release@CMVPTokenData@@UEAAKXZ
 * Callers:
 *     ?CMVPTokenData_CreateInstance@@YAJPEAV?$CDSA@UMVPTOKENDATA@@@@AEBU_GUID@@PEAPEAX@Z
 *     ?QueryAcceptData@CMVPRichEditOleCallback@@UEAAJPEAUIDataObject@@PEAGKHPEAX@Z
 * Callees:
 *     ??1CMVPTokenData@@AEAA@XZ
 *     ??3@YAXPEAX_K@Z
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
