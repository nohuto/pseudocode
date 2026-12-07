/*
 * XREFs of ??1CAsyncFlushResponse@@UEAA@XZ
 * Callers:
 *     ??_ECAsyncFlushResponse@@UEAAPEAXI@Z
 * Callees:
 *     ??$ReleaseInterface@VCChannelContext@@@@YAXAEAPEAVCChannelContext@@@Z
 */

void __fastcall CAsyncFlushResponse::~CAsyncFlushResponse(volatile signed __int32 **this)
{
  *this = (volatile signed __int32 *)&CAsyncFlushResponse::`vftable';
  ReleaseInterface<CChannelContext>(this + 5);
  *this = (volatile signed __int32 *)&CResponseItem::`vftable';
}
